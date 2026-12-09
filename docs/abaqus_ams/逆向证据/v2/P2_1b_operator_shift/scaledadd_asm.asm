
D:/SIMULIA/EstProducts/2020/win_b64/code/bin/ABQSMAEqsPmeCore.dll:     file format pei-x86-64


Disassembly of section .text:

000000018013ff30 <.text+0x13ef30>:
   18013ff30:	48 8b c4             	mov    rax,rsp
   18013ff33:	48 89 50 10          	mov    QWORD PTR [rax+0x10],rdx
   18013ff37:	55                   	push   rbp
   18013ff38:	56                   	push   rsi
   18013ff39:	57                   	push   rdi
   18013ff3a:	41 54                	push   r12
   18013ff3c:	41 55                	push   r13
   18013ff3e:	41 56                	push   r14
   18013ff40:	41 57                	push   r15
   18013ff42:	48 81 ec d0 00 00 00 	sub    rsp,0xd0
   18013ff49:	48 c7 44 24 40 fe ff 	mov    QWORD PTR [rsp+0x40],0xfffffffffffffffe
   18013ff50:	ff ff 
   18013ff52:	48 89 58 18          	mov    QWORD PTR [rax+0x18],rbx
   18013ff56:	0f 29 70 b8          	movaps XMMWORD PTR [rax-0x48],xmm6
   18013ff5a:	0f 28 f2             	movaps xmm6,xmm2
   18013ff5d:	48 8b fa             	mov    rdi,rdx
   18013ff60:	48 8b f1             	mov    rsi,rcx
   18013ff63:	c7 44 24 20 00 00 00 	mov    DWORD PTR [rsp+0x20],0x0
   18013ff6a:	00 
   18013ff6b:	80 b9 14 04 00 00 00 	cmp    BYTE PTR [rcx+0x414],0x0
   18013ff72:	0f 84 9c 00 00 00    	je     0x180140014
   18013ff78:	45 33 c0             	xor    r8d,r8d
   18013ff7b:	48 8d 15 3e 6e 03 00 	lea    rdx,[rip+0x36e3e]        # 0x180176dc0
   18013ff82:	48 8d 4c 24 48       	lea    rcx,[rsp+0x48]
   18013ff87:	e8 08 d5 01 00       	call   0x18015d494
   18013ff8c:	90                   	nop
   18013ff8d:	45 33 c0             	xor    r8d,r8d
   18013ff90:	48 8d 54 24 28       	lea    rdx,[rsp+0x28]
   18013ff95:	48 8d 4c 24 48       	lea    rcx,[rsp+0x48]
   18013ff9a:	e8 01 d5 01 00       	call   0x18015d4a0
   18013ff9f:	48 8b d8             	mov    rbx,rax
   18013ffa2:	bf 01 00 00 00       	mov    edi,0x1
   18013ffa7:	89 7c 24 20          	mov    DWORD PTR [rsp+0x20],edi
   18013ffab:	48 8d 4c 24 48       	lea    rcx,[rsp+0x48]
   18013ffb0:	e8 e5 d4 01 00       	call   0x18015d49a
   18013ffb5:	45 33 c0             	xor    r8d,r8d
   18013ffb8:	48 8b d3             	mov    rdx,rbx
   18013ffbb:	48 8d 8c 24 80 00 00 	lea    rcx,[rsp+0x80]
   18013ffc2:	00 
   18013ffc3:	e8 fa d3 01 00       	call   0x18015d3c2
   18013ffc8:	90                   	nop
   18013ffc9:	41 b8 37 0a 00 00    	mov    r8d,0xa37
   18013ffcf:	48 8d 15 4a 6d 03 00 	lea    rdx,[rip+0x36d4a]        # 0x180176d20
   18013ffd6:	48 8b c8             	mov    rcx,rax
   18013ffd9:	e8 c8 d4 01 00       	call   0x18015d4a6
   18013ffde:	90                   	nop
   18013ffdf:	48 8d 8c 24 80 00 00 	lea    rcx,[rsp+0x80]
   18013ffe6:	00 
   18013ffe7:	e8 dc d3 01 00       	call   0x18015d3c8
   18013ffec:	83 e7 fe             	and    edi,0xfffffffe
   18013ffef:	89 7c 24 20          	mov    DWORD PTR [rsp+0x20],edi
   18013fff3:	48 8b 44 24 30       	mov    rax,QWORD PTR [rsp+0x30]
   18013fff8:	48 85 c0             	test   rax,rax
   18013fffb:	74 0f                	je     0x18014000c
   18013fffd:	83 28 01             	sub    DWORD PTR [rax],0x1
   180140000:	75 0a                	jne    0x18014000c
   180140002:	48 8d 4c 24 28       	lea    rcx,[rsp+0x28]
   180140007:	e8 3a d4 01 00       	call   0x18015d446
   18014000c:	48 8b bc 24 18 01 00 	mov    rdi,QWORD PTR [rsp+0x118]
   180140013:	00 
   180140014:	33 d2                	xor    edx,edx
   180140016:	39 96 08 04 00 00    	cmp    DWORD PTR [rsi+0x408],edx
   18014001c:	7e 3a                	jle    0x180140058
   18014001e:	4c 8b 87 28 04 00 00 	mov    r8,QWORD PTR [rdi+0x428]
   180140025:	33 c9                	xor    ecx,ecx
   180140027:	66 0f 1f 84 00 00 00 	nop    WORD PTR [rax+rax*1+0x0]
   18014002e:	00 00 
   180140030:	48 8b 86 28 04 00 00 	mov    rax,QWORD PTR [rsi+0x428]
   180140037:	0f 28 c6             	movaps xmm0,xmm6
   18014003a:	f2 41 0f 59 04 08    	mulsd  xmm0,QWORD PTR [r8+rcx*1]
   180140040:	f2 0f 58 04 01       	addsd  xmm0,QWORD PTR [rcx+rax*1]
   180140045:	f2 0f 11 04 01       	movsd  QWORD PTR [rcx+rax*1],xmm0
   18014004a:	ff c2                	inc    edx
   18014004c:	48 83 c1 08          	add    rcx,0x8
   180140050:	3b 96 08 04 00 00    	cmp    edx,DWORD PTR [rsi+0x408]
   180140056:	7c d8                	jl     0x180140030
   180140058:	48 8b 07             	mov    rax,QWORD PTR [rdi]
   18014005b:	48 8b cf             	mov    rcx,rdi
   18014005e:	ff 50 20             	call   QWORD PTR [rax+0x20]
   180140061:	85 c0                	test   eax,eax
   180140063:	0f 84 7d 02 00 00    	je     0x1801402e6
   180140069:	48 8b 07             	mov    rax,QWORD PTR [rdi]
   18014006c:	48 8b cf             	mov    rcx,rdi
   18014006f:	ff 50 20             	call   QWORD PTR [rax+0x20]
   180140072:	39 86 10 04 00 00    	cmp    DWORD PTR [rsi+0x410],eax
   180140078:	0f 85 eb 00 00 00    	jne    0x180140169
   18014007e:	33 ed                	xor    ebp,ebp
   180140080:	39 ae 08 04 00 00    	cmp    DWORD PTR [rsi+0x408],ebp
   180140086:	0f 8e 5a 02 00 00    	jle    0x1801402e6
   18014008c:	48 8b 8f 48 04 00 00 	mov    rcx,QWORD PTR [rdi+0x448]
   180140093:	0f 57 c9             	xorps  xmm1,xmm1
   180140096:	66 66 0f 1f 84 00 00 	data16 nop WORD PTR [rax+rax*1+0x0]
   18014009d:	00 00 00 
   1801400a0:	8b 01                	mov    eax,DWORD PTR [rcx]
   1801400a2:	4c 8d 71 04          	lea    r14,[rcx+0x4]
   1801400a6:	41 8b 16             	mov    edx,DWORD PTR [r14]
   1801400a9:	44 8b d8             	mov    r11d,eax
   1801400ac:	8b 8e 24 04 00 00    	mov    ecx,DWORD PTR [rsi+0x424]
   1801400b2:	41 d3 eb             	shr    r11d,cl
   1801400b5:	44 8b d0             	mov    r10d,eax
   1801400b8:	44 23 96 20 04 00 00 	and    r10d,DWORD PTR [rsi+0x420]
   1801400bf:	3b c2                	cmp    eax,edx
   1801400c1:	0f 83 8c 00 00 00    	jae    0x180140153
   1801400c7:	48 8b bf 30 04 00 00 	mov    rdi,QWORD PTR [rdi+0x430]
   1801400ce:	4d 63 cb             	movsxd r9,r11d
   1801400d1:	4d 63 c2             	movsxd r8,r10d
   1801400d4:	2b d0                	sub    edx,eax
   1801400d6:	8b da                	mov    ebx,edx
   1801400d8:	0f 1f 84 00 00 00 00 	nop    DWORD PTR [rax+rax*1+0x0]
   1801400df:	00 
   1801400e0:	4a 8b 04 cf          	mov    rax,QWORD PTR [rdi+r9*8]
   1801400e4:	f2 42 0f 10 04 c0    	movsd  xmm0,QWORD PTR [rax+r8*8]
   1801400ea:	66 0f 2e c1          	ucomisd xmm0,xmm1
   1801400ee:	7a 02                	jp     0x1801400f2
   1801400f0:	74 1b                	je     0x18014010d
   1801400f2:	48 8b 86 30 04 00 00 	mov    rax,QWORD PTR [rsi+0x430]
   1801400f9:	4a 8b 0c c8          	mov    rcx,QWORD PTR [rax+r9*8]
   1801400fd:	f2 0f 59 c6          	mulsd  xmm0,xmm6
   180140101:	f2 42 0f 58 04 c1    	addsd  xmm0,QWORD PTR [rcx+r8*8]
   180140107:	f2 42 0f 11 04 c1    	movsd  QWORD PTR [rcx+r8*8],xmm0
   18014010d:	41 8d 52 01          	lea    edx,[r10+0x1]
   180140111:	8b 8e 1c 04 00 00    	mov    ecx,DWORD PTR [rsi+0x41c]
   180140117:	41 8d 43 01          	lea    eax,[r11+0x1]
   18014011b:	3b d1                	cmp    edx,ecx
   18014011d:	41 0f 45 c3          	cmovne eax,r11d
   180140121:	44 8b d8             	mov    r11d,eax
   180140124:	45 33 d2             	xor    r10d,r10d
   180140127:	3b d1                	cmp    edx,ecx
   180140129:	44 0f 45 d2          	cmovne r10d,edx
   18014012d:	49 8d 41 01          	lea    rax,[r9+0x1]
   180140131:	49 0f 45 c1          	cmovne rax,r9
   180140135:	4c 8b c8             	mov    r9,rax
   180140138:	49 8d 40 01          	lea    rax,[r8+0x1]
   18014013c:	45 33 c0             	xor    r8d,r8d
   18014013f:	3b d1                	cmp    edx,ecx
   180140141:	4c 0f 45 c0          	cmovne r8,rax
   180140145:	48 83 eb 01          	sub    rbx,0x1
   180140149:	75 95                	jne    0x1801400e0
   18014014b:	48 8b bc 24 18 01 00 	mov    rdi,QWORD PTR [rsp+0x118]
   180140152:	00 
   180140153:	ff c5                	inc    ebp
   180140155:	49 8b ce             	mov    rcx,r14
   180140158:	3b ae 08 04 00 00    	cmp    ebp,DWORD PTR [rsi+0x408]
   18014015e:	0f 8c 3c ff ff ff    	jl     0x1801400a0
   180140164:	e9 7d 01 00 00       	jmp    0x1801402e6
   180140169:	45 33 c0             	xor    r8d,r8d
   18014016c:	44 89 84 24 10 01 00 	mov    DWORD PTR [rsp+0x110],r8d
   180140173:	00 
   180140174:	44 39 86 08 04 00 00 	cmp    DWORD PTR [rsi+0x408],r8d
   18014017b:	0f 8e 65 01 00 00    	jle    0x1801402e6
   180140181:	48 8b 97 48 04 00 00 	mov    rdx,QWORD PTR [rdi+0x448]
   180140188:	48 8b ca             	mov    rcx,rdx
   18014018b:	0f 57 c9             	xorps  xmm1,xmm1
   18014018e:	66 90                	xchg   ax,ax
   180140190:	8b 29                	mov    ebp,DWORD PTR [rcx]
   180140192:	48 8d 41 04          	lea    rax,[rcx+0x4]
   180140196:	48 89 44 24 28       	mov    QWORD PTR [rsp+0x28],rax
   18014019b:	44 8b 18             	mov    r11d,DWORD PTR [rax]
   18014019e:	44 89 9c 24 28 01 00 	mov    DWORD PTR [rsp+0x128],r11d
   1801401a5:	00 
   1801401a6:	48 8b 86 48 04 00 00 	mov    rax,QWORD PTR [rsi+0x448]
   1801401ad:	48 2b c2             	sub    rax,rdx
   1801401b0:	8b 14 08             	mov    edx,DWORD PTR [rax+rcx*1]
   1801401b3:	8b 8e 24 04 00 00    	mov    ecx,DWORD PTR [rsi+0x424]
   1801401b9:	44 8b d2             	mov    r10d,edx
   1801401bc:	41 d3 ea             	shr    r10d,cl
   1801401bf:	44 8b 8e 20 04 00 00 	mov    r9d,DWORD PTR [rsi+0x420]
   1801401c6:	41 8b d9             	mov    ebx,r9d
   1801401c9:	23 da                	and    ebx,edx
   1801401cb:	44 8b fd             	mov    r15d,ebp
   1801401ce:	41 d3 ef             	shr    r15d,cl
   1801401d1:	44 23 cd             	and    r9d,ebp
   1801401d4:	41 3b eb             	cmp    ebp,r11d
   1801401d7:	0f 83 e5 00 00 00    	jae    0x1801402c2
   1801401dd:	48 8b 8f 40 04 00 00 	mov    rcx,QWORD PTR [rdi+0x440]
   1801401e4:	48 89 4c 24 38       	mov    QWORD PTR [rsp+0x38],rcx
   1801401e9:	4d 63 c2             	movsxd r8,r10d
   1801401ec:	48 63 d3             	movsxd rdx,ebx
   1801401ef:	90                   	nop
   1801401f0:	4a 8b 04 f9          	mov    rax,QWORD PTR [rcx+r15*8]
   1801401f4:	42 8b 3c 88          	mov    edi,DWORD PTR [rax+r9*4]
   1801401f8:	4c 8b b6 40 04 00 00 	mov    r14,QWORD PTR [rsi+0x440]
   1801401ff:	4b 8b 04 c6          	mov    rax,QWORD PTR [r14+r8*8]
   180140203:	8b 0c 90             	mov    ecx,DWORD PTR [rax+rdx*4]
   180140206:	3b cf                	cmp    ecx,edi
   180140208:	74 48                	je     0x180140252
   18014020a:	4c 63 9e 1c 04 00 00 	movsxd r11,DWORD PTR [rsi+0x41c]
   180140211:	48 8d 4a 01          	lea    rcx,[rdx+0x1]
   180140215:	33 d2                	xor    edx,edx
   180140217:	49 3b cb             	cmp    rcx,r11
   18014021a:	48 0f 45 d1          	cmovne rdx,rcx
   18014021e:	49 8d 40 01          	lea    rax,[r8+0x1]
   180140222:	49 0f 45 c0          	cmovne rax,r8
   180140226:	4c 8b c0             	mov    r8,rax
   180140229:	8d 43 01             	lea    eax,[rbx+0x1]
   18014022c:	33 db                	xor    ebx,ebx
   18014022e:	49 3b cb             	cmp    rcx,r11
   180140231:	0f 45 d8             	cmovne ebx,eax
   180140234:	41 8d 42 01          	lea    eax,[r10+0x1]
   180140238:	41 0f 45 c2          	cmovne eax,r10d
   18014023c:	44 8b d0             	mov    r10d,eax
   18014023f:	4b 8b 04 c6          	mov    rax,QWORD PTR [r14+r8*8]
   180140243:	8b 0c 90             	mov    ecx,DWORD PTR [rax+rdx*4]
   180140246:	3b cf                	cmp    ecx,edi
   180140248:	75 c7                	jne    0x180140211
   18014024a:	44 8b 9c 24 28 01 00 	mov    r11d,DWORD PTR [rsp+0x128]
   180140251:	00 
   180140252:	4c 8b b4 24 18 01 00 	mov    r14,QWORD PTR [rsp+0x118]
   180140259:	00 
   18014025a:	49 8b 86 30 04 00 00 	mov    rax,QWORD PTR [r14+0x430]
   180140261:	4a 8b 04 f8          	mov    rax,QWORD PTR [rax+r15*8]
   180140265:	f2 42 0f 10 04 c8    	movsd  xmm0,QWORD PTR [rax+r9*8]
   18014026b:	66 0f 2e c1          	ucomisd xmm0,xmm1
   18014026f:	7a 02                	jp     0x180140273
   180140271:	74 31                	je     0x1801402a4
   180140273:	3b f9                	cmp    edi,ecx
   180140275:	75 2d                	jne    0x1801402a4
   180140277:	48 8b 86 30 04 00 00 	mov    rax,QWORD PTR [rsi+0x430]
   18014027e:	4a 8b 0c c0          	mov    rcx,QWORD PTR [rax+r8*8]
   180140282:	f2 0f 59 c6          	mulsd  xmm0,xmm6
   180140286:	f2 0f 58 04 d1       	addsd  xmm0,QWORD PTR [rcx+rdx*8]
   18014028b:	f2 0f 11 04 d1       	movsd  QWORD PTR [rcx+rdx*8],xmm0
   180140290:	41 ff c1             	inc    r9d
   180140293:	ff c5                	inc    ebp
   180140295:	44 3b 8e 1c 04 00 00 	cmp    r9d,DWORD PTR [rsi+0x41c]
   18014029c:	75 06                	jne    0x1801402a4
   18014029e:	41 ff c7             	inc    r15d
   1801402a1:	45 33 c9             	xor    r9d,r9d
   1801402a4:	41 3b eb             	cmp    ebp,r11d
   1801402a7:	48 8b 4c 24 38       	mov    rcx,QWORD PTR [rsp+0x38]
   1801402ac:	0f 82 3e ff ff ff    	jb     0x1801401f0
   1801402b2:	48 8b bc 24 18 01 00 	mov    rdi,QWORD PTR [rsp+0x118]
   1801402b9:	00 
   1801402ba:	44 8b 84 24 10 01 00 	mov    r8d,DWORD PTR [rsp+0x110]
   1801402c1:	00 
   1801402c2:	41 ff c0             	inc    r8d
   1801402c5:	44 89 84 24 10 01 00 	mov    DWORD PTR [rsp+0x110],r8d
   1801402cc:	00 
   1801402cd:	48 8b 4c 24 28       	mov    rcx,QWORD PTR [rsp+0x28]
   1801402d2:	44 3b 86 08 04 00 00 	cmp    r8d,DWORD PTR [rsi+0x408]
   1801402d9:	48 8b 97 48 04 00 00 	mov    rdx,QWORD PTR [rdi+0x448]
   1801402e0:	0f 8c aa fe ff ff    	jl     0x180140190
   1801402e6:	48 8b 9c 24 20 01 00 	mov    rbx,QWORD PTR [rsp+0x120]
   1801402ed:	00 
   1801402ee:	0f 28 b4 24 c0 00 00 	movaps xmm6,XMMWORD PTR [rsp+0xc0]
   1801402f5:	00 
   1801402f6:	48 81 c4 d0 00 00 00 	add    rsp,0xd0
   1801402fd:	41 5f                	pop    r15
   1801402ff:	41 5e                	pop    r14
   180140301:	41 5d                	pop    r13
   180140303:	41 5c                	pop    r12
   180140305:	5f                   	pop    rdi
   180140306:	5e                   	pop    rsi
   180140307:	5d                   	pop    rbp
   180140308:	c3                   	ret
   180140309:	cc                   	int3
   18014030a:	cc                   	int3
   18014030b:	cc                   	int3
   18014030c:	cc                   	int3
   18014030d:	cc                   	int3
   18014030e:	cc                   	int3
   18014030f:	cc                   	int3
