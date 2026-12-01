; Ghidra listing for stream_003_0001bbb3.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_RICH_HEADER 
; undefined 8 bytes at 004000a8
004000b0  IMAGE_NT_HEADERS32 
004001a8  IMAGE_SECTION_HEADER 
004001d0  IMAGE_SECTION_HEADER 
004001f8  IMAGE_SECTION_HEADER 
; undefined 480 bytes at 00400220

; ==== FUNCTION entry entry=00401000 sig=undefined __stdcall entry(void)
00401000  55                   PUSH EBP
00401001  8bec                 MOV EBP,ESP
00401003  81ec08020000         SUB ESP,0x208
00401009  53                   PUSH EBX
0040100a  56                   PUSH ESI
0040100b  57                   PUSH EDI
0040100c  ff1514204000         CALL dword ptr [0x00402014]
00401012  50                   PUSH EAX
00401013  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
00401019  50                   PUSH EAX
0040101a  ff1510204000         CALL dword ptr [0x00402010]
00401020  80bdf8fdffff22       CMP byte ptr [EBP + 0xfffffdf8],0x22
00401027  8db5f8fdffff         LEA ESI,[EBP + 0xfffffdf8]
0040102d  7527                 JNZ 0x00401056
0040102f  80bdf9fdffff00       CMP byte ptr [EBP + 0xfffffdf9],0x0
00401036  8db5f9fdffff         LEA ESI,[EBP + 0xfffffdf9]
0040103c  7412                 JZ 0x00401050
0040103e  8a85f9fdffff         MOV AL,byte ptr [EBP + 0xfffffdf9]
00401044  3c22                 CMP AL,0x22
00401046  7408                 JZ 0x00401050
00401048  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040104b  46                   INC ESI
0040104c  84c0                 TEST AL,AL
0040104e  75f4                 JNZ 0x00401044
00401050  803e00               CMP byte ptr [ESI],0x0
00401053  7401                 JZ 0x00401056
00401055  46                   INC ESI
00401056  8a06                 MOV AL,byte ptr [ESI]
00401058  84c0                 TEST AL,AL
0040105a  7404                 JZ 0x00401060
0040105c  3c20                 CMP AL,0x20
0040105e  75f5                 JNZ 0x00401055
00401060  803e20               CMP byte ptr [ESI],0x20
00401063  7503                 JNZ 0x00401068
00401065  46                   INC ESI
00401066  ebf8                 JMP 0x00401060
00401068  8a06                 MOV AL,byte ptr [ESI]
0040106a  33ff                 XOR EDI,EDI
0040106c  8bce                 MOV ECX,ESI
0040106e  84c0                 TEST AL,AL
00401070  740c                 JZ 0x0040107e
00401072  3c5c                 CMP AL,0x5c
00401074  7502                 JNZ 0x00401078
00401076  8bf9                 MOV EDI,ECX
00401078  8a4101               MOV AL,byte ptr [ECX + 0x1]
0040107b  41                   INC ECX
0040107c  ebf0                 JMP 0x0040106e
0040107e  85ff                 TEST EDI,EDI
00401080  740d                 JZ 0x0040108f
00401082  802700               AND byte ptr [EDI],0x0
00401085  56                   PUSH ESI
00401086  ff150c204000         CALL dword ptr [0x0040200c]
0040108c  c6075c               MOV byte ptr [EDI],0x5c
0040108f  8b1d08204000         MOV EBX,dword ptr [0x00402008]
00401095  6a00                 PUSH 0x0
00401097  6a00                 PUSH 0x0
00401099  6834304000           PUSH 0x403034
0040109e  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
004010a5  ffd3                 CALL EBX
004010a7  85c0                 TEST EAX,EAX
004010a9  8945f8               MOV dword ptr [EBP + -0x8],EAX
004010ac  745a                 JZ 0x00401108
004010ae  8b3d04204000         MOV EDI,dword ptr [0x00402004]
004010b4  6824304000           PUSH 0x403024
004010b9  50                   PUSH EAX
004010ba  ffd7                 CALL EDI
004010bc  85c0                 TEST EAX,EAX
004010be  743f                 JZ 0x004010ff
004010c0  6a00                 PUSH 0x0
004010c2  ffd0                 CALL EAX
004010c4  85c0                 TEST EAX,EAX
004010c6  7527                 JNZ 0x004010ef
004010c8  50                   PUSH EAX
004010c9  50                   PUSH EAX
004010ca  56                   PUSH ESI
004010cb  ffd3                 CALL EBX
004010cd  8bf0                 MOV ESI,EAX
004010cf  85f6                 TEST ESI,ESI
004010d1  741c                 JZ 0x004010ef
004010d3  6810304000           PUSH 0x403010
004010d8  56                   PUSH ESI
004010d9  ffd7                 CALL EDI
004010db  85c0                 TEST EAX,EAX
004010dd  7409                 JZ 0x004010e8
004010df  ffd0                 CALL EAX
004010e1  85c0                 TEST EAX,EAX
004010e3  7503                 JNZ 0x004010e8
004010e5  2145fc               AND dword ptr [EBP + -0x4],EAX
004010e8  56                   PUSH ESI
004010e9  ff1500204000         CALL dword ptr [0x00402000]
004010ef  6800304000           PUSH 0x403000
004010f4  ff75f8               PUSH dword ptr [EBP + -0x8]
004010f7  ffd7                 CALL EDI
004010f9  85c0                 TEST EAX,EAX
004010fb  7402                 JZ 0x004010ff
004010fd  ffd0                 CALL EAX
004010ff  ff75f8               PUSH dword ptr [EBP + -0x8]
00401102  ff1500204000         CALL dword ptr [0x00402000]
00401108  837dfc00             CMP dword ptr [EBP + -0x4],0x0
0040110c  7404                 JZ 0x00401112
0040110e  6a01                 PUSH 0x1
00401110  eb02                 JMP 0x00401114
00401112  6a00                 PUSH 0x0
00401114  ff1518204000         CALL dword ptr [0x00402018]
0040111a  5f                   POP EDI
0040111b  5e                   POP ESI
0040111c  33c0                 XOR EAX,EAX
0040111e  5b                   POP EBX
0040111f  c9                   LEAVE
00401120  c21000               RET 0x10
; undefined 221 bytes at 00401123
00402000  addr 00002076
00402004  addr 00002084
00402008  addr 00002096
0040200c  addr 000020a8
00402010  addr 000020c0
00402014  addr 000020cc
00402018  addr 00002068
; undefined 4 bytes at 0040201c
00402020  ddw 2048h
00402024  ddw 0h
00402028  ddw 0h
0040202c  ddw 20DEh
00402030  ddw 2000h
; undefined 20 bytes at 00402034
00402048  ddw 2076h
0040204c  ddw 2084h
00402050  ddw 2096h
00402054  ddw 20A8h
00402058  ddw 20C0h
0040205c  ddw 20CCh
00402060  ddw 2068h
; undefined 4 bytes at 00402064
00402068  dw 6Bh
0040206a  ds "ExitProcess"
00402076  dw 98h
00402078  ds "FreeLibrary"
00402084  dw 116h
00402086  ds "GetProcAddress"
; undefined 1 bytes at 00402095
00402096  dw 191h
00402098  ds "LoadLibraryExA"
; undefined 1 bytes at 004020a7
004020a8  dw 20Ch
004020aa  ds "SetCurrentDirectoryA"
; undefined 1 bytes at 004020bf
004020c0  dw 29Bh
004020c2  ds "lstrcpyA"
; undefined 1 bytes at 004020cb
004020cc  dw AAh
004020ce  ds "GetCommandLineA"
004020de  ds "KERNEL32.dll"
; undefined 5 bytes at 004020eb
004020f0  IMAGE_DIRECTORY_ENTRY_EXPORT 
00402118  ds "OCXREG32.EXE"
; undefined 219 bytes at 00402125
00403000  ds "OleUninitialize"
00403010  ds "DllRegisterServer"
; undefined 2 bytes at 00403022
00403024  ds "OleInitialize"
; undefined 2 bytes at 00403032
00403034  ds "OLE32.DLL"
; undefined 450 bytes at 0040303e
ExceptionList:
ffdff000  void * 00000000
StackBase:
ffdff004  void * 00000000
StackLimit:
ffdff008  void * 00000000
SubSystemTib:
ffdff00c  void * 00000000
FiberData:
ffdff010  void * 00000000
ArbitraryUserPointer:
ffdff014  void * 00000000
Self:
ffdff018  void * ffdff000
EnvironmentPointer:
ffdff01c  void * 00000000
ClientId:
ffdff020  CLIENT_ID 
ActiveRpcHandle:
ffdff028  void * 00000000
ThreadLocalStoragePointer:
ffdff02c  void * 00000000
ProcessEnvironmentBlock:
ffdff030  void * 00000000
LastErrorValue:
ffdff034  ddw 0h
CountOfOwnedCriticalSections:
ffdff038  ddw 0h
CsrClientThread:
ffdff03c  void * 00000000
Win32ThreadInfo:
ffdff040  void * 00000000
User32Reserved:
ffdff044  ddw[26] 
UserReserved:
ffdff0ac  ddw[5] 
WOW32Reserved:
ffdff0c0  void * 00000000
CurrentLocale:
ffdff0c4  ddw 0h
FpSoftwareStatusRegister:
ffdff0c8  ddw 0h
SystemReserved1:
ffdff0cc  void *[54] 
ExceptionCode:
ffdff1a4  ddw 0h
ActivationContextStackPointer:
ffdff1a8  void * 00000000
SpareBytes:
ffdff1ac  uchar[36] ""
TxFsContext:
ffdff1d0  ddw 0h
GdiTebBatch:
ffdff1d4  ddw 0h
; undefined 1244 bytes at ffdff1d8
RealClientId:
ffdff6b4  CLIENT_ID 
GdiCachedProcessHandle:
ffdff6bc  void * 00000000
GdiClientPID:
ffdff6c0  ddw 0h
GdiCLientTID:
ffdff6c4  ddw 0h
GdiThreadLocalInfo:
ffdff6c8  void * 00000000
Win32ClientInfo:
ffdff6cc  void *[62] 
glDispatchTable:
ffdff7c4  void *[233] 
glReserved1:
ffdffb68  void *[29] 
glReserved2:
ffdffbdc  void * 00000000
glSectionInfo:
ffdffbe0  void * 00000000
glSection:
ffdffbe4  void * 00000000
glTable:
ffdffbe8  void * 00000000
glCurrentRC:
ffdffbec  void * 00000000
glContext:
ffdffbf0  void * 00000000
LastStatusValue:
ffdffbf4  ddw 0h
; undefined 8 bytes at ffdffbf8
StaticUnicodeBuffer:
ffdffc00  wchar16[261] u""
; undefined 2 bytes at ffdffe0a
DeallocationStack:
ffdffe0c  void * 00000000
TlsSlots:
ffdffe10  void *[64] 
TlsLinks.Flink:
ffdfff10  void * 00000000
TlsLinks.Blink:
ffdfff14  void * 00000000
Vdm:
ffdfff18  void * 00000000
ReservedForNtRpc:
ffdfff1c  void * 00000000
DbgSsReserved:
ffdfff20  void *[2] 
HardErrorMode:
ffdfff28  ddw 0h
Instrumentation:
ffdfff2c  void *[9] 
ActivityId:
ffdfff50  GUID 00000000-0000-0000-0000-000000000000
SubProcessTag:
ffdfff60  void * 00000000
EtwLocalData:
ffdfff64  void * 00000000
EtwTraceData:
ffdfff68  void * 00000000
WinSockData:
ffdfff6c  void * 00000000
GdiBatchCount:
ffdfff70  ddw 0h
IdealProcessorValue:
ffdfff74  ddw 0h
GuaranteedStackBytes:
ffdfff78  ddw 0h
ReservedForPerf:
ffdfff7c  void * 00000000
ReservedForOle:
ffdfff80  void * 00000000
WaitingOnLoaderLock:
ffdfff84  ddw 0h
SavedPriorityState:
ffdfff88  void * 00000000
SoftPatchPtr1:
ffdfff8c  void * 00000000
ThreadPoolData:
ffdfff90  void * 00000000
TlsExpansionSlots:
ffdfff94  void * 00000000
MuiGeneration:
ffdfff98  ddw 0h
IsImpersonating:
ffdfff9c  ddw 0h
NlsCache:
ffdfffa0  void * 00000000
pShimData:
ffdfffa4  void * 00000000
HeapVirtualAffinity:
ffdfffa8  ddw 0h
CurrentTransactionHandle:
ffdfffac  void * 00000000
ActiveFrame:
ffdfffb0  void * 00000000
FlsData:
ffdfffb4  void * 00000000
PreferredLanguages:
ffdfffb8  void * 00000000
UserPrefLanguages:
ffdfffbc  void * 00000000
MergedPrefLanguages:
ffdfffc0  void * 00000000
MuiImpersonation:
ffdfffc4  ddw 0h
CrossTebFlags:
ffdfffc8  ushort 0h
SameTebFlags:
ffdfffca  ushort 0h
TxnScopeEnterCallback:
ffdfffcc  void * 00000000
TxnScopeExitCallback:
ffdfffd0  void * 00000000
TxnScopeContext:
ffdfffd4  void * 00000000
LockCount:
ffdfffd8  ddw 0h
; undefined 4 bytes at ffdfffdc
ResourceRetValue:
ffdfffe0  void * 00000000
; undefined 28 bytes at ffdfffe4
