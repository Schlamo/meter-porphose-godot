// Prints disassembly for an address range. Args: <startHex> <endHex> <outFile>
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import java.io.*;

public class ListRange extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] a = getScriptArgs();
        Address s = toAddr(Long.parseLong(a[0], 16)), e = toAddr(Long.parseLong(a[1], 16));
        new DisassembleCommand(new AddressSet(s, e), null, true).applyTo(currentProgram, monitor);
        try (PrintWriter w = new PrintWriter(new FileWriter(a[2]))) {
            InstructionIterator it = currentProgram.getListing().getInstructions(new AddressSet(s, e), true);
            while (it.hasNext()) { Instruction i = it.next(); w.println(i.getAddress() + "  " + i); }
        }
    }
}
