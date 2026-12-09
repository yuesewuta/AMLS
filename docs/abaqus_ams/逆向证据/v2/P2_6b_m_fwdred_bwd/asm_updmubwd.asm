0x18003da70: MOV dword ptr [RSP + 0x20], R9D
0x18003da75: MOV dword ptr [RSP + 0x18], R8D
0x18003da7a: MOV qword ptr [RSP + 0x10], RDX
0x18003da7f: MOV qword ptr [RSP + 0x8], RCX
0x18003da84: PUSH RBP
0x18003da85: PUSH RBX
0x18003da86: PUSH R14
0x18003da88: LEA RBP, [RSP + -0x60]
0x18003da8d: SUB RSP, 0x160
0x18003da94: MOV R8, qword ptr [RBP + 0xa8]
0x18003da9b: XOR R14D, R14D
0x18003da9e: MOV RBX, RCX
0x18003daa1: MOV R11, RDX
0x18003daa4: MOVSXD RCX, dword ptr [RBP + 0xa0]
0x18003daab: MOV R10D, R14D
0x18003daae: TEST RCX, RCX
0x18003dab1: JLE 0x18003dae6
0x18003dab3: MOV R11, R8
0x18003dab6: MOV RBX, RCX
0x18003dab9: NOP dword ptr [RAX]
0x18003dac0: CMP byte ptr [R11], R14B
0x18003dac3: JZ 0x18003dace
0x18003dac5: CMP dword ptr [R11 + 0x4], R10D
0x18003dac9: CMOVG R10D, dword ptr [R11 + 0x4]
0x18003dace: ADD R11, 0x28
0x18003dad2: SUB RBX, 0x1
0x18003dad6: JNZ 0x18003dac0
0x18003dad8: MOV R11, qword ptr [RBP + 0x88]
0x18003dadf: MOV RBX, qword ptr [RBP + 0x80]
0x18003dae6: MOVSXD RAX, R10D
0x18003dae9: MOV qword ptr [RBP + -0x70], RAX
0x18003daed: TEST R10D, R10D
0x18003daf0: JLE 0x18003dd6f
0x18003daf6: MOV RDX, qword ptr [RBP + -0x70]
0x18003dafa: MOV RAX, R14
0x18003dafd: MOV qword ptr [RSP + 0x158], RSI
0x18003db05: MOV qword ptr [RSP + 0x150], RDI
0x18003db0d: MOV qword ptr [RSP + 0x148], R12
0x18003db15: MOV qword ptr [RSP + 0x140], R13
0x18003db1d: MOV R13D, dword ptr [RBP + 0xc8]
0x18003db24: MOV qword ptr [RSP + 0x138], R15
0x18003db2c: MOVAPS xmmword ptr [RSP + 0x120], XMM6
0x18003db34: MOVSD XMM6, qword ptr [0x180162800]
0x18003db3c: MOVAPS xmmword ptr [RSP + 0x110], XMM7
0x18003db44: MOVSD XMM7, qword ptr [0x180162e30]
0x18003db4c: MOV qword ptr [RBP + -0x78], RAX
0x18003db50: MOV R15, R11
0x18003db53: TEST RCX, RCX
0x18003db56: JLE 0x18003dd16
0x18003db5c: LEA RSI, [R8 + 0x14]
0x18003db60: MOV R12, RCX
0x18003db63: MOV ECX, dword ptr [RSI + -0x10]
0x18003db66: CMP R14D, ECX
0x18003db69: JGE 0x18003dcde
0x18003db6f: CMP byte ptr [RSI + -0x14], 0x0
0x18003db73: JZ 0x18003dceb
0x18003db79: MOV EAX, dword ptr [RSI + 0x8]
0x18003db7c: MOV R8D, dword ptr [RSI + -0x8]
0x18003db80: MOV R10D, dword ptr [RSI + 0x4]
0x18003db84: MOV dword ptr [RSP + 0x7c], EAX
0x18003db88: MOV EAX, dword ptr [RSI + 0x10]
0x18003db8b: MOV dword ptr [RBP + -0x80], EAX
0x18003db8e: LEA EAX, [RCX + -0x1]
0x18003db91: CMP R14D, EAX
0x18003db94: MOV EAX, R13D
0x18003db97: JL 0x18003db9c
0x18003db99: MOV EAX, dword ptr [RSI + -0xc]
0x18003db9c: MOV dword ptr [RSP + 0x78], EAX
0x18003dba0: MOV R9D, R13D
0x18003dba3: LEA EAX, [R8 + -0x1]
0x18003dba7: CMP R14D, EAX
0x18003dbaa: JL 0x18003dbb0
0x18003dbac: MOV R9D, dword ptr [RSI + -0x4]
0x18003dbb0: MOVSXD RDI, dword ptr [RSI]
0x18003dbb3: MOV RAX, qword ptr [RBP + 0xb0]
0x18003dbba: MOV dword ptr [RSP + 0x74], R9D
0x18003dbbf: IMUL R9D, dword ptr [RSI + 0xc]
0x18003dbc4: IMUL R10D, R8D
0x18003dbc8: MOVSXD RAX, dword ptr [RAX + RDI*0x4]
0x18003dbcc: MOV R8D, dword ptr [RBP + 0xd0]
0x18003dbd3: IMUL RDX, RAX, 0x68
0x18003dbd7: MOV RAX, qword ptr [RBX + 0x38]
0x18003dbdb: MOV dword ptr [RBP + -0x7c], R10D
0x18003dbdf: MOV RCX, qword ptr [RAX + 0x8]
0x18003dbe3: MOV RAX, qword ptr [RCX + 0x1f0]
0x18003dbea: MOV RCX, qword ptr [RBP + 0xb8]
0x18003dbf1: MOVUPS XMM2, xmmword ptr [RDX + RAX*0x1 + 0x40]
0x18003dbf6: PSRLDQ XMM2, 0x8
0x18003dbfb: MOVD EBX, XMM2
0x18003dbff: LEA EDX, [R10 + RBX*0x1]
0x18003dc03: ADD EDX, R14D
0x18003dc06: CALL 0x1800d80c0
0x18003dc0b: MOV ECX, dword ptr [RSP + 0x74]
0x18003dc0f: LEA R9, [RSP + 0x7c]
0x18003dc14: IMUL ECX, dword ptr [RBP + -0x80]
0x18003dc18: LEA R8, [RBP + 0x98]
0x18003dc1f: MOVSD qword ptr [RBP + -0x68], XMM6
0x18003dc24: MOVSD qword ptr [RBP + -0x60], XMM7
0x18003dc29: MOV byte ptr [RSP + 0x70], 0x4e
0x18003dc2e: MOV byte ptr [RSP + 0x71], 0x54
0x18003dc33: MOVSXD RCX, ECX
0x18003dc36: LEA RDX, [RAX + RCX*0x8]
0x18003dc3a: MOVSXD RCX, dword ptr [RBP + 0x90]
0x18003dc41: MOV RAX, qword ptr [RBP + 0xc0]
0x18003dc48: MOV RAX, qword ptr [RAX + 0x18]
0x18003dc4c: MOV RAX, qword ptr [RAX + RDI*0x8]
0x18003dc50: MOV RAX, qword ptr [RAX + RCX*0x8]
0x18003dc54: LEA RCX, [RBP + 0x98]
0x18003dc5b: MOV qword ptr [RSP + 0x60], RCX
0x18003dc60: LEA RCX, [RBP + -0x68]
0x18003dc64: MOV qword ptr [RSP + 0x58], R15
0x18003dc69: MOV qword ptr [RSP + 0x50], RCX
0x18003dc6e: LEA RCX, [RSP + 0x74]
0x18003dc73: MOV qword ptr [RSP + 0x48], RCX
0x18003dc78: LEA RCX, [RSP + 0x78]
0x18003dc7d: MOV qword ptr [RSP + 0x40], RDX
0x18003dc82: LEA RDX, [RSP + 0x70]
0x18003dc87: MOV qword ptr [RSP + 0x38], RCX
0x18003dc8c: MOV RCX, qword ptr [RBP + -0x78]
0x18003dc90: MOV RAX, qword ptr [RAX + RCX*0x8]
0x18003dc94: LEA RCX, [RSP + 0x71]
0x18003dc99: MOV qword ptr [RSP + 0x30], RAX
0x18003dc9e: LEA RAX, [RBP + -0x60]
0x18003dca2: MOV qword ptr [RSP + 0x28], RAX
0x18003dca7: LEA RAX, [RSP + 0x78]
0x18003dcac: MOV qword ptr [RSP + 0x20], RAX
0x18003dcb1: CALL 0x18015d12e
0x18003dcb6: MOV EDX, dword ptr [RBP + -0x7c]
0x18003dcb9: MOV R8D, dword ptr [RBP + 0xd0]
0x18003dcc0: ADD EDX, EBX
0x18003dcc2: MOV RCX, qword ptr [RBP + 0xb8]
0x18003dcc9: ADD EDX, R14D
0x18003dccc: CALL 0x1800d86f0
0x18003dcd1: MOV EAX, dword ptr [RSP + 0x7c]
0x18003dcd5: MOV R9D, dword ptr [RBP + 0x98]
0x18003dcdc: JMP 0x18003dce1
0x18003dcde: MOV EAX, dword ptr [RSI + 0x8]
0x18003dce1: IMUL EAX, R9D
0x18003dce5: CDQE
0x18003dce7: LEA R15, [R15 + RAX*0x8]
0x18003dceb: MOV RBX, qword ptr [RBP + 0x80]
0x18003dcf2: ADD RSI, 0x28
0x18003dcf6: SUB R12, 0x1
0x18003dcfa: JNZ 0x18003db63
0x18003dd00: MOV RAX, qword ptr [RBP + -0x78]
0x18003dd04: MOVSXD RCX, dword ptr [RBP + 0xa0]
0x18003dd0b: MOV RDX, qword ptr [RBP + -0x70]
0x18003dd0f: MOV R11, qword ptr [RBP + 0x88]
0x18003dd16: MOV R8, qword ptr [RBP + 0xa8]
0x18003dd1d: INC RAX
0x18003dd20: MOV RBX, qword ptr [RBP + 0x80]
0x18003dd27: INC R14D
0x18003dd2a: MOV qword ptr [RBP + -0x78], RAX
0x18003dd2e: CMP RAX, RDX
0x18003dd31: JL 0x18003db50
0x18003dd37: MOVAPS XMM7, xmmword ptr [RSP + 0x110]
0x18003dd3f: MOVAPS XMM6, xmmword ptr [RSP + 0x120]
0x18003dd47: MOV R15, qword ptr [RSP + 0x138]
0x18003dd4f: MOV R13, qword ptr [RSP + 0x140]
0x18003dd57: MOV R12, qword ptr [RSP + 0x148]
0x18003dd5f: MOV RDI, qword ptr [RSP + 0x150]
0x18003dd67: MOV RSI, qword ptr [RSP + 0x158]
0x18003dd6f: ADD RSP, 0x160
0x18003dd76: POP R14
0x18003dd78: POP RBX
0x18003dd79: POP RBP
0x18003dd7a: RET