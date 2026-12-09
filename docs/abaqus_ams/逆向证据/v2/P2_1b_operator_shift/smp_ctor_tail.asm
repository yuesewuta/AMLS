
D:/SIMULIA/EstProducts/2020/win_b64/code/bin/ABQSMAEqsPmeCore.dll:     file format pei-x86-64


Disassembly of section .text:

000000018010c090 <.text+0x10b090>:
   18010c090:	48 8b c4             	mov    rax,rsp
   18010c093:	57                   	push   rdi
   18010c094:	41 56                	push   r14
   18010c096:	41 57                	push   r15
   18010c098:	48 81 ec 90 00 00 00 	sub    rsp,0x90
   18010c09f:	48 c7 40 d8 fe ff ff 	mov    QWORD PTR [rax-0x28],0xfffffffffffffffe
   18010c0a6:	ff 
   18010c0a7:	48 89 58 10          	mov    QWORD PTR [rax+0x10],rbx
   18010c0ab:	48 89 68 18          	mov    QWORD PTR [rax+0x18],rbp
   18010c0af:	48 89 70 20          	mov    QWORD PTR [rax+0x20],rsi
   18010c0b3:	49 8b e9             	mov    rbp,r9
   18010c0b6:	4d 8b f0             	mov    r14,r8
   18010c0b9:	4c 8b fa             	mov    r15,rdx
   18010c0bc:	48 8b d9             	mov    rbx,rcx
   18010c0bf:	b9 50 08 00 00       	mov    ecx,0x850
   18010c0c4:	e8 2b 14 05 00       	call   0x18015d4f4
   18010c0c9:	48 89 84 24 b0 00 00 	mov    QWORD PTR [rsp+0xb0],rax
   18010c0d0:	00 
   18010c0d1:	33 f6                	xor    esi,esi
   18010c0d3:	48 8b bc 24 d8 00 00 	mov    rdi,QWORD PTR [rsp+0xd8]
   18010c0da:	00 
   18010c0db:	48 85 c0             	test   rax,rax
   18010c0de:	74 21                	je     0x18010c101
   18010c0e0:	4c 89 74 24 28       	mov    QWORD PTR [rsp+0x28],r14
   18010c0e5:	4c 89 7c 24 20       	mov    QWORD PTR [rsp+0x20],r15
   18010c0ea:	4c 8b cd             	mov    r9,rbp
   18010c0ed:	44 8b 87 08 04 00 00 	mov    r8d,DWORD PTR [rdi+0x408]
   18010c0f4:	8b 55 6c             	mov    edx,DWORD PTR [rbp+0x6c]
   18010c0f7:	48 8b c8             	mov    rcx,rax
   18010c0fa:	e8 b1 ee f8 ff       	call   0x18009afb0
   18010c0ff:	eb 03                	jmp    0x18010c104
   18010c101:	48 8b c6             	mov    rax,rsi
   18010c104:	48 89 03             	mov    QWORD PTR [rbx],rax
   18010c107:	b9 20 01 00 00       	mov    ecx,0x120
   18010c10c:	e8 bf 13 05 00       	call   0x18015d4d0
   18010c111:	4c 8b d0             	mov    r10,rax
   18010c114:	48 89 84 24 b0 00 00 	mov    QWORD PTR [rsp+0xb0],rax
   18010c11b:	00 
   18010c11c:	4c 8b b4 24 e0 00 00 	mov    r14,QWORD PTR [rsp+0xe0]
   18010c123:	00 
   18010c124:	48 85 c0             	test   rax,rax
   18010c127:	0f 84 9a 00 00 00    	je     0x18010c1c7
   18010c12d:	48 8b 8c 24 28 01 00 	mov    rcx,QWORD PTR [rsp+0x128]
   18010c134:	00 
   18010c135:	48 89 4c 24 70       	mov    QWORD PTR [rsp+0x70],rcx
   18010c13a:	48 8b 8c 24 20 01 00 	mov    rcx,QWORD PTR [rsp+0x120]
   18010c141:	00 
   18010c142:	48 89 4c 24 68       	mov    QWORD PTR [rsp+0x68],rcx
   18010c147:	48 8b 8c 24 18 01 00 	mov    rcx,QWORD PTR [rsp+0x118]
   18010c14e:	00 
   18010c14f:	48 89 4c 24 60       	mov    QWORD PTR [rsp+0x60],rcx
   18010c154:	48 8b 8c 24 10 01 00 	mov    rcx,QWORD PTR [rsp+0x110]
   18010c15b:	00 
   18010c15c:	48 89 4c 24 58       	mov    QWORD PTR [rsp+0x58],rcx
   18010c161:	48 8b 84 24 08 01 00 	mov    rax,QWORD PTR [rsp+0x108]
   18010c168:	00 
   18010c169:	48 89 44 24 50       	mov    QWORD PTR [rsp+0x50],rax
   18010c16e:	48 8b 84 24 00 01 00 	mov    rax,QWORD PTR [rsp+0x100]
   18010c175:	00 
   18010c176:	48 89 44 24 48       	mov    QWORD PTR [rsp+0x48],rax
   18010c17b:	48 8b 84 24 d0 00 00 	mov    rax,QWORD PTR [rsp+0xd0]
   18010c182:	00 
   18010c183:	48 89 44 24 40       	mov    QWORD PTR [rsp+0x40],rax
   18010c188:	48 8b 84 24 f8 00 00 	mov    rax,QWORD PTR [rsp+0xf8]
   18010c18f:	00 
   18010c190:	48 89 44 24 38       	mov    QWORD PTR [rsp+0x38],rax
   18010c195:	48 8b 84 24 f0 00 00 	mov    rax,QWORD PTR [rsp+0xf0]
   18010c19c:	00 
   18010c19d:	48 89 44 24 30       	mov    QWORD PTR [rsp+0x30],rax
   18010c1a2:	48 8b 84 24 e8 00 00 	mov    rax,QWORD PTR [rsp+0xe8]
   18010c1a9:	00 
   18010c1aa:	48 89 44 24 28       	mov    QWORD PTR [rsp+0x28],rax
   18010c1af:	4c 89 74 24 20       	mov    QWORD PTR [rsp+0x20],r14
   18010c1b4:	4c 8b cf             	mov    r9,rdi
   18010c1b7:	4c 8b c5             	mov    r8,rbp
   18010c1ba:	48 8b 13             	mov    rdx,QWORD PTR [rbx]
   18010c1bd:	49 8b ca             	mov    rcx,r10
   18010c1c0:	e8 4b bd f8 ff       	call   0x180097f10
   18010c1c5:	eb 03                	jmp    0x18010c1ca
   18010c1c7:	48 8b c6             	mov    rax,rsi
   18010c1ca:	48 89 43 08          	mov    QWORD PTR [rbx+0x8],rax
   18010c1ce:	f2 0f 10 55 60       	movsd  xmm2,QWORD PTR [rbp+0x60]
   18010c1d3:	0f 57 c0             	xorps  xmm0,xmm0
   18010c1d6:	66 0f 2e d0          	ucomisd xmm2,xmm0
   18010c1da:	7a 02                	jp     0x18010c1de
   18010c1dc:	74 0f                	je     0x18010c1ed
   18010c1de:	48 8b 07             	mov    rax,QWORD PTR [rdi]
   18010c1e1:	49 8b d6             	mov    rdx,r14
   18010c1e4:	48 8b cf             	mov    rcx,rdi
   18010c1e7:	ff 90 c8 00 00 00    	call   QWORD PTR [rax+0xc8]
   18010c1ed:	b9 f0 00 00 00       	mov    ecx,0xf0
