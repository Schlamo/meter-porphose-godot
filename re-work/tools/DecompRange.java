// Creates functions at Delphi prologues (55 8B EC) inside a range, then decompiles every function in it.
// Args: <startHex> <endHex> <outFile>
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.*;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import java.io.*;

public class DecompRange extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] a = getScriptArgs();
        Address start = toAddr(Long.parseLong(a[0], 16));
        Address end = toAddr(Long.parseLong(a[1], 16));
        Memory mem = currentProgram.getMemory();
        Listing listing = currentProgram.getListing();
        int created = 0;
        for (Address p = start; p.compareTo(end) < 0; p = p.add(4)) {
            if (getFunctionContaining(p) != null) continue;
            byte b0 = mem.getByte(p), b1 = mem.getByte(p.add(1)), b2 = mem.getByte(p.add(2));
            if (b0 == (byte) 0x55 && b1 == (byte) 0x8B && b2 == (byte) 0xEC) {
                Instruction ins = listing.getInstructionContaining(p);
                if (ins != null && !ins.getAddress().equals(p)) continue;
                new DisassembleCommand(p, null, true).applyTo(currentProgram, monitor);
                if (createFunction(p, null) != null) created++;
            }
        }
        // Pointer pass: aligned dwords anywhere in CODE/DATA pointing at aligned undefined code in range (Delphi method tables)
        for (Address p = toAddr(0x401000L); p.compareTo(toAddr(0x47f000L)) < 0; p = p.add(4)) {
            long v = mem.getInt(p) & 0xffffffffL;
            if (v % 4 != 0) continue;
            Address ta = toAddr(v);
            if (ta.compareTo(start) < 0 || ta.compareTo(end) >= 0) continue;
            if (getFunctionContaining(ta) != null || listing.getInstructionContaining(ta) != null) continue;
            int b = mem.getByte(ta) & 0xff;
            if (b != 0x55 && b != 0x53 && b != 0x56 && b != 0x57 && b != 0x8B && b != 0x83 && b != 0x33 && b != 0x80 && b != 0xC6 && b != 0xE8 && b != 0xB8 && b != 0xBA) continue;
            new DisassembleCommand(ta, null, true).applyTo(currentProgram, monitor);
            if (createFunction(ta, null) != null) created++;
        }
        // Also create functions at every direct call target inside the range
        Address codeStart = toAddr(0x401000L), codeEnd = toAddr(0x47d000L);
        boolean more = true; int pass = 0;
        while (more && pass < 6) { more = false; pass++;
          for (Address p = codeStart; p.compareTo(codeEnd.subtract(5)) < 0; p = p.add(1)) {
            if (mem.getByte(p) != (byte) 0xE8) continue;
            Instruction ins = listing.getInstructionAt(p);
            if (ins == null) continue;
            long t = p.getOffset() + 5 + mem.getInt(p.add(1));
            Address ta = toAddr(t);
            if (ta.compareTo(start) < 0 || ta.compareTo(end) >= 0) continue;
            if (getFunctionAt(ta) != null) continue;
            Function c = getFunctionContaining(ta);
            if (c != null) continue;
            new DisassembleCommand(ta, null, true).applyTo(currentProgram, monitor);
            if (createFunction(ta, null) != null) { created++; more = true; }
          }
        }
        println("created " + created);
        DecompInterface d = new DecompInterface();
        d.openProgram(currentProgram);
        try (PrintWriter w = new PrintWriter(new FileWriter(a[2]))) {
            FunctionIterator it = listing.getFunctions(new AddressSet(start, end), true);
            while (it.hasNext()) {
                Function f = it.next();
                DecompileResults r = d.decompileFunction(f, 60, monitor);
                w.println("// ===== " + f.getName() + " @ " + f.getEntryPoint());
                w.println(r.decompileCompleted() ? r.getDecompiledFunction().getC() : "// decompile failed: " + r.getErrorMessage());
            }
        }
    }
}
