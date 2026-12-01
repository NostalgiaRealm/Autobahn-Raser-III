; Ghidra listing for SERVICE.CPL (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400100  IMAGE_NT_HEADERS32 
004001f8  IMAGE_SECTION_HEADER 
00400220  IMAGE_SECTION_HEADER 
00400248  IMAGE_SECTION_HEADER 
00400270  IMAGE_SECTION_HEADER 
00400298  IMAGE_SECTION_HEADER 
004002c0  IMAGE_SECTION_HEADER 
004002e8  IMAGE_SECTION_HEADER 
; undefined 240 bytes at 00400310
00401000  addr 00401004
; undefined 8 bytes at 00401004
0040100c  addr 00401058
; undefined 40 bytes at 00401010
00401038  addr 00402a38
0040103c  addr 00402a44
00401040  addr 00402a48
00401044  addr 00402a4c
00401048  addr 00402a40
0040104c  addr 00402908
00401050  addr 0040291c
00401054  addr 00402964
; undefined 32 bytes at 00401058
00401078  ds "System"
; undefined 6 bytes at 00401080
00401086  ds "IUnknown"
; undefined 20 bytes at 00401090
004010a4  ds "System"

; ==== FUNCTION KERNEL32.DLL::CloseHandle entry=004010ac sig=BOOL __stdcall CloseHandle(HANDLE hObject)
004010ac  ff2550f14000         JMP dword ptr [0x0040f150]
; undefined 2 bytes at 004010b2

; ==== FUNCTION KERNEL32.DLL::CreateFileA entry=004010b4 sig=HANDLE __stdcall CreateFileA(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE hTemplateFile)
004010b4  ff254cf14000         JMP dword ptr [0x0040f14c]
; undefined 2 bytes at 004010ba

; ==== FUNCTION KERNEL32.DLL::GetFileType entry=004010bc sig=DWORD __stdcall GetFileType(HANDLE hFile)
004010bc  ff2548f14000         JMP dword ptr [0x0040f148]
; undefined 2 bytes at 004010c2

; ==== FUNCTION KERNEL32.DLL::GetFileSize entry=004010c4 sig=DWORD __stdcall GetFileSize(HANDLE hFile, LPDWORD lpFileSizeHigh)
004010c4  ff2544f14000         JMP dword ptr [0x0040f144]
; undefined 2 bytes at 004010ca

; ==== FUNCTION KERNEL32.DLL::GetStdHandle entry=004010cc sig=HANDLE __stdcall GetStdHandle(DWORD nStdHandle)
004010cc  ff2540f14000         JMP dword ptr [0x0040f140]
; undefined 2 bytes at 004010d2

; ==== FUNCTION KERNEL32.DLL::RaiseException entry=004010d4 sig=void __stdcall RaiseException(DWORD dwExceptionCode, DWORD dwExceptionFlags, DWORD nNumberOfArguments, ULONG_PTR * lpArguments)
004010d4  ff253cf14000         JMP dword ptr [0x0040f13c]
; undefined 2 bytes at 004010da

; ==== FUNCTION KERNEL32.DLL::ReadFile entry=004010dc sig=BOOL __stdcall ReadFile(HANDLE hFile, LPVOID lpBuffer, DWORD nNumberOfBytesToRead, LPDWORD lpNumberOfBytesRead, LPOVERLAPPED lpOverlapped)
004010dc  ff2538f14000         JMP dword ptr [0x0040f138]
; undefined 2 bytes at 004010e2

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=004010e4 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
004010e4  ff2534f14000         JMP dword ptr [0x0040f134]
; undefined 2 bytes at 004010ea

; ==== FUNCTION KERNEL32.DLL::SetEndOfFile entry=004010ec sig=BOOL __stdcall SetEndOfFile(HANDLE hFile)
004010ec  ff2530f14000         JMP dword ptr [0x0040f130]
; undefined 2 bytes at 004010f2

; ==== FUNCTION KERNEL32.DLL::SetFilePointer entry=004010f4 sig=DWORD __stdcall SetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
004010f4  ff252cf14000         JMP dword ptr [0x0040f12c]
; undefined 2 bytes at 004010fa

; ==== FUNCTION KERNEL32.DLL::UnhandledExceptionFilter entry=004010fc sig=LONG __stdcall UnhandledExceptionFilter(_EXCEPTION_POINTERS * ExceptionInfo)
004010fc  ff2528f14000         JMP dword ptr [0x0040f128]
; undefined 2 bytes at 00401102

; ==== FUNCTION KERNEL32.DLL::WriteFile entry=00401104 sig=BOOL __stdcall WriteFile(HANDLE hFile, LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite, LPDWORD lpNumberOfBytesWritten, LPOVERLAPPED lpOverlapped)
00401104  ff2524f14000         JMP dword ptr [0x0040f124]
; undefined 2 bytes at 0040110a

; ==== FUNCTION USER32.DLL::CharNextA entry=0040110c sig=LPSTR __stdcall CharNextA(LPCSTR lpsz)
0040110c  ff2564f14000         JMP dword ptr [0x0040f164]
; undefined 2 bytes at 00401112

; ==== FUNCTION KERNEL32.DLL::ExitProcess entry=00401114 sig=noreturn void __stdcall ExitProcess(UINT uExitCode)
00401114  ff2520f14000         JMP dword ptr [0x0040f120]
; undefined 2 bytes at 0040111a

; ==== FUNCTION USER32.DLL::MessageBoxA entry=0040111c sig=int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
0040111c  ff2560f14000         JMP dword ptr [0x0040f160]
; undefined 2 bytes at 00401122

; ==== FUNCTION KERNEL32.DLL::FindClose entry=00401124 sig=BOOL __stdcall FindClose(HANDLE hFindFile)
00401124  ff251cf14000         JMP dword ptr [0x0040f11c]
; undefined 2 bytes at 0040112a

; ==== FUNCTION KERNEL32.DLL::FindFirstFileA entry=0040112c sig=HANDLE __stdcall FindFirstFileA(LPCSTR lpFileName, LPWIN32_FIND_DATAA lpFindFileData)
0040112c  ff2518f14000         JMP dword ptr [0x0040f118]
; undefined 2 bytes at 00401132

; ==== FUNCTION KERNEL32.DLL::FreeLibrary entry=00401134 sig=BOOL __stdcall FreeLibrary(HMODULE hLibModule)
00401134  ff2514f14000         JMP dword ptr [0x0040f114]
; undefined 2 bytes at 0040113a

; ==== FUNCTION KERNEL32.DLL::GetCommandLineA entry=0040113c sig=LPSTR __stdcall GetCommandLineA(void)
0040113c  ff2510f14000         JMP dword ptr [0x0040f110]
; undefined 2 bytes at 00401142

; ==== FUNCTION KERNEL32.DLL::GetLastError entry=00401144 sig=DWORD __stdcall GetLastError(void)
00401144  ff250cf14000         JMP dword ptr [0x0040f10c]
; undefined 2 bytes at 0040114a

; ==== FUNCTION KERNEL32.DLL::GetLocaleInfoA entry=0040114c sig=int __stdcall GetLocaleInfoA(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
0040114c  ff2508f14000         JMP dword ptr [0x0040f108]
; undefined 2 bytes at 00401152

; ==== FUNCTION KERNEL32.DLL::GetModuleFileNameA entry=00401154 sig=DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
00401154  ff2504f14000         JMP dword ptr [0x0040f104]
; undefined 2 bytes at 0040115a

; ==== FUNCTION KERNEL32.DLL::GetModuleHandleA entry=0040115c sig=HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
0040115c  ff2500f14000         JMP dword ptr [0x0040f100]
; undefined 2 bytes at 00401162

; ==== FUNCTION KERNEL32.DLL::GetProcAddress entry=00401164 sig=FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
00401164  ff25fcf04000         JMP dword ptr [0x0040f0fc]
; undefined 2 bytes at 0040116a

; ==== FUNCTION KERNEL32.DLL::GetStartupInfoA entry=0040116c sig=void __stdcall GetStartupInfoA(LPSTARTUPINFOA lpStartupInfo)
0040116c  ff25f8f04000         JMP dword ptr [0x0040f0f8]
; undefined 2 bytes at 00401172

; ==== FUNCTION KERNEL32.DLL::GetThreadLocale entry=00401174 sig=LCID __stdcall GetThreadLocale(void)
00401174  ff25f4f04000         JMP dword ptr [0x0040f0f4]
; undefined 2 bytes at 0040117a

; ==== FUNCTION KERNEL32.DLL::LoadLibraryExA entry=0040117c sig=HMODULE __stdcall LoadLibraryExA(LPCSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
0040117c  ff25f0f04000         JMP dword ptr [0x0040f0f0]
; undefined 2 bytes at 00401182

; ==== FUNCTION USER32.DLL::LoadStringA entry=00401184 sig=int __stdcall LoadStringA(HINSTANCE hInstance, UINT uID, LPSTR lpBuffer, int cchBufferMax)
00401184  ff255cf14000         JMP dword ptr [0x0040f15c]
; undefined 2 bytes at 0040118a

; ==== FUNCTION KERNEL32.DLL::lstrcpyA entry=0040118c sig=LPSTR __stdcall lstrcpyA(LPSTR lpString1, LPCSTR lpString2)
0040118c  ff25ecf04000         JMP dword ptr [0x0040f0ec]
; undefined 2 bytes at 00401192

; ==== FUNCTION KERNEL32.DLL::lstrcpynA entry=00401194 sig=LPSTR __stdcall lstrcpynA(LPSTR lpString1, LPCSTR lpString2, int iMaxLength)
00401194  ff25e8f04000         JMP dword ptr [0x0040f0e8]
; undefined 2 bytes at 0040119a

; ==== FUNCTION KERNEL32.DLL::lstrlenA entry=0040119c sig=int __stdcall lstrlenA(LPCSTR lpString)
0040119c  ff25e4f04000         JMP dword ptr [0x0040f0e4]
; undefined 2 bytes at 004011a2

; ==== FUNCTION KERNEL32.DLL::MultiByteToWideChar entry=004011a4 sig=int __stdcall MultiByteToWideChar(UINT CodePage, DWORD dwFlags, LPCSTR lpMultiByteStr, int cbMultiByte, LPWSTR lpWideCharStr, int cchWideChar)
004011a4  ff25e0f04000         JMP dword ptr [0x0040f0e0]
; undefined 2 bytes at 004011aa

; ==== FUNCTION ADVAPI32.DLL::RegCloseKey entry=004011ac sig=LSTATUS __stdcall RegCloseKey(HKEY hKey)
004011ac  ff2574f14000         JMP dword ptr [0x0040f174]
; undefined 2 bytes at 004011b2

; ==== FUNCTION ADVAPI32.DLL::RegOpenKeyExA entry=004011b4 sig=LSTATUS __stdcall RegOpenKeyExA(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
004011b4  ff2570f14000         JMP dword ptr [0x0040f170]
; undefined 2 bytes at 004011ba

; ==== FUNCTION ADVAPI32.DLL::RegQueryValueExA entry=004011bc sig=LSTATUS __stdcall RegQueryValueExA(HKEY hKey, LPCSTR lpValueName, LPDWORD lpReserved, LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData)
004011bc  ff256cf14000         JMP dword ptr [0x0040f16c]
; undefined 2 bytes at 004011c2

; ==== FUNCTION KERNEL32.DLL::WideCharToMultiByte entry=004011c4 sig=int __stdcall WideCharToMultiByte(UINT CodePage, DWORD dwFlags, LPCWSTR lpWideCharStr, int cchWideChar, LPSTR lpMultiByteStr, int cbMultiByte, LPCSTR lpDefaultChar, LPBOOL lpUsedDefaultChar)
004011c4  ff25dcf04000         JMP dword ptr [0x0040f0dc]
; undefined 2 bytes at 004011ca

; ==== FUNCTION KERNEL32.DLL::VirtualQuery entry=004011cc sig=SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress, PMEMORY_BASIC_INFORMATION lpBuffer, SIZE_T dwLength)
004011cc  ff25d8f04000         JMP dword ptr [0x0040f0d8]
; undefined 2 bytes at 004011d2

; ==== FUNCTION OLEAUT32.DLL::SysAllocStringLen entry=004011d4 sig=BSTR __stdcall SysAllocStringLen(OLECHAR * strIn, UINT ui)
004011d4  ff2594f14000         JMP dword ptr [0x0040f194]
; undefined 2 bytes at 004011da

; ==== FUNCTION OLEAUT32.DLL::SysReAllocStringLen entry=004011dc sig=INT __stdcall SysReAllocStringLen(BSTR * pbstr, OLECHAR * psz, uint len)
004011dc  ff2590f14000         JMP dword ptr [0x0040f190]
; undefined 2 bytes at 004011e2

; ==== FUNCTION OLEAUT32.DLL::SysFreeString entry=004011e4 sig=void __stdcall SysFreeString(BSTR bstrString)
004011e4  ff258cf14000         JMP dword ptr [0x0040f18c]
; undefined 2 bytes at 004011ea

; ==== FUNCTION OLEAUT32.DLL::SysStringLen entry=004011ec sig=UINT __stdcall SysStringLen(BSTR param_1)
004011ec  ff2588f14000         JMP dword ptr [0x0040f188]
; undefined 2 bytes at 004011f2

; ==== FUNCTION OLEAUT32.DLL::VariantClear entry=004011f4 sig=HRESULT __stdcall VariantClear(VARIANTARG * pvarg)
004011f4  ff2584f14000         JMP dword ptr [0x0040f184]
; undefined 2 bytes at 004011fa

; ==== FUNCTION OLEAUT32.DLL::VariantCopyInd entry=004011fc sig=HRESULT __stdcall VariantCopyInd(VARIANT * pvarDest, VARIANTARG * pvargSrc)
004011fc  ff2580f14000         JMP dword ptr [0x0040f180]
; undefined 2 bytes at 00401202

; ==== FUNCTION OLEAUT32.DLL::VariantChangeTypeEx entry=00401204 sig=HRESULT __stdcall VariantChangeTypeEx(VARIANTARG * pvargDest, VARIANTARG * pvarSrc, LCID lcid, USHORT wFlags, VARTYPE vt)
00401204  ff257cf14000         JMP dword ptr [0x0040f17c]
; undefined 2 bytes at 0040120a

; ==== FUNCTION FUN_0040120c entry=0040120c sig=WORD __register FUN_0040120c(void)
0040120c  53                   PUSH EBX
0040120d  83c4bc               ADD ESP,-0x44
00401210  bb0a000000           MOV EBX,0xa
00401215  54                   PUSH ESP
00401216  e851ffffff           CALL 0x0040116c
0040121b  f644242c01           TEST byte ptr [ESP + 0x2c],0x1
00401220  7405                 JZ 0x00401227
00401222  0fb75c2430           MOVZX EBX,word ptr [ESP + 0x30]
00401227  8bc3                 MOV EAX,EBX
00401229  83c444               ADD ESP,0x44
0040122c  5b                   POP EBX
0040122d  c3                   RET
; undefined 2 bytes at 0040122e

; ==== FUNCTION KERNEL32.DLL::LocalAlloc entry=00401230 sig=HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
00401230  ff25d4f04000         JMP dword ptr [0x0040f0d4]
; undefined 2 bytes at 00401236

; ==== FUNCTION KERNEL32.DLL::LocalFree entry=00401238 sig=HLOCAL __stdcall LocalFree(HLOCAL hMem)
00401238  ff25d0f04000         JMP dword ptr [0x0040f0d0]
; undefined 2 bytes at 0040123e

; ==== FUNCTION KERNEL32.DLL::VirtualAlloc entry=00401240 sig=LPVOID __stdcall VirtualAlloc(LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect)
00401240  ff25ccf04000         JMP dword ptr [0x0040f0cc]
; undefined 2 bytes at 00401246

; ==== FUNCTION KERNEL32.DLL::VirtualFree entry=00401248 sig=BOOL __stdcall VirtualFree(LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
00401248  ff25c8f04000         JMP dword ptr [0x0040f0c8]
; undefined 2 bytes at 0040124e

; ==== FUNCTION KERNEL32.DLL::InitializeCriticalSection entry=00401250 sig=void __stdcall InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
00401250  ff25c4f04000         JMP dword ptr [0x0040f0c4]
; undefined 2 bytes at 00401256

; ==== FUNCTION KERNEL32.DLL::EnterCriticalSection entry=00401258 sig=void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
00401258  ff25c0f04000         JMP dword ptr [0x0040f0c0]
; undefined 2 bytes at 0040125e

; ==== FUNCTION KERNEL32.DLL::LeaveCriticalSection entry=00401260 sig=void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
00401260  ff25bcf04000         JMP dword ptr [0x0040f0bc]
; undefined 2 bytes at 00401266

; ==== FUNCTION KERNEL32.DLL::DeleteCriticalSection entry=00401268 sig=void __stdcall DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
00401268  ff25b8f04000         JMP dword ptr [0x0040f0b8]
; undefined 2 bytes at 0040126e

; ==== FUNCTION FUN_00401270 entry=00401270 sig=int * __register FUN_00401270(void)
00401270  53                   PUSH EBX
00401271  56                   PUSH ESI
00401272  be4ce44000           MOV ESI,0x40e44c
00401277  833e00               CMP dword ptr [ESI],0x0
0040127a  753a                 JNZ 0x004012b6
0040127c  6844060000           PUSH 0x644
00401281  6a00                 PUSH 0x0
00401283  e8a8ffffff           CALL 0x00401230
00401288  8bc8                 MOV ECX,EAX
0040128a  85c9                 TEST ECX,ECX
0040128c  7505                 JNZ 0x00401293
0040128e  33c0                 XOR EAX,EAX
00401290  5e                   POP ESI
00401291  5b                   POP EBX
00401292  c3                   RET
00401293  a148e44000           MOV EAX,[0x0040e448]
00401298  8901                 MOV dword ptr [ECX],EAX
0040129a  890d48e44000         MOV dword ptr [0x0040e448],ECX
004012a0  33d2                 XOR EDX,EDX
004012a2  8bc2                 MOV EAX,EDX
004012a4  03c0                 ADD EAX,EAX
004012a6  8d44c104             LEA EAX,[ECX + EAX*0x8 + 0x4]
004012aa  8b1e                 MOV EBX,dword ptr [ESI]
004012ac  8918                 MOV dword ptr [EAX],EBX
004012ae  8906                 MOV dword ptr [ESI],EAX
004012b0  42                   INC EDX
004012b1  83fa64               CMP EDX,0x64
004012b4  75ec                 JNZ 0x004012a2
004012b6  8b06                 MOV EAX,dword ptr [ESI]
004012b8  8b10                 MOV EDX,dword ptr [EAX]
004012ba  8916                 MOV dword ptr [ESI],EDX
004012bc  5e                   POP ESI
004012bd  5b                   POP EBX
004012be  c3                   RET
; undefined 1 bytes at 004012bf

; ==== FUNCTION FUN_004012c0 entry=004012c0 sig=undefined __register FUN_004012c0(int param_1)
004012c0  8900                 MOV dword ptr [EAX],EAX
004012c2  894004               MOV dword ptr [EAX + 0x4],EAX
004012c5  c3                   RET
; undefined 2 bytes at 004012c6

; ==== FUNCTION FUN_004012c8 entry=004012c8 sig=undefined4 __register FUN_004012c8(int * param_1, int * param_2)
004012c8  53                   PUSH EBX
004012c9  56                   PUSH ESI
004012ca  8bf2                 MOV ESI,EDX
004012cc  8bd8                 MOV EBX,EAX
004012ce  e89dffffff           CALL 0x00401270
004012d3  85c0                 TEST EAX,EAX
004012d5  7505                 JNZ 0x004012dc
004012d7  33c0                 XOR EAX,EAX
004012d9  5e                   POP ESI
004012da  5b                   POP EBX
004012db  c3                   RET
004012dc  8b16                 MOV EDX,dword ptr [ESI]
004012de  895008               MOV dword ptr [EAX + 0x8],EDX
004012e1  8b5604               MOV EDX,dword ptr [ESI + 0x4]
004012e4  89500c               MOV dword ptr [EAX + 0xc],EDX
004012e7  8b13                 MOV EDX,dword ptr [EBX]
004012e9  8910                 MOV dword ptr [EAX],EDX
004012eb  895804               MOV dword ptr [EAX + 0x4],EBX
004012ee  894204               MOV dword ptr [EDX + 0x4],EAX
004012f1  8903                 MOV dword ptr [EBX],EAX
004012f3  b001                 MOV AL,0x1
004012f5  5e                   POP ESI
004012f6  5b                   POP EBX
004012f7  c3                   RET

; ==== FUNCTION FUN_004012f8 entry=004012f8 sig=undefined __register FUN_004012f8(int * param_1)
004012f8  8b5004               MOV EDX,dword ptr [EAX + 0x4]
004012fb  8b08                 MOV ECX,dword ptr [EAX]
004012fd  890a                 MOV dword ptr [EDX],ECX
004012ff  895104               MOV dword ptr [ECX + 0x4],EDX
00401302  8b154ce44000         MOV EDX,dword ptr [0x0040e44c]
00401308  8910                 MOV dword ptr [EAX],EDX
0040130a  a34ce44000           MOV [0x0040e44c],EAX
0040130f  c3                   RET

; ==== FUNCTION FUN_00401310 entry=00401310 sig=undefined __register FUN_00401310(int * param_1, int * param_2, int * param_3)
00401310  53                   PUSH EBX
00401311  56                   PUSH ESI
00401312  57                   PUSH EDI
00401313  55                   PUSH EBP
00401314  51                   PUSH ECX
00401315  8bf1                 MOV ESI,ECX
00401317  891424               MOV dword ptr [ESP],EDX
0040131a  8be8                 MOV EBP,EAX
0040131c  8b5d00               MOV EBX,dword ptr [EBP]
0040131f  8b0424               MOV EAX,dword ptr [ESP]
00401322  8b10                 MOV EDX,dword ptr [EAX]
00401324  8916                 MOV dword ptr [ESI],EDX
00401326  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00401329  895604               MOV dword ptr [ESI + 0x4],EDX
0040132c  8b3b                 MOV EDI,dword ptr [EBX]
0040132e  8b4308               MOV EAX,dword ptr [EBX + 0x8]
00401331  8bd0                 MOV EDX,EAX
00401333  03530c               ADD EDX,dword ptr [EBX + 0xc]
00401336  3b16                 CMP EDX,dword ptr [ESI]
00401338  7514                 JNZ 0x0040134e
0040133a  8bc3                 MOV EAX,EBX
0040133c  e8b7ffffff           CALL 0x004012f8
00401341  8b4308               MOV EAX,dword ptr [EBX + 0x8]
00401344  8906                 MOV dword ptr [ESI],EAX
00401346  8b430c               MOV EAX,dword ptr [EBX + 0xc]
00401349  014604               ADD dword ptr [ESI + 0x4],EAX
0040134c  eb16                 JMP 0x00401364
0040134e  8b16                 MOV EDX,dword ptr [ESI]
00401350  035604               ADD EDX,dword ptr [ESI + 0x4]
00401353  3bc2                 CMP EAX,EDX
00401355  750d                 JNZ 0x00401364
00401357  8bc3                 MOV EAX,EBX
00401359  e89affffff           CALL 0x004012f8
0040135e  8b430c               MOV EAX,dword ptr [EBX + 0xc]
00401361  014604               ADD dword ptr [ESI + 0x4],EAX
00401364  8bdf                 MOV EBX,EDI
00401366  3beb                 CMP EBP,EBX
00401368  75c2                 JNZ 0x0040132c
0040136a  8bd6                 MOV EDX,ESI
0040136c  8bc5                 MOV EAX,EBP
0040136e  e855ffffff           CALL 0x004012c8
00401373  84c0                 TEST AL,AL
00401375  7504                 JNZ 0x0040137b
00401377  33c0                 XOR EAX,EAX
00401379  8906                 MOV dword ptr [ESI],EAX
0040137b  5a                   POP EDX
0040137c  5d                   POP EBP
0040137d  5f                   POP EDI
0040137e  5e                   POP ESI
0040137f  5b                   POP EBX
00401380  c3                   RET
; undefined 3 bytes at 00401381

; ==== FUNCTION FUN_00401384 entry=00401384 sig=undefined4 __register FUN_00401384(int * param_1, uint * param_2)
00401384  53                   PUSH EBX
00401385  56                   PUSH ESI
00401386  57                   PUSH EDI
00401387  55                   PUSH EBP
00401388  83c4f8               ADD ESP,-0x8
0040138b  8bd8                 MOV EBX,EAX
0040138d  8bfb                 MOV EDI,EBX
0040138f  8b32                 MOV ESI,dword ptr [EDX]
00401391  8b4308               MOV EAX,dword ptr [EBX + 0x8]
00401394  3bf0                 CMP ESI,EAX
00401396  726c                 JC 0x00401404
00401398  8bce                 MOV ECX,ESI
0040139a  034a04               ADD ECX,dword ptr [EDX + 0x4]
0040139d  8be8                 MOV EBP,EAX
0040139f  036b0c               ADD EBP,dword ptr [EBX + 0xc]
004013a2  3bcd                 CMP ECX,EBP
004013a4  775e                 JA 0x00401404
004013a6  3bf0                 CMP ESI,EAX
004013a8  751b                 JNZ 0x004013c5
004013aa  8b4204               MOV EAX,dword ptr [EDX + 0x4]
004013ad  014308               ADD dword ptr [EBX + 0x8],EAX
004013b0  8b4204               MOV EAX,dword ptr [EDX + 0x4]
004013b3  29430c               SUB dword ptr [EBX + 0xc],EAX
004013b6  837b0c00             CMP dword ptr [EBX + 0xc],0x0
004013ba  7544                 JNZ 0x00401400
004013bc  8bc3                 MOV EAX,EBX
004013be  e835ffffff           CALL 0x004012f8
004013c3  eb3b                 JMP 0x00401400
004013c5  8b0a                 MOV ECX,dword ptr [EDX]
004013c7  8b7204               MOV ESI,dword ptr [EDX + 0x4]
004013ca  03ce                 ADD ECX,ESI
004013cc  8bf8                 MOV EDI,EAX
004013ce  037b0c               ADD EDI,dword ptr [EBX + 0xc]
004013d1  3bcf                 CMP ECX,EDI
004013d3  7505                 JNZ 0x004013da
004013d5  29730c               SUB dword ptr [EBX + 0xc],ESI
004013d8  eb26                 JMP 0x00401400
004013da  8b0a                 MOV ECX,dword ptr [EDX]
004013dc  034a04               ADD ECX,dword ptr [EDX + 0x4]
004013df  890c24               MOV dword ptr [ESP],ECX
004013e2  2bf9                 SUB EDI,ECX
004013e4  897c2404             MOV dword ptr [ESP + 0x4],EDI
004013e8  8b12                 MOV EDX,dword ptr [EDX]
004013ea  2bd0                 SUB EDX,EAX
004013ec  89530c               MOV dword ptr [EBX + 0xc],EDX
004013ef  8bd4                 MOV EDX,ESP
004013f1  8bc3                 MOV EAX,EBX
004013f3  e8d0feffff           CALL 0x004012c8
004013f8  84c0                 TEST AL,AL
004013fa  7504                 JNZ 0x00401400
004013fc  33c0                 XOR EAX,EAX
004013fe  eb0c                 JMP 0x0040140c
00401400  b001                 MOV AL,0x1
00401402  eb08                 JMP 0x0040140c
00401404  8b1b                 MOV EBX,dword ptr [EBX]
00401406  3bfb                 CMP EDI,EBX
00401408  7585                 JNZ 0x0040138f
0040140a  33c0                 XOR EAX,EAX
0040140c  59                   POP ECX
0040140d  5a                   POP EDX
0040140e  5d                   POP EBP
0040140f  5f                   POP EDI
00401410  5e                   POP ESI
00401411  5b                   POP EBX
00401412  c3                   RET
; undefined 1 bytes at 00401413

; ==== FUNCTION FUN_00401414 entry=00401414 sig=undefined __register FUN_00401414(int param_1, int * param_2)
00401414  53                   PUSH EBX
00401415  56                   PUSH ESI
00401416  57                   PUSH EDI
00401417  8bda                 MOV EBX,EDX
00401419  8bf0                 MOV ESI,EAX
0040141b  81fe00001000         CMP ESI,0x100000
00401421  7d07                 JGE 0x0040142a
00401423  be00001000           MOV ESI,0x100000
00401428  eb0c                 JMP 0x00401436
0040142a  81c6ffff0000         ADD ESI,0xffff
00401430  81e60000ffff         AND ESI,0xffff0000
00401436  897304               MOV dword ptr [EBX + 0x4],ESI
00401439  6a01                 PUSH 0x1
0040143b  6800200000           PUSH 0x2000
00401440  56                   PUSH ESI
00401441  6a00                 PUSH 0x0
00401443  e8f8fdffff           CALL 0x00401240
00401448  8bf8                 MOV EDI,EAX
0040144a  893b                 MOV dword ptr [EBX],EDI
0040144c  85ff                 TEST EDI,EDI
0040144e  7423                 JZ 0x00401473
00401450  8bd3                 MOV EDX,EBX
00401452  b850e44000           MOV EAX,0x40e450
00401457  e86cfeffff           CALL 0x004012c8
0040145c  84c0                 TEST AL,AL
0040145e  7513                 JNZ 0x00401473
00401460  6800800000           PUSH 0x8000
00401465  6a00                 PUSH 0x0
00401467  8b03                 MOV EAX,dword ptr [EBX]
00401469  50                   PUSH EAX
0040146a  e8d9fdffff           CALL 0x00401248
0040146f  33c0                 XOR EAX,EAX
00401471  8903                 MOV dword ptr [EBX],EAX
00401473  5f                   POP EDI
00401474  5e                   POP ESI
00401475  5b                   POP EBX
00401476  c3                   RET
; undefined 1 bytes at 00401477

; ==== FUNCTION FUN_00401478 entry=00401478 sig=undefined __register FUN_00401478(LPVOID param_1, int param_2, int * param_3)
00401478  53                   PUSH EBX
00401479  56                   PUSH ESI
0040147a  57                   PUSH EDI
0040147b  55                   PUSH EBP
0040147c  8bd9                 MOV EBX,ECX
0040147e  8bf2                 MOV ESI,EDX
00401480  8be8                 MOV EBP,EAX
00401482  c7430400001000       MOV dword ptr [EBX + 0x4],0x100000
00401489  6a04                 PUSH 0x4
0040148b  6800200000           PUSH 0x2000
00401490  6800001000           PUSH 0x100000
00401495  55                   PUSH EBP
00401496  e8a5fdffff           CALL 0x00401240
0040149b  8bf8                 MOV EDI,EAX
0040149d  893b                 MOV dword ptr [EBX],EDI
0040149f  85ff                 TEST EDI,EDI
004014a1  751f                 JNZ 0x004014c2
004014a3  81c6ffff0000         ADD ESI,0xffff
004014a9  81e60000ffff         AND ESI,0xffff0000
004014af  897304               MOV dword ptr [EBX + 0x4],ESI
004014b2  6a04                 PUSH 0x4
004014b4  6800200000           PUSH 0x2000
004014b9  56                   PUSH ESI
004014ba  55                   PUSH EBP
004014bb  e880fdffff           CALL 0x00401240
004014c0  8903                 MOV dword ptr [EBX],EAX
004014c2  833b00               CMP dword ptr [EBX],0x0
004014c5  7423                 JZ 0x004014ea
004014c7  8bd3                 MOV EDX,EBX
004014c9  b850e44000           MOV EAX,0x40e450
004014ce  e8f5fdffff           CALL 0x004012c8
004014d3  84c0                 TEST AL,AL
004014d5  7513                 JNZ 0x004014ea
004014d7  6800800000           PUSH 0x8000
004014dc  6a00                 PUSH 0x0
004014de  8b03                 MOV EAX,dword ptr [EBX]
004014e0  50                   PUSH EAX
004014e1  e862fdffff           CALL 0x00401248
004014e6  33c0                 XOR EAX,EAX
004014e8  8903                 MOV dword ptr [EBX],EAX
004014ea  5d                   POP EBP
004014eb  5f                   POP EDI
004014ec  5e                   POP ESI
004014ed  5b                   POP EBX
004014ee  c3                   RET
; undefined 1 bytes at 004014ef

; ==== FUNCTION FUN_004014f0 entry=004014f0 sig=undefined __register FUN_004014f0(LPVOID param_1, int param_2, undefined4 * param_3)
004014f0  53                   PUSH EBX
004014f1  56                   PUSH ESI
004014f2  57                   PUSH EDI
004014f3  55                   PUSH EBP
004014f4  83c4ec               ADD ESP,-0x14
004014f7  894c2404             MOV dword ptr [ESP + 0x4],ECX
004014fb  891424               MOV dword ptr [ESP],EDX
004014fe  c7442408ffffffff     MOV dword ptr [ESP + 0x8],0xffffffff
00401506  33d2                 XOR EDX,EDX
00401508  8954240c             MOV dword ptr [ESP + 0xc],EDX
0040150c  8be8                 MOV EBP,EAX
0040150e  8b0424               MOV EAX,dword ptr [ESP]
00401511  03c5                 ADD EAX,EBP
00401513  89442410             MOV dword ptr [ESP + 0x10],EAX
00401517  8b1d50e44000         MOV EBX,dword ptr [0x0040e450]
0040151d  eb51                 JMP 0x00401570
0040151f  8b3b                 MOV EDI,dword ptr [EBX]
00401521  8b7308               MOV ESI,dword ptr [EBX + 0x8]
00401524  3bee                 CMP EBP,ESI
00401526  7746                 JA 0x0040156e
00401528  8bc6                 MOV EAX,ESI
0040152a  03430c               ADD EAX,dword ptr [EBX + 0xc]
0040152d  3b442410             CMP EAX,dword ptr [ESP + 0x10]
00401531  773b                 JA 0x0040156e
00401533  3b742408             CMP ESI,dword ptr [ESP + 0x8]
00401537  7304                 JNC 0x0040153d
00401539  89742408             MOV dword ptr [ESP + 0x8],ESI
0040153d  8bc6                 MOV EAX,ESI
0040153f  03430c               ADD EAX,dword ptr [EBX + 0xc]
00401542  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
00401546  7604                 JBE 0x0040154c
00401548  8944240c             MOV dword ptr [ESP + 0xc],EAX
0040154c  6800800000           PUSH 0x8000
00401551  6a00                 PUSH 0x0
00401553  56                   PUSH ESI
00401554  e8effcffff           CALL 0x00401248
00401559  85c0                 TEST EAX,EAX
0040155b  750a                 JNZ 0x00401567
0040155d  c7052ce4400001000000 MOV dword ptr [0x0040e42c],0x1
00401567  8bc3                 MOV EAX,EBX
00401569  e88afdffff           CALL 0x004012f8
0040156e  8bdf                 MOV EBX,EDI
00401570  81fb50e44000         CMP EBX,0x40e450
00401576  75a7                 JNZ 0x0040151f
00401578  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040157c  33d2                 XOR EDX,EDX
0040157e  8910                 MOV dword ptr [EAX],EDX
00401580  837c240c00           CMP dword ptr [ESP + 0xc],0x0
00401585  7419                 JZ 0x004015a0
00401587  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040158b  8b542408             MOV EDX,dword ptr [ESP + 0x8]
0040158f  8910                 MOV dword ptr [EAX],EDX
00401591  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00401595  2b442408             SUB EAX,dword ptr [ESP + 0x8]
00401599  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040159d  894204               MOV dword ptr [EDX + 0x4],EAX
004015a0  83c414               ADD ESP,0x14
004015a3  5d                   POP EBP
004015a4  5f                   POP EDI
004015a5  5e                   POP ESI
004015a6  5b                   POP EBX
004015a7  c3                   RET

; ==== FUNCTION FUN_004015a8 entry=004015a8 sig=undefined __register FUN_004015a8(uint param_1, int param_2, undefined4 * param_3)
004015a8  53                   PUSH EBX
004015a9  56                   PUSH ESI
004015aa  57                   PUSH EDI
004015ab  55                   PUSH EBP
004015ac  83c4f4               ADD ESP,-0xc
004015af  894c2404             MOV dword ptr [ESP + 0x4],ECX
004015b3  891424               MOV dword ptr [ESP],EDX
004015b6  8bd0                 MOV EDX,EAX
004015b8  8bea                 MOV EBP,EDX
004015ba  81e500f0ffff         AND EBP,0xfffff000
004015c0  031424               ADD EDX,dword ptr [ESP]
004015c3  81c2ff0f0000         ADD EDX,0xfff
004015c9  81e200f0ffff         AND EDX,0xfffff000
004015cf  89542408             MOV dword ptr [ESP + 0x8],EDX
004015d3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004015d7  8928                 MOV dword ptr [EAX],EBP
004015d9  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004015dd  2bc5                 SUB EAX,EBP
004015df  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004015e3  894204               MOV dword ptr [EDX + 0x4],EAX
004015e6  8b3550e44000         MOV ESI,dword ptr [0x0040e450]
004015ec  eb3c                 JMP 0x0040162a
004015ee  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
004015f1  8b7e0c               MOV EDI,dword ptr [ESI + 0xc]
004015f4  03fb                 ADD EDI,EBX
004015f6  3beb                 CMP EBP,EBX
004015f8  7602                 JBE 0x004015fc
004015fa  8bdd                 MOV EBX,EBP
004015fc  3b7c2408             CMP EDI,dword ptr [ESP + 0x8]
00401600  7604                 JBE 0x00401606
00401602  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
00401606  3bfb                 CMP EDI,EBX
00401608  761e                 JBE 0x00401628
0040160a  6a04                 PUSH 0x4
0040160c  6800100000           PUSH 0x1000
00401611  2bfb                 SUB EDI,EBX
00401613  57                   PUSH EDI
00401614  53                   PUSH EBX
00401615  e826fcffff           CALL 0x00401240
0040161a  85c0                 TEST EAX,EAX
0040161c  750a                 JNZ 0x00401628
0040161e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401622  33d2                 XOR EDX,EDX
00401624  8910                 MOV dword ptr [EAX],EDX
00401626  eb0a                 JMP 0x00401632
00401628  8b36                 MOV ESI,dword ptr [ESI]
0040162a  81fe50e44000         CMP ESI,0x40e450
00401630  75bc                 JNZ 0x004015ee
00401632  83c40c               ADD ESP,0xc
00401635  5d                   POP EBP
00401636  5f                   POP EDI
00401637  5e                   POP ESI
00401638  5b                   POP EBX
00401639  c3                   RET
; undefined 2 bytes at 0040163a

; ==== FUNCTION FUN_0040163c entry=0040163c sig=undefined __register FUN_0040163c(int param_1, int param_2, undefined4 * param_3)
0040163c  53                   PUSH EBX
0040163d  56                   PUSH ESI
0040163e  57                   PUSH EDI
0040163f  55                   PUSH EBP
00401640  51                   PUSH ECX
00401641  8bd8                 MOV EBX,EAX
00401643  8bf3                 MOV ESI,EBX
00401645  81c6ff0f0000         ADD ESI,0xfff
0040164b  81e600f0ffff         AND ESI,0xfffff000
00401651  893424               MOV dword ptr [ESP],ESI
00401654  8beb                 MOV EBP,EBX
00401656  03ea                 ADD EBP,EDX
00401658  81e500f0ffff         AND EBP,0xfffff000
0040165e  8b0424               MOV EAX,dword ptr [ESP]
00401661  8901                 MOV dword ptr [ECX],EAX
00401663  8bc5                 MOV EAX,EBP
00401665  2b0424               SUB EAX,dword ptr [ESP]
00401668  894104               MOV dword ptr [ECX + 0x4],EAX
0040166b  8b3550e44000         MOV ESI,dword ptr [0x0040e450]
00401671  eb38                 JMP 0x004016ab
00401673  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00401676  8b7e0c               MOV EDI,dword ptr [ESI + 0xc]
00401679  03fb                 ADD EDI,EBX
0040167b  3b1c24               CMP EBX,dword ptr [ESP]
0040167e  7303                 JNC 0x00401683
00401680  8b1c24               MOV EBX,dword ptr [ESP]
00401683  3bef                 CMP EBP,EDI
00401685  7302                 JNC 0x00401689
00401687  8bfd                 MOV EDI,EBP
00401689  3bfb                 CMP EDI,EBX
0040168b  761c                 JBE 0x004016a9
0040168d  6800400000           PUSH 0x4000
00401692  2bfb                 SUB EDI,EBX
00401694  57                   PUSH EDI
00401695  53                   PUSH EBX
00401696  e8adfbffff           CALL 0x00401248
0040169b  85c0                 TEST EAX,EAX
0040169d  750a                 JNZ 0x004016a9
0040169f  c7052ce4400002000000 MOV dword ptr [0x0040e42c],0x2
004016a9  8b36                 MOV ESI,dword ptr [ESI]
004016ab  81fe50e44000         CMP ESI,0x40e450
004016b1  75c0                 JNZ 0x00401673
004016b3  5a                   POP EDX
004016b4  5d                   POP EBP
004016b5  5f                   POP EDI
004016b6  5e                   POP ESI
004016b7  5b                   POP EBX
004016b8  c3                   RET
; undefined 3 bytes at 004016b9

; ==== FUNCTION FUN_004016bc entry=004016bc sig=undefined __register FUN_004016bc(int param_1, int * param_2)
004016bc  53                   PUSH EBX
004016bd  56                   PUSH ESI
004016be  57                   PUSH EDI
004016bf  55                   PUSH EBP
004016c0  83c4f8               ADD ESP,-0x8
004016c3  8bf2                 MOV ESI,EDX
004016c5  8bf8                 MOV EDI,EAX
004016c7  bd60e44000           MOV EBP,0x40e460
004016cc  81c7ff3f0000         ADD EDI,0x3fff
004016d2  81e700c0ffff         AND EDI,0xffffc000
004016d8  8b5d00               MOV EBX,dword ptr [EBP]
004016db  eb33                 JMP 0x00401710
004016dd  3b7b0c               CMP EDI,dword ptr [EBX + 0xc]
004016e0  7f2c                 JG 0x0040170e
004016e2  8bce                 MOV ECX,ESI
004016e4  8bd7                 MOV EDX,EDI
004016e6  8b4308               MOV EAX,dword ptr [EBX + 0x8]
004016e9  e8bafeffff           CALL 0x004015a8
004016ee  833e00               CMP dword ptr [ESI],0x0
004016f1  7450                 JZ 0x00401743
004016f3  8b4604               MOV EAX,dword ptr [ESI + 0x4]
004016f6  014308               ADD dword ptr [EBX + 0x8],EAX
004016f9  8b4604               MOV EAX,dword ptr [ESI + 0x4]
004016fc  29430c               SUB dword ptr [EBX + 0xc],EAX
004016ff  837b0c00             CMP dword ptr [EBX + 0xc],0x0
00401703  753e                 JNZ 0x00401743
00401705  8bc3                 MOV EAX,EBX
00401707  e8ecfbffff           CALL 0x004012f8
0040170c  eb35                 JMP 0x00401743
0040170e  8b1b                 MOV EBX,dword ptr [EBX]
00401710  3bdd                 CMP EBX,EBP
00401712  75c9                 JNZ 0x004016dd
00401714  8bd6                 MOV EDX,ESI
00401716  8bc7                 MOV EAX,EDI
00401718  e8f7fcffff           CALL 0x00401414
0040171d  833e00               CMP dword ptr [ESI],0x0
00401720  7421                 JZ 0x00401743
00401722  8bcc                 MOV ECX,ESP
00401724  8bd6                 MOV EDX,ESI
00401726  8bc5                 MOV EAX,EBP
00401728  e8e3fbffff           CALL 0x00401310
0040172d  833c2400             CMP dword ptr [ESP],0x0
00401731  75a5                 JNZ 0x004016d8
00401733  8bcc                 MOV ECX,ESP
00401735  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00401738  8b06                 MOV EAX,dword ptr [ESI]
0040173a  e8b1fdffff           CALL 0x004014f0
0040173f  33c0                 XOR EAX,EAX
00401741  8906                 MOV dword ptr [ESI],EAX
00401743  59                   POP ECX
00401744  5a                   POP EDX
00401745  5d                   POP EBP
00401746  5f                   POP EDI
00401747  5e                   POP ESI
00401748  5b                   POP EBX
00401749  c3                   RET
; undefined 2 bytes at 0040174a

; ==== FUNCTION FUN_0040174c entry=0040174c sig=undefined __register FUN_0040174c(LPVOID param_1, int param_2, int * param_3)
0040174c  53                   PUSH EBX
0040174d  56                   PUSH ESI
0040174e  57                   PUSH EDI
0040174f  55                   PUSH EBP
00401750  83c4ec               ADD ESP,-0x14
00401753  890c24               MOV dword ptr [ESP],ECX
00401756  8bfa                 MOV EDI,EDX
00401758  8bf0                 MOV ESI,EAX
0040175a  bd60e44000           MOV EBP,0x40e460
0040175f  81c7ff3f0000         ADD EDI,0x3fff
00401765  81e700c0ffff         AND EDI,0xffffc000
0040176b  8b5d00               MOV EBX,dword ptr [EBP]
0040176e  eb02                 JMP 0x00401772
00401770  8b1b                 MOV EBX,dword ptr [EBX]
00401772  3bdd                 CMP EBX,EBP
00401774  7405                 JZ 0x0040177b
00401776  3b7308               CMP ESI,dword ptr [EBX + 0x8]
00401779  75f5                 JNZ 0x00401770
0040177b  3b7308               CMP ESI,dword ptr [EBX + 0x8]
0040177e  7557                 JNZ 0x004017d7
00401780  3b7b0c               CMP EDI,dword ptr [EBX + 0xc]
00401783  0f8e96000000         JLE 0x0040181f
00401789  8d4c2404             LEA ECX,[ESP + 0x4]
0040178d  8bd7                 MOV EDX,EDI
0040178f  2b530c               SUB EDX,dword ptr [EBX + 0xc]
00401792  8b4308               MOV EAX,dword ptr [EBX + 0x8]
00401795  03430c               ADD EAX,dword ptr [EBX + 0xc]
00401798  e8dbfcffff           CALL 0x00401478
0040179d  837c240400           CMP dword ptr [ESP + 0x4],0x0
004017a2  7433                 JZ 0x004017d7
004017a4  8d4c240c             LEA ECX,[ESP + 0xc]
004017a8  8d542404             LEA EDX,[ESP + 0x4]
004017ac  8bc5                 MOV EAX,EBP
004017ae  e85dfbffff           CALL 0x00401310
004017b3  837c240c00           CMP dword ptr [ESP + 0xc],0x0
004017b8  75b1                 JNZ 0x0040176b
004017ba  8d4c240c             LEA ECX,[ESP + 0xc]
004017be  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004017c2  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004017c6  e825fdffff           CALL 0x004014f0
004017cb  8b0424               MOV EAX,dword ptr [ESP]
004017ce  33d2                 XOR EDX,EDX
004017d0  8910                 MOV dword ptr [EAX],EDX
004017d2  e990000000           JMP 0x00401867
004017d7  8d4c2404             LEA ECX,[ESP + 0x4]
004017db  8bd7                 MOV EDX,EDI
004017dd  8bc6                 MOV EAX,ESI
004017df  e894fcffff           CALL 0x00401478
004017e4  837c240400           CMP dword ptr [ESP + 0x4],0x0
004017e9  7434                 JZ 0x0040181f
004017eb  8d4c240c             LEA ECX,[ESP + 0xc]
004017ef  8d542404             LEA EDX,[ESP + 0x4]
004017f3  8bc5                 MOV EAX,EBP
004017f5  e816fbffff           CALL 0x00401310
004017fa  837c240c00           CMP dword ptr [ESP + 0xc],0x0
004017ff  0f8566ffffff         JNZ 0x0040176b
00401805  8d4c240c             LEA ECX,[ESP + 0xc]
00401809  8b542408             MOV EDX,dword ptr [ESP + 0x8]
0040180d  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401811  e8dafcffff           CALL 0x004014f0
00401816  8b0424               MOV EAX,dword ptr [ESP]
00401819  33d2                 XOR EDX,EDX
0040181b  8910                 MOV dword ptr [EAX],EDX
0040181d  eb48                 JMP 0x00401867
0040181f  8b6b08               MOV EBP,dword ptr [EBX + 0x8]
00401822  3bf5                 CMP ESI,EBP
00401824  753a                 JNZ 0x00401860
00401826  3b7b0c               CMP EDI,dword ptr [EBX + 0xc]
00401829  7f35                 JG 0x00401860
0040182b  8b0c24               MOV ECX,dword ptr [ESP]
0040182e  8bd7                 MOV EDX,EDI
00401830  8bc5                 MOV EAX,EBP
00401832  e871fdffff           CALL 0x004015a8
00401837  8b0424               MOV EAX,dword ptr [ESP]
0040183a  833800               CMP dword ptr [EAX],0x0
0040183d  7428                 JZ 0x00401867
0040183f  8b0424               MOV EAX,dword ptr [ESP]
00401842  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00401845  014308               ADD dword ptr [EBX + 0x8],EAX
00401848  8b0424               MOV EAX,dword ptr [ESP]
0040184b  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040184e  29430c               SUB dword ptr [EBX + 0xc],EAX
00401851  837b0c00             CMP dword ptr [EBX + 0xc],0x0
00401855  7510                 JNZ 0x00401867
00401857  8bc3                 MOV EAX,EBX
00401859  e89afaffff           CALL 0x004012f8
0040185e  eb07                 JMP 0x00401867
00401860  8b0424               MOV EAX,dword ptr [ESP]
00401863  33d2                 XOR EDX,EDX
00401865  8910                 MOV dword ptr [EAX],EDX
00401867  83c414               ADD ESP,0x14
0040186a  5d                   POP EBP
0040186b  5f                   POP EDI
0040186c  5e                   POP ESI
0040186d  5b                   POP EBX
0040186e  c3                   RET
; undefined 1 bytes at 0040186f

; ==== FUNCTION FUN_00401870 entry=00401870 sig=undefined __register FUN_00401870(int param_1, int param_2, int * param_3)
00401870  53                   PUSH EBX
00401871  56                   PUSH ESI
00401872  57                   PUSH EDI
00401873  83c4ec               ADD ESP,-0x14
00401876  8bf9                 MOV EDI,ECX
00401878  891424               MOV dword ptr [ESP],EDX
0040187b  8d98ff3f0000         LEA EBX,[EAX + 0x3fff]
00401881  81e300c0ffff         AND EBX,0xffffc000
00401887  8b3424               MOV ESI,dword ptr [ESP]
0040188a  03f0                 ADD ESI,EAX
0040188c  81e600c0ffff         AND ESI,0xffffc000
00401892  3bde                 CMP EBX,ESI
00401894  735b                 JNC 0x004018f1
00401896  8bcf                 MOV ECX,EDI
00401898  8bd6                 MOV EDX,ESI
0040189a  2bd3                 SUB EDX,EBX
0040189c  8bc3                 MOV EAX,EBX
0040189e  e899fdffff           CALL 0x0040163c
004018a3  8d4c2404             LEA ECX,[ESP + 0x4]
004018a7  8bd7                 MOV EDX,EDI
004018a9  b860e44000           MOV EAX,0x40e460
004018ae  e85dfaffff           CALL 0x00401310
004018b3  8b5c2404             MOV EBX,dword ptr [ESP + 0x4]
004018b7  85db                 TEST EBX,EBX
004018b9  741f                 JZ 0x004018da
004018bb  8d4c240c             LEA ECX,[ESP + 0xc]
004018bf  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004018c3  8bc3                 MOV EAX,EBX
004018c5  e826fcffff           CALL 0x004014f0
004018ca  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004018ce  89442404             MOV dword ptr [ESP + 0x4],EAX
004018d2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004018d6  89442408             MOV dword ptr [ESP + 0x8],EAX
004018da  837c240400           CMP dword ptr [ESP + 0x4],0x0
004018df  7414                 JZ 0x004018f5
004018e1  8d542404             LEA EDX,[ESP + 0x4]
004018e5  b860e44000           MOV EAX,0x40e460
004018ea  e895faffff           CALL 0x00401384
004018ef  eb04                 JMP 0x004018f5
004018f1  33c0                 XOR EAX,EAX
004018f3  8907                 MOV dword ptr [EDI],EAX
004018f5  83c414               ADD ESP,0x14
004018f8  5f                   POP EDI
004018f9  5e                   POP ESI
004018fa  5b                   POP EBX
004018fb  c3                   RET

; ==== FUNCTION FUN_004018fc entry=004018fc sig=undefined __register FUN_004018fc(void)
004018fc  55                   PUSH EBP
004018fd  8bec                 MOV EBP,ESP
004018ff  33d2                 XOR EDX,EDX
00401901  55                   PUSH EBP
00401902  68b2194000           PUSH 0x4019b2
00401907  64ff32               PUSH dword ptr FS:[EDX]
0040190a  648922               MOV dword ptr FS:[EDX],ESP
0040190d  6830e44000           PUSH 0x40e430
00401912  e839f9ffff           CALL 0x00401250
00401917  803d41e0400000       CMP byte ptr [0x0040e041],0x0
0040191e  740a                 JZ 0x0040192a
00401920  6830e44000           PUSH 0x40e430
00401925  e82ef9ffff           CALL 0x00401258
0040192a  b850e44000           MOV EAX,0x40e450
0040192f  e88cf9ffff           CALL 0x004012c0
00401934  b860e44000           MOV EAX,0x40e460
00401939  e882f9ffff           CALL 0x004012c0
0040193e  b88ce44000           MOV EAX,0x40e48c
00401943  e878f9ffff           CALL 0x004012c0
00401948  68f80f0000           PUSH 0xff8
0040194d  6a00                 PUSH 0x0
0040194f  e8dcf8ffff           CALL 0x00401230
00401954  a388e44000           MOV [0x0040e488],EAX
00401959  833d88e4400000       CMP dword ptr [0x0040e488],0x0
00401960  742f                 JZ 0x00401991
00401962  b803000000           MOV EAX,0x3
00401967  8b1588e44000         MOV EDX,dword ptr [0x0040e488]
0040196d  33c9                 XOR ECX,ECX
0040196f  894c82f4             MOV dword ptr [EDX + EAX*0x4 + -0xc],ECX
00401973  40                   INC EAX
00401974  3d01040000           CMP EAX,0x401
00401979  75ec                 JNZ 0x00401967
0040197b  b870e44000           MOV EAX,0x40e470
00401980  894004               MOV dword ptr [EAX + 0x4],EAX
00401983  8900                 MOV dword ptr [EAX],EAX
00401985  a37ce44000           MOV [0x0040e47c],EAX
0040198a  c60528e4400001       MOV byte ptr [0x0040e428],0x1
00401991  33c0                 XOR EAX,EAX
00401993  5a                   POP EDX
00401994  59                   POP ECX
00401995  59                   POP ECX
00401996  648910               MOV dword ptr FS:[EAX],EDX
00401999  68b9194000           PUSH 0x4019b9
0040199e  803d41e0400000       CMP byte ptr [0x0040e041],0x0
004019a5  740a                 JZ 0x004019b1
004019a7  6830e44000           PUSH 0x40e430
004019ac  e8aff8ffff           CALL 0x00401260
004019b1  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=004019b2 sig=undefined4 __register thunk_FUN_00402cf8(void)
004019b2  e941130000           JMP 0x00402cf8
; undefined 2 bytes at 004019b7

; ==== FUNCTION FUN_004019b9 entry=004019b9 sig=undefined FUN_004019b9(void)
004019b9  a028e44000           MOV AL,[0x0040e428]
004019be  5d                   POP EBP
004019bf  c3                   RET

; ==== FUNCTION FUN_004019c0 entry=004019c0 sig=undefined __register FUN_004019c0(void)
004019c0  55                   PUSH EBP
004019c1  8bec                 MOV EBP,ESP
004019c3  53                   PUSH EBX
004019c4  803d28e4400000       CMP byte ptr [0x0040e428],0x0
004019cb  0f84cc000000         JZ 0x00401a9d
004019d1  33d2                 XOR EDX,EDX
004019d3  55                   PUSH EBP
004019d4  68961a4000           PUSH 0x401a96
004019d9  64ff32               PUSH dword ptr FS:[EDX]
004019dc  648922               MOV dword ptr FS:[EDX],ESP
004019df  803d41e0400000       CMP byte ptr [0x0040e041],0x0
004019e6  740a                 JZ 0x004019f2
004019e8  6830e44000           PUSH 0x40e430
004019ed  e866f8ffff           CALL 0x00401258
004019f2  c60528e4400000       MOV byte ptr [0x0040e428],0x0
004019f9  a188e44000           MOV EAX,[0x0040e488]
004019fe  50                   PUSH EAX
004019ff  e834f8ffff           CALL 0x00401238
00401a04  33c0                 XOR EAX,EAX
00401a06  a388e44000           MOV [0x0040e488],EAX
00401a0b  8b1d50e44000         MOV EBX,dword ptr [0x0040e450]
00401a11  eb12                 JMP 0x00401a25
00401a13  6800800000           PUSH 0x8000
00401a18  6a00                 PUSH 0x0
00401a1a  8b4308               MOV EAX,dword ptr [EBX + 0x8]
00401a1d  50                   PUSH EAX
00401a1e  e825f8ffff           CALL 0x00401248
00401a23  8b1b                 MOV EBX,dword ptr [EBX]
00401a25  81fb50e44000         CMP EBX,0x40e450
00401a2b  75e6                 JNZ 0x00401a13
00401a2d  b850e44000           MOV EAX,0x40e450
00401a32  e889f8ffff           CALL 0x004012c0
00401a37  b860e44000           MOV EAX,0x40e460
00401a3c  e87ff8ffff           CALL 0x004012c0
00401a41  b88ce44000           MOV EAX,0x40e48c
00401a46  e875f8ffff           CALL 0x004012c0
00401a4b  a148e44000           MOV EAX,[0x0040e448]
00401a50  85c0                 TEST EAX,EAX
00401a52  7417                 JZ 0x00401a6b
00401a54  8b10                 MOV EDX,dword ptr [EAX]
00401a56  891548e44000         MOV dword ptr [0x0040e448],EDX
00401a5c  50                   PUSH EAX
00401a5d  e8d6f7ffff           CALL 0x00401238
00401a62  a148e44000           MOV EAX,[0x0040e448]
00401a67  85c0                 TEST EAX,EAX
00401a69  75e9                 JNZ 0x00401a54
00401a6b  33c0                 XOR EAX,EAX
00401a6d  5a                   POP EDX
00401a6e  59                   POP ECX
00401a6f  59                   POP ECX
00401a70  648910               MOV dword ptr FS:[EAX],EDX
00401a73  689d1a4000           PUSH 0x401a9d
00401a78  803d41e0400000       CMP byte ptr [0x0040e041],0x0
00401a7f  740a                 JZ 0x00401a8b
00401a81  6830e44000           PUSH 0x40e430
00401a86  e8d5f7ffff           CALL 0x00401260
00401a8b  6830e44000           PUSH 0x40e430
00401a90  e8d3f7ffff           CALL 0x00401268
00401a95  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00401a96 sig=undefined4 __register thunk_FUN_00402cf8(void)
00401a96  e95d120000           JMP 0x00402cf8
; undefined 2 bytes at 00401a9b
00401a9d  5b                   POP EBX
00401a9e  5d                   POP EBP
00401a9f  c3                   RET

; ==== FUNCTION FUN_00401aa0 entry=00401aa0 sig=undefined __register FUN_00401aa0(int * param_1)
00401aa0  53                   PUSH EBX
00401aa1  3b057ce44000         CMP EAX,dword ptr [0x0040e47c]
00401aa7  7509                 JNZ 0x00401ab2
00401aa9  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00401aac  89157ce44000         MOV dword ptr [0x0040e47c],EDX
00401ab2  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00401ab5  8b4808               MOV ECX,dword ptr [EAX + 0x8]
00401ab8  81f900100000         CMP ECX,0x1000
00401abe  7f38                 JG 0x00401af8
00401ac0  3bc2                 CMP EAX,EDX
00401ac2  7517                 JNZ 0x00401adb
00401ac4  85c9                 TEST ECX,ECX
00401ac6  7903                 JNS 0x00401acb
00401ac8  83c103               ADD ECX,0x3
00401acb  c1f902               SAR ECX,0x2
00401ace  a188e44000           MOV EAX,[0x0040e488]
00401ad3  33d2                 XOR EDX,EDX
00401ad5  895488f4             MOV dword ptr [EAX + ECX*0x4 + -0xc],EDX
00401ad9  eb24                 JMP 0x00401aff
00401adb  85c9                 TEST ECX,ECX
00401add  7903                 JNS 0x00401ae2
00401adf  83c103               ADD ECX,0x3
00401ae2  c1f902               SAR ECX,0x2
00401ae5  8b1d88e44000         MOV EBX,dword ptr [0x0040e488]
00401aeb  89548bf4             MOV dword ptr [EBX + ECX*0x4 + -0xc],EDX
00401aef  8b00                 MOV EAX,dword ptr [EAX]
00401af1  8902                 MOV dword ptr [EDX],EAX
00401af3  895004               MOV dword ptr [EAX + 0x4],EDX
00401af6  5b                   POP EBX
00401af7  c3                   RET
00401af8  8b00                 MOV EAX,dword ptr [EAX]
00401afa  8902                 MOV dword ptr [EDX],EAX
00401afc  895004               MOV dword ptr [EAX + 0x4],EDX
00401aff  5b                   POP EBX
00401b00  c3                   RET
; undefined 3 bytes at 00401b01

; ==== FUNCTION FUN_00401b04 entry=00401b04 sig=undefined4 * __register FUN_00401b04(uint param_1)
00401b04  8b158ce44000         MOV EDX,dword ptr [0x0040e48c]
00401b0a  eb10                 JMP 0x00401b1c
00401b0c  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
00401b0f  3bc1                 CMP EAX,ECX
00401b11  7207                 JC 0x00401b1a
00401b13  034a0c               ADD ECX,dword ptr [EDX + 0xc]
00401b16  3bc1                 CMP EAX,ECX
00401b18  7216                 JC 0x00401b30
00401b1a  8b12                 MOV EDX,dword ptr [EDX]
00401b1c  81fa8ce44000         CMP EDX,0x40e48c
00401b22  75e8                 JNZ 0x00401b0c
00401b24  c7052ce4400003000000 MOV dword ptr [0x0040e42c],0x3
00401b2e  33d2                 XOR EDX,EDX
00401b30  8bc2                 MOV EAX,EDX
00401b32  c3                   RET
; undefined 1 bytes at 00401b33

; ==== FUNCTION FUN_00401b34 entry=00401b34 sig=undefined __register FUN_00401b34(uint * param_1, uint param_2)
00401b34  53                   PUSH EBX
00401b35  8bca                 MOV ECX,EDX
00401b37  83e904               SUB ECX,0x4
00401b3a  8d1c01               LEA EBX,[ECX + EAX*0x1]
00401b3d  83fa10               CMP EDX,0x10
00401b40  7c0f                 JL 0x00401b51
00401b42  c70307000080         MOV dword ptr [EBX],0x80000007
00401b48  8bd1                 MOV EDX,ECX
00401b4a  e8a1010000           CALL 0x00401cf0
00401b4f  5b                   POP EBX
00401b50  c3                   RET
00401b51  83fa04               CMP EDX,0x4
00401b54  7c0c                 JL 0x00401b62
00401b56  8bca                 MOV ECX,EDX
00401b58  81c902000080         OR ECX,0x80000002
00401b5e  8908                 MOV dword ptr [EAX],ECX
00401b60  890b                 MOV dword ptr [EBX],ECX
00401b62  5b                   POP EBX
00401b63  c3                   RET

; ==== FUNCTION FUN_00401b64 entry=00401b64 sig=undefined __register FUN_00401b64(int param_1)
00401b64  ff051ce44000         INC dword ptr [0x0040e41c]
00401b6a  8bd0                 MOV EDX,EAX
00401b6c  83ea04               SUB EDX,0x4
00401b6f  8b12                 MOV EDX,dword ptr [EDX]
00401b71  81e2fcffff7f         AND EDX,0x7ffffffc
00401b77  83ea04               SUB EDX,0x4
00401b7a  011520e44000         ADD dword ptr [0x0040e420],EDX
00401b80  e8d3050000           CALL 0x00402158
00401b85  c3                   RET
; undefined 2 bytes at 00401b86

; ==== FUNCTION FUN_00401b88 entry=00401b88 sig=undefined __register FUN_00401b88(uint * param_1, uint param_2)
00401b88  83fa0c               CMP EDX,0xc
00401b8b  7c0e                 JL 0x00401b9b
00401b8d  83ca02               OR EDX,0x2
00401b90  8910                 MOV dword ptr [EAX],EDX
00401b92  83c004               ADD EAX,0x4
00401b95  e8caffffff           CALL 0x00401b64
00401b9a  c3                   RET
00401b9b  83fa04               CMP EDX,0x4
00401b9e  7c0a                 JL 0x00401baa
00401ba0  8bca                 MOV ECX,EDX
00401ba2  81c902000080         OR ECX,0x80000002
00401ba8  8908                 MOV dword ptr [EAX],ECX
00401baa  03c2                 ADD EAX,EDX
00401bac  8320fe               AND dword ptr [EAX],0xfffffffe
00401baf  c3                   RET

; ==== FUNCTION FUN_00401bb0 entry=00401bb0 sig=uint __register FUN_00401bb0(int param_1)
00401bb0  53                   PUSH EBX
00401bb1  56                   PUSH ESI
00401bb2  8bd0                 MOV EDX,EAX
00401bb4  83ea04               SUB EDX,0x4
00401bb7  8b12                 MOV EDX,dword ptr [EDX]
00401bb9  8bca                 MOV ECX,EDX
00401bbb  81e102000080         AND ECX,0x80000002
00401bc1  81f902000080         CMP ECX,0x80000002
00401bc7  740a                 JZ 0x00401bd3
00401bc9  c7052ce4400004000000 MOV dword ptr [0x0040e42c],0x4
00401bd3  8bda                 MOV EBX,EDX
00401bd5  81e3fcffff7f         AND EBX,0x7ffffffc
00401bdb  2bc3                 SUB EAX,EBX
00401bdd  8bc8                 MOV ECX,EAX
00401bdf  3311                 XOR EDX,dword ptr [ECX]
00401be1  f7c2feffffff         TEST EDX,0xfffffffe
00401be7  740a                 JZ 0x00401bf3
00401be9  c7052ce4400005000000 MOV dword ptr [0x0040e42c],0x5
00401bf3  f60101               TEST byte ptr [ECX],0x1
00401bf6  7420                 JZ 0x00401c18
00401bf8  8bd0                 MOV EDX,EAX
00401bfa  83ea0c               SUB EDX,0xc
00401bfd  8b7208               MOV ESI,dword ptr [EDX + 0x8]
00401c00  2bc6                 SUB EAX,ESI
00401c02  3b7008               CMP ESI,dword ptr [EAX + 0x8]
00401c05  740a                 JZ 0x00401c11
00401c07  c7052ce4400006000000 MOV dword ptr [0x0040e42c],0x6
00401c11  e88afeffff           CALL 0x00401aa0
00401c16  03de                 ADD EBX,ESI
00401c18  8bc3                 MOV EAX,EBX
00401c1a  5e                   POP ESI
00401c1b  5b                   POP EBX
00401c1c  c3                   RET
; undefined 3 bytes at 00401c1d

; ==== FUNCTION FUN_00401c20 entry=00401c20 sig=uint __register FUN_00401c20(uint * param_1)
00401c20  53                   PUSH EBX
00401c21  56                   PUSH ESI
00401c22  57                   PUSH EDI
00401c23  8bd8                 MOV EBX,EAX
00401c25  33ff                 XOR EDI,EDI
00401c27  8b03                 MOV EAX,dword ptr [EBX]
00401c29  a900000080           TEST EAX,0x80000000
00401c2e  740b                 JZ 0x00401c3b
00401c30  25fcffff7f           AND EAX,0x7ffffffc
00401c35  03f8                 ADD EDI,EAX
00401c37  03d8                 ADD EBX,EAX
00401c39  8b03                 MOV EAX,dword ptr [EBX]
00401c3b  a802                 TEST AL,0x2
00401c3d  7513                 JNZ 0x00401c52
00401c3f  8bf3                 MOV ESI,EBX
00401c41  8bc6                 MOV EAX,ESI
00401c43  e858feffff           CALL 0x00401aa0
00401c48  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00401c4b  03f8                 ADD EDI,EAX
00401c4d  03d8                 ADD EBX,EAX
00401c4f  8323fe               AND dword ptr [EBX],0xfffffffe
00401c52  8bc7                 MOV EAX,EDI
00401c54  5f                   POP EDI
00401c55  5e                   POP ESI
00401c56  5b                   POP EBX
00401c57  c3                   RET

; ==== FUNCTION FUN_00401c58 entry=00401c58 sig=undefined4 __register FUN_00401c58(uint * param_1, int param_2)
00401c58  53                   PUSH EBX
00401c59  56                   PUSH ESI
00401c5a  57                   PUSH EDI
00401c5b  55                   PUSH EBP
00401c5c  83c4f8               ADD ESP,-0x8
00401c5f  8bfa                 MOV EDI,EDX
00401c61  8bf0                 MOV ESI,EAX
00401c63  8bc6                 MOV EAX,ESI
00401c65  e89afeffff           CALL 0x00401b04
00401c6a  8bd8                 MOV EBX,EAX
00401c6c  8b6b08               MOV EBP,dword ptr [EBX + 0x8]
00401c6f  8bc5                 MOV EAX,EBP
00401c71  03430c               ADD EAX,dword ptr [EBX + 0xc]
00401c74  8bd0                 MOV EDX,EAX
00401c76  8d0c37               LEA ECX,[EDI + ESI*0x1]
00401c79  2bd1                 SUB EDX,ECX
00401c7b  83fa0c               CMP EDX,0xc
00401c7e  7f04                 JG 0x00401c84
00401c80  8bf8                 MOV EDI,EAX
00401c82  2bfe                 SUB EDI,ESI
00401c84  8bc6                 MOV EAX,ESI
00401c86  2bc5                 SUB EAX,EBP
00401c88  83f80c               CMP EAX,0xc
00401c8b  7d12                 JGE 0x00401c9f
00401c8d  8bcc                 MOV ECX,ESP
00401c8f  8bd6                 MOV EDX,ESI
00401c91  2b5308               SUB EDX,dword ptr [EBX + 0x8]
00401c94  03d7                 ADD EDX,EDI
00401c96  8bc5                 MOV EAX,EBP
00401c98  e8d3fbffff           CALL 0x00401870
00401c9d  eb0f                 JMP 0x00401cae
00401c9f  8bcc                 MOV ECX,ESP
00401ca1  8bd7                 MOV EDX,EDI
00401ca3  83ea04               SUB EDX,0x4
00401ca6  8d4604               LEA EAX,[ESI + 0x4]
00401ca9  e8c2fbffff           CALL 0x00401870
00401cae  8b2c24               MOV EBP,dword ptr [ESP]
00401cb1  85ed                 TEST EBP,EBP
00401cb3  7504                 JNZ 0x00401cb9
00401cb5  33c0                 XOR EAX,EAX
00401cb7  eb30                 JMP 0x00401ce9
00401cb9  8bd5                 MOV EDX,EBP
00401cbb  2bd6                 SUB EDX,ESI
00401cbd  8bc6                 MOV EAX,ESI
00401cbf  e870feffff           CALL 0x00401b34
00401cc4  8bc5                 MOV EAX,EBP
00401cc6  03442404             ADD EAX,dword ptr [ESP + 0x4]
00401cca  8b5308               MOV EDX,dword ptr [EBX + 0x8]
00401ccd  03530c               ADD EDX,dword ptr [EBX + 0xc]
00401cd0  3bc2                 CMP EAX,EDX
00401cd2  730a                 JNC 0x00401cde
00401cd4  8d1437               LEA EDX,[EDI + ESI*0x1]
00401cd7  2bd0                 SUB EDX,EAX
00401cd9  e8aafeffff           CALL 0x00401b88
00401cde  8bd4                 MOV EDX,ESP
00401ce0  8bc3                 MOV EAX,EBX
00401ce2  e89df6ffff           CALL 0x00401384
00401ce7  b001                 MOV AL,0x1
00401ce9  59                   POP ECX
00401cea  5a                   POP EDX
00401ceb  5d                   POP EBP
00401cec  5f                   POP EDI
00401ced  5e                   POP ESI
00401cee  5b                   POP EBX
00401cef  c3                   RET

; ==== FUNCTION FUN_00401cf0 entry=00401cf0 sig=undefined __register FUN_00401cf0(uint * param_1, uint param_2)
00401cf0  53                   PUSH EBX
00401cf1  56                   PUSH ESI
00401cf2  57                   PUSH EDI
00401cf3  8bf2                 MOV ESI,EDX
00401cf5  8bf8                 MOV EDI,EAX
00401cf7  8bdf                 MOV EBX,EDI
00401cf9  897308               MOV dword ptr [EBX + 0x8],ESI
00401cfc  8bc3                 MOV EAX,EBX
00401cfe  03c6                 ADD EAX,ESI
00401d00  83e80c               SUB EAX,0xc
00401d03  897008               MOV dword ptr [EAX + 0x8],ESI
00401d06  81fe00100000         CMP ESI,0x1000
00401d0c  7f37                 JG 0x00401d45
00401d0e  8bd6                 MOV EDX,ESI
00401d10  85d2                 TEST EDX,EDX
00401d12  7903                 JNS 0x00401d17
00401d14  83c203               ADD EDX,0x3
00401d17  c1fa02               SAR EDX,0x2
00401d1a  a188e44000           MOV EAX,[0x0040e488]
00401d1f  8b4490f4             MOV EAX,dword ptr [EAX + EDX*0x4 + -0xc]
00401d23  85c0                 TEST EAX,EAX
00401d25  7510                 JNZ 0x00401d37
00401d27  a188e44000           MOV EAX,[0x0040e488]
00401d2c  895c90f4             MOV dword ptr [EAX + EDX*0x4 + -0xc],EBX
00401d30  895b04               MOV dword ptr [EBX + 0x4],EBX
00401d33  891b                 MOV dword ptr [EBX],EBX
00401d35  eb3a                 JMP 0x00401d71
00401d37  8b10                 MOV EDX,dword ptr [EAX]
00401d39  894304               MOV dword ptr [EBX + 0x4],EAX
00401d3c  8913                 MOV dword ptr [EBX],EDX
00401d3e  8918                 MOV dword ptr [EAX],EBX
00401d40  895a04               MOV dword ptr [EDX + 0x4],EBX
00401d43  eb2c                 JMP 0x00401d71
00401d45  81fe003c0000         CMP ESI,0x3c00
00401d4b  7c0d                 JL 0x00401d5a
00401d4d  8bd6                 MOV EDX,ESI
00401d4f  8bc7                 MOV EAX,EDI
00401d51  e802ffffff           CALL 0x00401c58
00401d56  84c0                 TEST AL,AL
00401d58  7517                 JNZ 0x00401d71
00401d5a  a17ce44000           MOV EAX,[0x0040e47c]
00401d5f  891d7ce44000         MOV dword ptr [0x0040e47c],EBX
00401d65  8b10                 MOV EDX,dword ptr [EAX]
00401d67  894304               MOV dword ptr [EBX + 0x4],EAX
00401d6a  8913                 MOV dword ptr [EBX],EDX
00401d6c  8918                 MOV dword ptr [EAX],EBX
00401d6e  895a04               MOV dword ptr [EDX + 0x4],EBX
00401d71  5f                   POP EDI
00401d72  5e                   POP ESI
00401d73  5b                   POP EBX
00401d74  c3                   RET
; undefined 3 bytes at 00401d75

; ==== FUNCTION FUN_00401d78 entry=00401d78 sig=undefined __register FUN_00401d78(void)
00401d78  833d80e4400000       CMP dword ptr [0x0040e480],0x0
00401d7f  7e40                 JLE 0x00401dc1
00401d81  833d80e440000c       CMP dword ptr [0x0040e480],0xc
00401d88  7d0c                 JGE 0x00401d96
00401d8a  c7052ce4400007000000 MOV dword ptr [0x0040e42c],0x7
00401d94  eb2b                 JMP 0x00401dc1
00401d96  a180e44000           MOV EAX,[0x0040e480]
00401d9b  83c802               OR EAX,0x2
00401d9e  8b1584e44000         MOV EDX,dword ptr [0x0040e484]
00401da4  8902                 MOV dword ptr [EDX],EAX
00401da6  a184e44000           MOV EAX,[0x0040e484]
00401dab  83c004               ADD EAX,0x4
00401dae  e8b1fdffff           CALL 0x00401b64
00401db3  33c0                 XOR EAX,EAX
00401db5  a384e44000           MOV [0x0040e484],EAX
00401dba  33c0                 XOR EAX,EAX
00401dbc  a380e44000           MOV [0x0040e480],EAX
00401dc1  c3                   RET
; undefined 2 bytes at 00401dc2

; ==== FUNCTION FUN_00401dc4 entry=00401dc4 sig=undefined4 __register FUN_00401dc4(uint * param_1)
00401dc4  53                   PUSH EBX
00401dc5  56                   PUSH ESI
00401dc6  57                   PUSH EDI
00401dc7  83c4f0               ADD ESP,-0x10
00401dca  8bf0                 MOV ESI,EAX
00401dcc  8d3c24               LEA EDI,[ESP]
00401dcf  a5                   MOVSD ES:EDI,ESI
00401dd0  a5                   MOVSD ES:EDI,ESI
00401dd1  8bfc                 MOV EDI,ESP
00401dd3  e8a0ffffff           CALL 0x00401d78
00401dd8  8d4c2408             LEA ECX,[ESP + 0x8]
00401ddc  8bd7                 MOV EDX,EDI
00401dde  b88ce44000           MOV EAX,0x40e48c
00401de3  e828f5ffff           CALL 0x00401310
00401de8  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
00401dec  85db                 TEST EBX,EBX
00401dee  7504                 JNZ 0x00401df4
00401df0  33c0                 XOR EAX,EAX
00401df2  eb52                 JMP 0x00401e46
00401df4  8b07                 MOV EAX,dword ptr [EDI]
00401df6  3bd8                 CMP EBX,EAX
00401df8  730a                 JNC 0x00401e04
00401dfa  e8b1fdffff           CALL 0x00401bb0
00401dff  2907                 SUB dword ptr [EDI],EAX
00401e01  014704               ADD dword ptr [EDI + 0x4],EAX
00401e04  8b07                 MOV EAX,dword ptr [EDI]
00401e06  034704               ADD EAX,dword ptr [EDI + 0x4]
00401e09  8bf3                 MOV ESI,EBX
00401e0b  0374240c             ADD ESI,dword ptr [ESP + 0xc]
00401e0f  3bc6                 CMP EAX,ESI
00401e11  7308                 JNC 0x00401e1b
00401e13  e808feffff           CALL 0x00401c20
00401e18  014704               ADD dword ptr [EDI + 0x4],EAX
00401e1b  8b07                 MOV EAX,dword ptr [EDI]
00401e1d  034704               ADD EAX,dword ptr [EDI + 0x4]
00401e20  3bf0                 CMP ESI,EAX
00401e22  7511                 JNZ 0x00401e35
00401e24  83e804               SUB EAX,0x4
00401e27  ba04000000           MOV EDX,0x4
00401e2c  e803fdffff           CALL 0x00401b34
00401e31  836f0404             SUB dword ptr [EDI + 0x4],0x4
00401e35  8b07                 MOV EAX,dword ptr [EDI]
00401e37  a384e44000           MOV [0x0040e484],EAX
00401e3c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00401e3f  a380e44000           MOV [0x0040e480],EAX
00401e44  b001                 MOV AL,0x1
00401e46  83c410               ADD ESP,0x10
00401e49  5f                   POP EDI
00401e4a  5e                   POP ESI
00401e4b  5b                   POP EBX
00401e4c  c3                   RET
; undefined 3 bytes at 00401e4d

; ==== FUNCTION FUN_00401e50 entry=00401e50 sig=undefined4 __register FUN_00401e50(int param_1)
00401e50  53                   PUSH EBX
00401e51  83c4f8               ADD ESP,-0x8
00401e54  8bd8                 MOV EBX,EAX
00401e56  8bd4                 MOV EDX,ESP
00401e58  8d4304               LEA EAX,[EBX + 0x4]
00401e5b  e85cf8ffff           CALL 0x004016bc
00401e60  833c2400             CMP dword ptr [ESP],0x0
00401e64  740b                 JZ 0x00401e71
00401e66  8bc4                 MOV EAX,ESP
00401e68  e857ffffff           CALL 0x00401dc4
00401e6d  84c0                 TEST AL,AL
00401e6f  7504                 JNZ 0x00401e75
00401e71  33c0                 XOR EAX,EAX
00401e73  eb02                 JMP 0x00401e77
00401e75  b001                 MOV AL,0x1
00401e77  59                   POP ECX
00401e78  5a                   POP EDX
00401e79  5b                   POP EBX
00401e7a  c3                   RET
; undefined 1 bytes at 00401e7b

; ==== FUNCTION FUN_00401e7c entry=00401e7c sig=undefined4 __register FUN_00401e7c(LPVOID param_1, int param_2)
00401e7c  53                   PUSH EBX
00401e7d  56                   PUSH ESI
00401e7e  83c4f8               ADD ESP,-0x8
00401e81  8bf2                 MOV ESI,EDX
00401e83  8bd8                 MOV EBX,EAX
00401e85  8bcc                 MOV ECX,ESP
00401e87  8d5604               LEA EDX,[ESI + 0x4]
00401e8a  8bc3                 MOV EAX,EBX
00401e8c  e8bbf8ffff           CALL 0x0040174c
00401e91  833c2400             CMP dword ptr [ESP],0x0
00401e95  740b                 JZ 0x00401ea2
00401e97  8bc4                 MOV EAX,ESP
00401e99  e826ffffff           CALL 0x00401dc4
00401e9e  84c0                 TEST AL,AL
00401ea0  7504                 JNZ 0x00401ea6
00401ea2  33c0                 XOR EAX,EAX
00401ea4  eb02                 JMP 0x00401ea8
00401ea6  b001                 MOV AL,0x1
00401ea8  59                   POP ECX
00401ea9  5a                   POP EDX
00401eaa  5e                   POP ESI
00401eab  5b                   POP EBX
00401eac  c3                   RET
; undefined 3 bytes at 00401ead

; ==== FUNCTION FUN_00401eb0 entry=00401eb0 sig=int __register FUN_00401eb0(int param_1)
00401eb0  33d2                 XOR EDX,EDX
00401eb2  85c0                 TEST EAX,EAX
00401eb4  7903                 JNS 0x00401eb9
00401eb6  83c003               ADD EAX,0x3
00401eb9  c1f802               SAR EAX,0x2
00401ebc  3d00040000           CMP EAX,0x400
00401ec1  7f16                 JG 0x00401ed9
00401ec3  8b1588e44000         MOV EDX,dword ptr [0x0040e488]
00401ec9  8b5482f4             MOV EDX,dword ptr [EDX + EAX*0x4 + -0xc]
00401ecd  85d2                 TEST EDX,EDX
00401ecf  7508                 JNZ 0x00401ed9
00401ed1  40                   INC EAX
00401ed2  3d01040000           CMP EAX,0x401
00401ed7  75ea                 JNZ 0x00401ec3
00401ed9  8bc2                 MOV EAX,EDX
00401edb  c3                   RET

; ==== FUNCTION FUN_00401edc entry=00401edc sig=uint * __register FUN_00401edc(uint param_1)
00401edc  53                   PUSH EBX
00401edd  56                   PUSH ESI
00401ede  57                   PUSH EDI
00401edf  55                   PUSH EBP
00401ee0  8bf0                 MOV ESI,EAX
00401ee2  bf7ce44000           MOV EDI,0x40e47c
00401ee7  bd80e44000           MOV EBP,0x40e480
00401eec  8b1d74e44000         MOV EBX,dword ptr [0x0040e474]
00401ef2  3b7308               CMP ESI,dword ptr [EBX + 0x8]
00401ef5  0f8e84000000         JLE 0x00401f7f
00401efb  8b1f                 MOV EBX,dword ptr [EDI]
00401efd  8b4308               MOV EAX,dword ptr [EBX + 0x8]
00401f00  3bf0                 CMP ESI,EAX
00401f02  7e7b                 JLE 0x00401f7f
00401f04  897308               MOV dword ptr [EBX + 0x8],ESI
00401f07  8b5b04               MOV EBX,dword ptr [EBX + 0x4]
00401f0a  3b7308               CMP ESI,dword ptr [EBX + 0x8]
00401f0d  7ff8                 JG 0x00401f07
00401f0f  8b17                 MOV EDX,dword ptr [EDI]
00401f11  894208               MOV dword ptr [EDX + 0x8],EAX
00401f14  3b1f                 CMP EBX,dword ptr [EDI]
00401f16  7404                 JZ 0x00401f1c
00401f18  891f                 MOV dword ptr [EDI],EBX
00401f1a  eb63                 JMP 0x00401f7f
00401f1c  81fe00100000         CMP ESI,0x1000
00401f22  7f0d                 JG 0x00401f31
00401f24  8bc6                 MOV EAX,ESI
00401f26  e885ffffff           CALL 0x00401eb0
00401f2b  8bd8                 MOV EBX,EAX
00401f2d  85db                 TEST EBX,EBX
00401f2f  754e                 JNZ 0x00401f7f
00401f31  8bc6                 MOV EAX,ESI
00401f33  e818ffffff           CALL 0x00401e50
00401f38  84c0                 TEST AL,AL
00401f3a  7507                 JNZ 0x00401f43
00401f3c  33c0                 XOR EAX,EAX
00401f3e  e988000000           JMP 0x00401fcb
00401f43  3b7500               CMP ESI,dword ptr [EBP]
00401f46  7fa4                 JG 0x00401eec
00401f48  297500               SUB dword ptr [EBP],ESI
00401f4b  837d000c             CMP dword ptr [EBP],0xc
00401f4f  7d08                 JGE 0x00401f59
00401f51  037500               ADD ESI,dword ptr [EBP]
00401f54  33c0                 XOR EAX,EAX
00401f56  894500               MOV dword ptr [EBP],EAX
00401f59  a184e44000           MOV EAX,[0x0040e484]
00401f5e  013584e44000         ADD dword ptr [0x0040e484],ESI
00401f64  8bd6                 MOV EDX,ESI
00401f66  83ca02               OR EDX,0x2
00401f69  8910                 MOV dword ptr [EAX],EDX
00401f6b  83c004               ADD EAX,0x4
00401f6e  ff051ce44000         INC dword ptr [0x0040e41c]
00401f74  83ee04               SUB ESI,0x4
00401f77  013520e44000         ADD dword ptr [0x0040e420],ESI
00401f7d  eb4c                 JMP 0x00401fcb
00401f7f  8bc3                 MOV EAX,EBX
00401f81  e81afbffff           CALL 0x00401aa0
00401f86  8b5308               MOV EDX,dword ptr [EBX + 0x8]
00401f89  8bc2                 MOV EAX,EDX
00401f8b  2bc6                 SUB EAX,ESI
00401f8d  83f80c               CMP EAX,0xc
00401f90  7c0c                 JL 0x00401f9e
00401f92  8bd3                 MOV EDX,EBX
00401f94  03d6                 ADD EDX,ESI
00401f96  92                   XCHG EAX,EDX
00401f97  e854fdffff           CALL 0x00401cf0
00401f9c  eb12                 JMP 0x00401fb0
00401f9e  8bf2                 MOV ESI,EDX
00401fa0  3b1f                 CMP EBX,dword ptr [EDI]
00401fa2  7505                 JNZ 0x00401fa9
00401fa4  8b4304               MOV EAX,dword ptr [EBX + 0x4]
00401fa7  8907                 MOV dword ptr [EDI],EAX
00401fa9  8bc3                 MOV EAX,EBX
00401fab  03c6                 ADD EAX,ESI
00401fad  8320fe               AND dword ptr [EAX],0xfffffffe
00401fb0  8bc3                 MOV EAX,EBX
00401fb2  8bd6                 MOV EDX,ESI
00401fb4  83ca02               OR EDX,0x2
00401fb7  8910                 MOV dword ptr [EAX],EDX
00401fb9  83c004               ADD EAX,0x4
00401fbc  ff051ce44000         INC dword ptr [0x0040e41c]
00401fc2  83ee04               SUB ESI,0x4
00401fc5  013520e44000         ADD dword ptr [0x0040e420],ESI
00401fcb  5d                   POP EBP
00401fcc  5f                   POP EDI
00401fcd  5e                   POP ESI
00401fce  5b                   POP EBX
00401fcf  c3                   RET

; ==== FUNCTION FUN_00401fd0 entry=00401fd0 sig=uint * __register FUN_00401fd0(int param_1)
00401fd0  55                   PUSH EBP
00401fd1  8bec                 MOV EBP,ESP
00401fd3  83c4f8               ADD ESP,-0x8
00401fd6  53                   PUSH EBX
00401fd7  56                   PUSH ESI
00401fd8  57                   PUSH EDI
00401fd9  8bd8                 MOV EBX,EAX
00401fdb  803d28e4400000       CMP byte ptr [0x0040e428],0x0
00401fe2  7513                 JNZ 0x00401ff7
00401fe4  e813f9ffff           CALL 0x004018fc
00401fe9  84c0                 TEST AL,AL
00401feb  750a                 JNZ 0x00401ff7
00401fed  33c0                 XOR EAX,EAX
00401fef  8945fc               MOV dword ptr [EBP + -0x4],EAX
00401ff2  e954010000           JMP 0x0040214b
00401ff7  33c9                 XOR ECX,ECX
00401ff9  55                   PUSH EBP
00401ffa  6844214000           PUSH 0x402144
00401fff  64ff31               PUSH dword ptr FS:[ECX]
00402002  648921               MOV dword ptr FS:[ECX],ESP
00402005  803d41e0400000       CMP byte ptr [0x0040e041],0x0
0040200c  740a                 JZ 0x00402018
0040200e  6830e44000           PUSH 0x40e430
00402013  e840f2ffff           CALL 0x00401258
00402018  83c307               ADD EBX,0x7
0040201b  83e3fc               AND EBX,0xfffffffc
0040201e  83fb0c               CMP EBX,0xc
00402021  7d05                 JGE 0x00402028
00402023  bb0c000000           MOV EBX,0xc
00402028  81fb00100000         CMP EBX,0x1000
0040202e  0f8f93000000         JG 0x004020c7
00402034  8bc3                 MOV EAX,EBX
00402036  85c0                 TEST EAX,EAX
00402038  7903                 JNS 0x0040203d
0040203a  83c003               ADD EAX,0x3
0040203d  c1f802               SAR EAX,0x2
00402040  8b1588e44000         MOV EDX,dword ptr [0x0040e488]
00402046  8b5482f4             MOV EDX,dword ptr [EDX + EAX*0x4 + -0xc]
0040204a  85d2                 TEST EDX,EDX
0040204c  7479                 JZ 0x004020c7
0040204e  8bf2                 MOV ESI,EDX
00402050  8bc6                 MOV EAX,ESI
00402052  03c3                 ADD EAX,EBX
00402054  8320fe               AND dword ptr [EAX],0xfffffffe
00402057  8b4204               MOV EAX,dword ptr [EDX + 0x4]
0040205a  3bd0                 CMP EDX,EAX
0040205c  751a                 JNZ 0x00402078
0040205e  8bc3                 MOV EAX,EBX
00402060  85c0                 TEST EAX,EAX
00402062  7903                 JNS 0x00402067
00402064  83c003               ADD EAX,0x3
00402067  c1f802               SAR EAX,0x2
0040206a  8b0d88e44000         MOV ECX,dword ptr [0x0040e488]
00402070  33ff                 XOR EDI,EDI
00402072  897c81f4             MOV dword ptr [ECX + EAX*0x4 + -0xc],EDI
00402076  eb26                 JMP 0x0040209e
00402078  8bcb                 MOV ECX,EBX
0040207a  85c9                 TEST ECX,ECX
0040207c  7903                 JNS 0x00402081
0040207e  83c103               ADD ECX,0x3
00402081  c1f902               SAR ECX,0x2
00402084  8b3d88e44000         MOV EDI,dword ptr [0x0040e488]
0040208a  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
0040208e  8b0a                 MOV ECX,dword ptr [EDX]
00402090  894df8               MOV dword ptr [EBP + -0x8],ECX
00402093  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00402096  894104               MOV dword ptr [ECX + 0x4],EAX
00402099  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040209c  8908                 MOV dword ptr [EAX],ECX
0040209e  8bc6                 MOV EAX,ESI
004020a0  8b5208               MOV EDX,dword ptr [EDX + 0x8]
004020a3  83ca02               OR EDX,0x2
004020a6  8910                 MOV dword ptr [EAX],EDX
004020a8  83c004               ADD EAX,0x4
004020ab  8945fc               MOV dword ptr [EBP + -0x4],EAX
004020ae  ff051ce44000         INC dword ptr [0x0040e41c]
004020b4  83eb04               SUB EBX,0x4
004020b7  011d20e44000         ADD dword ptr [0x0040e420],EBX
004020bd  e80e0d0000           CALL 0x00402dd0
004020c2  e984000000           JMP 0x0040214b
004020c7  3b1d80e44000         CMP EBX,dword ptr [0x0040e480]
004020cd  7f4a                 JG 0x00402119
004020cf  291d80e44000         SUB dword ptr [0x0040e480],EBX
004020d5  833d80e440000c       CMP dword ptr [0x0040e480],0xc
004020dc  7d0d                 JGE 0x004020eb
004020de  031d80e44000         ADD EBX,dword ptr [0x0040e480]
004020e4  33c0                 XOR EAX,EAX
004020e6  a380e44000           MOV [0x0040e480],EAX
004020eb  a184e44000           MOV EAX,[0x0040e484]
004020f0  011d84e44000         ADD dword ptr [0x0040e484],EBX
004020f6  8bd3                 MOV EDX,EBX
004020f8  83ca02               OR EDX,0x2
004020fb  8910                 MOV dword ptr [EAX],EDX
004020fd  83c004               ADD EAX,0x4
00402100  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402103  ff051ce44000         INC dword ptr [0x0040e41c]
00402109  83eb04               SUB EBX,0x4
0040210c  011d20e44000         ADD dword ptr [0x0040e420],EBX
00402112  e8b90c0000           CALL 0x00402dd0
00402117  eb32                 JMP 0x0040214b
00402119  8bc3                 MOV EAX,EBX
0040211b  e8bcfdffff           CALL 0x00401edc
00402120  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402123  33c0                 XOR EAX,EAX
00402125  5a                   POP EDX
00402126  59                   POP ECX
00402127  59                   POP ECX
00402128  648910               MOV dword ptr FS:[EAX],EDX
0040212b  684b214000           PUSH 0x40214b
00402130  803d41e0400000       CMP byte ptr [0x0040e041],0x0
00402137  740a                 JZ 0x00402143
00402139  6830e44000           PUSH 0x40e430
0040213e  e81df1ffff           CALL 0x00401260
00402143  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00402144 sig=undefined4 __register thunk_FUN_00402cf8(void)
00402144  e9af0b0000           JMP 0x00402cf8
; undefined 2 bytes at 00402149
0040214b  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040214e  5f                   POP EDI
0040214f  5e                   POP ESI
00402150  5b                   POP EBX
00402151  59                   POP ECX
00402152  59                   POP ECX
00402153  5d                   POP EBP
00402154  c3                   RET
; undefined 3 bytes at 00402155

; ==== FUNCTION FUN_00402158 entry=00402158 sig=undefined4 __register FUN_00402158(int param_1)
00402158  55                   PUSH EBP
00402159  8bec                 MOV EBP,ESP
0040215b  51                   PUSH ECX
0040215c  53                   PUSH EBX
0040215d  56                   PUSH ESI
0040215e  57                   PUSH EDI
0040215f  8bd8                 MOV EBX,EAX
00402161  33c0                 XOR EAX,EAX
00402163  a32ce44000           MOV [0x0040e42c],EAX
00402168  803d28e4400000       CMP byte ptr [0x0040e428],0x0
0040216f  751f                 JNZ 0x00402190
00402171  e886f7ffff           CALL 0x004018fc
00402176  84c0                 TEST AL,AL
00402178  7516                 JNZ 0x00402190
0040217a  c7052ce4400008000000 MOV dword ptr [0x0040e42c],0x8
00402184  c745fc08000000       MOV dword ptr [EBP + -0x4],0x8
0040218b  e961010000           JMP 0x004022f1
00402190  33c9                 XOR ECX,ECX
00402192  55                   PUSH EBP
00402193  68ea224000           PUSH 0x4022ea
00402198  64ff31               PUSH dword ptr FS:[ECX]
0040219b  648921               MOV dword ptr FS:[ECX],ESP
0040219e  803d41e0400000       CMP byte ptr [0x0040e041],0x0
004021a5  740a                 JZ 0x004021b1
004021a7  6830e44000           PUSH 0x40e430
004021ac  e8a7f0ffff           CALL 0x00401258
004021b1  8bf3                 MOV ESI,EBX
004021b3  83ee04               SUB ESI,0x4
004021b6  8b1e                 MOV EBX,dword ptr [ESI]
004021b8  f6c302               TEST BL,0x2
004021bb  750f                 JNZ 0x004021cc
004021bd  c7052ce4400009000000 MOV dword ptr [0x0040e42c],0x9
004021c7  e9f5000000           JMP 0x004022c1
004021cc  ff0d1ce44000         DEC dword ptr [0x0040e41c]
004021d2  8bc3                 MOV EAX,EBX
004021d4  25fcffff7f           AND EAX,0x7ffffffc
004021d9  83e804               SUB EAX,0x4
004021dc  290520e44000         SUB dword ptr [0x0040e420],EAX
004021e2  f6c301               TEST BL,0x1
004021e5  7445                 JZ 0x0040222c
004021e7  8bc6                 MOV EAX,ESI
004021e9  83e80c               SUB EAX,0xc
004021ec  8b5008               MOV EDX,dword ptr [EAX + 0x8]
004021ef  83fa0c               CMP EDX,0xc
004021f2  7c08                 JL 0x004021fc
004021f4  f7c203000080         TEST EDX,0x80000003
004021fa  740f                 JZ 0x0040220b
004021fc  c7052ce440000a000000 MOV dword ptr [0x0040e42c],0xa
00402206  e9b6000000           JMP 0x004022c1
0040220b  8bc6                 MOV EAX,ESI
0040220d  2bc2                 SUB EAX,EDX
0040220f  3b5008               CMP EDX,dword ptr [EAX + 0x8]
00402212  740f                 JZ 0x00402223
00402214  c7052ce440000a000000 MOV dword ptr [0x0040e42c],0xa
0040221e  e99e000000           JMP 0x004022c1
00402223  03da                 ADD EBX,EDX
00402225  8bf0                 MOV ESI,EAX
00402227  e874f8ffff           CALL 0x00401aa0
0040222c  81e3fcffff7f         AND EBX,0x7ffffffc
00402232  8bc6                 MOV EAX,ESI
00402234  03c3                 ADD EAX,EBX
00402236  8bf8                 MOV EDI,EAX
00402238  3b3d84e44000         CMP EDI,dword ptr [0x0040e484]
0040223e  752c                 JNZ 0x0040226c
00402240  291d84e44000         SUB dword ptr [0x0040e484],EBX
00402246  011d80e44000         ADD dword ptr [0x0040e480],EBX
0040224c  813d80e44000003c0000 CMP dword ptr [0x0040e480],0x3c00
00402256  7e05                 JLE 0x0040225d
00402258  e81bfbffff           CALL 0x00401d78
0040225d  33c0                 XOR EAX,EAX
0040225f  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402262  e8690b0000           CALL 0x00402dd0
00402267  e985000000           JMP 0x004022f1
0040226c  8b10                 MOV EDX,dword ptr [EAX]
0040226e  f6c202               TEST DL,0x2
00402271  741c                 JZ 0x0040228f
00402273  81e2fcffff7f         AND EDX,0x7ffffffc
00402279  83fa04               CMP EDX,0x4
0040227c  7d0c                 JGE 0x0040228a
0040227e  c7052ce440000b000000 MOV dword ptr [0x0040e42c],0xb
00402288  eb37                 JMP 0x004022c1
0040228a  830801               OR dword ptr [EAX],0x1
0040228d  eb29                 JMP 0x004022b8
0040228f  8bc7                 MOV EAX,EDI
00402291  83780400             CMP dword ptr [EAX + 0x4],0x0
00402295  740b                 JZ 0x004022a2
00402297  833800               CMP dword ptr [EAX],0x0
0040229a  7406                 JZ 0x004022a2
0040229c  8378080c             CMP dword ptr [EAX + 0x8],0xc
004022a0  7d0c                 JGE 0x004022ae
004022a2  c7052ce440000b000000 MOV dword ptr [0x0040e42c],0xb
004022ac  eb13                 JMP 0x004022c1
004022ae  8b5008               MOV EDX,dword ptr [EAX + 0x8]
004022b1  03da                 ADD EBX,EDX
004022b3  e8e8f7ffff           CALL 0x00401aa0
004022b8  8bd3                 MOV EDX,EBX
004022ba  8bc6                 MOV EAX,ESI
004022bc  e82ffaffff           CALL 0x00401cf0
004022c1  a12ce44000           MOV EAX,[0x0040e42c]
004022c6  8945fc               MOV dword ptr [EBP + -0x4],EAX
004022c9  33c0                 XOR EAX,EAX
004022cb  5a                   POP EDX
004022cc  59                   POP ECX
004022cd  59                   POP ECX
004022ce  648910               MOV dword ptr FS:[EAX],EDX
004022d1  68f1224000           PUSH 0x4022f1
004022d6  803d41e0400000       CMP byte ptr [0x0040e041],0x0
004022dd  740a                 JZ 0x004022e9
004022df  6830e44000           PUSH 0x40e430
004022e4  e877efffff           CALL 0x00401260
004022e9  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=004022ea sig=undefined4 __register thunk_FUN_00402cf8(void)
004022ea  e9090a0000           JMP 0x00402cf8
; undefined 2 bytes at 004022ef
004022f1  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004022f4  5f                   POP EDI
004022f5  5e                   POP ESI
004022f6  5b                   POP EBX
004022f7  59                   POP ECX
004022f8  5d                   POP EBP
004022f9  c3                   RET
; undefined 2 bytes at 004022fa

; ==== FUNCTION FUN_004022fc entry=004022fc sig=undefined4 __register FUN_004022fc(int param_1, int param_2)
004022fc  53                   PUSH EBX
004022fd  56                   PUSH ESI
004022fe  57                   PUSH EDI
004022ff  55                   PUSH EBP
00402300  83c4f8               ADD ESP,-0x8
00402303  8bf2                 MOV ESI,EDX
00402305  83c607               ADD ESI,0x7
00402308  83e6fc               AND ESI,0xfffffffc
0040230b  83fe0c               CMP ESI,0xc
0040230e  7d05                 JGE 0x00402315
00402310  be0c000000           MOV ESI,0xc
00402315  8be8                 MOV EBP,EAX
00402317  83ed04               SUB EBP,0x4
0040231a  8b7d00               MOV EDI,dword ptr [EBP]
0040231d  81e7fcffff7f         AND EDI,0x7ffffffc
00402323  8bc5                 MOV EAX,EBP
00402325  03c7                 ADD EAX,EDI
00402327  8bd8                 MOV EBX,EAX
00402329  3bfe                 CMP EDI,ESI
0040232b  0f8c83000000         JL 0x004023b4
00402331  8bd7                 MOV EDX,EDI
00402333  2bd6                 SUB EDX,ESI
00402335  891424               MOV dword ptr [ESP],EDX
00402338  3b1d84e44000         CMP EBX,dword ptr [0x0040e484]
0040233e  7538                 JNZ 0x00402378
00402340  8b0424               MOV EAX,dword ptr [ESP]
00402343  290584e44000         SUB dword ptr [0x0040e484],EAX
00402349  8b0424               MOV EAX,dword ptr [ESP]
0040234c  010580e44000         ADD dword ptr [0x0040e480],EAX
00402352  833d80e440000c       CMP dword ptr [0x0040e480],0xc
00402359  0f8d4c010000         JGE 0x004024ab
0040235f  8b0424               MOV EAX,dword ptr [ESP]
00402362  010584e44000         ADD dword ptr [0x0040e484],EAX
00402368  8b0424               MOV EAX,dword ptr [ESP]
0040236b  290580e44000         SUB dword ptr [0x0040e480],EAX
00402371  8bf7                 MOV ESI,EDI
00402373  e933010000           JMP 0x004024ab
00402378  8bd8                 MOV EBX,EAX
0040237a  f60302               TEST byte ptr [EBX],0x2
0040237d  750d                 JNZ 0x0040238c
0040237f  8bc3                 MOV EAX,EBX
00402381  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00402384  011424               ADD dword ptr [ESP],EDX
00402387  e814f7ffff           CALL 0x00401aa0
0040238c  833c240c             CMP dword ptr [ESP],0xc
00402390  7c1b                 JL 0x004023ad
00402392  8bdd                 MOV EBX,EBP
00402394  03de                 ADD EBX,ESI
00402396  8b0424               MOV EAX,dword ptr [ESP]
00402399  83c802               OR EAX,0x2
0040239c  8903                 MOV dword ptr [EBX],EAX
0040239e  8bc3                 MOV EAX,EBX
004023a0  83c004               ADD EAX,0x4
004023a3  e8bcf7ffff           CALL 0x00401b64
004023a8  e9fe000000           JMP 0x004024ab
004023ad  8bf7                 MOV ESI,EDI
004023af  e9f7000000           JMP 0x004024ab
004023b4  8bc6                 MOV EAX,ESI
004023b6  2bc7                 SUB EAX,EDI
004023b8  89442404             MOV dword ptr [ESP + 0x4],EAX
004023bc  3b1d84e44000         CMP EBX,dword ptr [0x0040e484]
004023c2  7567                 JNZ 0x0040242b
004023c4  a180e44000           MOV EAX,[0x0040e480]
004023c9  3b442404             CMP EAX,dword ptr [ESP + 0x4]
004023cd  7c53                 JL 0x00402422
004023cf  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004023d3  290580e44000         SUB dword ptr [0x0040e480],EAX
004023d9  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004023dd  010584e44000         ADD dword ptr [0x0040e484],EAX
004023e3  833d80e440000c       CMP dword ptr [0x0040e480],0xc
004023ea  7d18                 JGE 0x00402404
004023ec  a180e44000           MOV EAX,[0x0040e480]
004023f1  010584e44000         ADD dword ptr [0x0040e484],EAX
004023f7  033580e44000         ADD ESI,dword ptr [0x0040e480]
004023fd  33c0                 XOR EAX,EAX
004023ff  a380e44000           MOV [0x0040e480],EAX
00402404  8bc6                 MOV EAX,ESI
00402406  2bc7                 SUB EAX,EDI
00402408  010520e44000         ADD dword ptr [0x0040e420],EAX
0040240e  8b4500               MOV EAX,dword ptr [EBP]
00402411  2503000080           AND EAX,0x80000003
00402416  0bf0                 OR ESI,EAX
00402418  897500               MOV dword ptr [EBP],ESI
0040241b  b001                 MOV AL,0x1
0040241d  e9a2000000           JMP 0x004024c4
00402422  e851f9ffff           CALL 0x00401d78
00402427  8bdd                 MOV EBX,EBP
00402429  03df                 ADD EBX,EDI
0040242b  f60302               TEST byte ptr [EBX],0x2
0040242e  754d                 JNZ 0x0040247d
00402430  8bd3                 MOV EDX,EBX
00402432  8bc2                 MOV EAX,EDX
00402434  8b4808               MOV ECX,dword ptr [EAX + 0x8]
00402437  890c24               MOV dword ptr [ESP],ECX
0040243a  8b0c24               MOV ECX,dword ptr [ESP]
0040243d  3b4c2404             CMP ECX,dword ptr [ESP + 0x4]
00402441  7d0e                 JGE 0x00402451
00402443  031424               ADD EDX,dword ptr [ESP]
00402446  8bda                 MOV EBX,EDX
00402448  8b0424               MOV EAX,dword ptr [ESP]
0040244b  29442404             SUB dword ptr [ESP + 0x4],EAX
0040244f  eb2c                 JMP 0x0040247d
00402451  e84af6ffff           CALL 0x00401aa0
00402456  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040245a  290424               SUB dword ptr [ESP],EAX
0040245d  833c240c             CMP dword ptr [ESP],0xc
00402461  7c0e                 JL 0x00402471
00402463  8bc5                 MOV EAX,EBP
00402465  03c6                 ADD EAX,ESI
00402467  8b1424               MOV EDX,dword ptr [ESP]
0040246a  e881f8ffff           CALL 0x00401cf0
0040246f  eb3a                 JMP 0x004024ab
00402471  033424               ADD ESI,dword ptr [ESP]
00402474  8bdd                 MOV EBX,EBP
00402476  03de                 ADD EBX,ESI
00402478  8323fe               AND dword ptr [EBX],0xfffffffe
0040247b  eb2e                 JMP 0x004024ab
0040247d  8b03                 MOV EAX,dword ptr [EBX]
0040247f  a900000080           TEST EAX,0x80000000
00402484  7421                 JZ 0x004024a7
00402486  25fcffff7f           AND EAX,0x7ffffffc
0040248b  03c3                 ADD EAX,EBX
0040248d  8bd8                 MOV EBX,EAX
0040248f  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00402493  8bc3                 MOV EAX,EBX
00402495  e8e2f9ffff           CALL 0x00401e7c
0040249a  84c0                 TEST AL,AL
0040249c  7409                 JZ 0x004024a7
0040249e  8bdd                 MOV EBX,EBP
004024a0  03df                 ADD EBX,EDI
004024a2  e90dffffff           JMP 0x004023b4
004024a7  33c0                 XOR EAX,EAX
004024a9  eb19                 JMP 0x004024c4
004024ab  8bc6                 MOV EAX,ESI
004024ad  2bc7                 SUB EAX,EDI
004024af  010520e44000         ADD dword ptr [0x0040e420],EAX
004024b5  8b4500               MOV EAX,dword ptr [EBP]
004024b8  2503000080           AND EAX,0x80000003
004024bd  0bf0                 OR ESI,EAX
004024bf  897500               MOV dword ptr [EBP],ESI
004024c2  b001                 MOV AL,0x1
004024c4  59                   POP ECX
004024c5  5a                   POP EDX
004024c6  5d                   POP EBP
004024c7  5f                   POP EDI
004024c8  5e                   POP ESI
004024c9  5b                   POP EBX
004024ca  c3                   RET
; undefined 1 bytes at 004024cb

; ==== FUNCTION FUN_004024cc entry=004024cc sig=undefined4 __register FUN_004024cc(undefined4 * param_1, uint param_2)
004024cc  55                   PUSH EBP
004024cd  8bec                 MOV EBP,ESP
004024cf  51                   PUSH ECX
004024d0  53                   PUSH EBX
004024d1  56                   PUSH ESI
004024d2  57                   PUSH EDI
004024d3  8bf2                 MOV ESI,EDX
004024d5  8bd8                 MOV EBX,EAX
004024d7  803d28e4400000       CMP byte ptr [0x0040e428],0x0
004024de  7513                 JNZ 0x004024f3
004024e0  e817f4ffff           CALL 0x004018fc
004024e5  84c0                 TEST AL,AL
004024e7  750a                 JNZ 0x004024f3
004024e9  33c0                 XOR EAX,EAX
004024eb  8945fc               MOV dword ptr [EBP + -0x4],EAX
004024ee  e991000000           JMP 0x00402584
004024f3  33d2                 XOR EDX,EDX
004024f5  55                   PUSH EBP
004024f6  687d254000           PUSH 0x40257d
004024fb  64ff32               PUSH dword ptr FS:[EDX]
004024fe  648922               MOV dword ptr FS:[EDX],ESP
00402501  803d41e0400000       CMP byte ptr [0x0040e041],0x0
00402508  740a                 JZ 0x00402514
0040250a  6830e44000           PUSH 0x40e430
0040250f  e844edffff           CALL 0x00401258
00402514  8bd6                 MOV EDX,ESI
00402516  8bc3                 MOV EAX,EBX
00402518  e8dffdffff           CALL 0x004022fc
0040251d  84c0                 TEST AL,AL
0040251f  7405                 JZ 0x00402526
00402521  895dfc               MOV dword ptr [EBP + -0x4],EBX
00402524  eb36                 JMP 0x0040255c
00402526  8bc6                 MOV EAX,ESI
00402528  e8a3faffff           CALL 0x00401fd0
0040252d  8bf8                 MOV EDI,EAX
0040252f  8bc3                 MOV EAX,EBX
00402531  83e804               SUB EAX,0x4
00402534  8b00                 MOV EAX,dword ptr [EAX]
00402536  25fcffff7f           AND EAX,0x7ffffffc
0040253b  83e804               SUB EAX,0x4
0040253e  3bf0                 CMP ESI,EAX
00402540  7d02                 JGE 0x00402544
00402542  8bc6                 MOV EAX,ESI
00402544  85ff                 TEST EDI,EDI
00402546  7411                 JZ 0x00402559
00402548  8bd7                 MOV EDX,EDI
0040254a  8bcb                 MOV ECX,EBX
0040254c  91                   XCHG EAX,ECX
0040254d  e84a010000           CALL 0x0040269c
00402552  8bc3                 MOV EAX,EBX
00402554  e8fffbffff           CALL 0x00402158
00402559  897dfc               MOV dword ptr [EBP + -0x4],EDI
0040255c  33c0                 XOR EAX,EAX
0040255e  5a                   POP EDX
0040255f  59                   POP ECX
00402560  59                   POP ECX
00402561  648910               MOV dword ptr FS:[EAX],EDX
00402564  6884254000           PUSH 0x402584
00402569  803d41e0400000       CMP byte ptr [0x0040e041],0x0
00402570  740a                 JZ 0x0040257c
00402572  6830e44000           PUSH 0x40e430
00402577  e8e4ecffff           CALL 0x00401260
0040257c  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040257d sig=undefined4 __register thunk_FUN_00402cf8(void)
0040257d  e976070000           JMP 0x00402cf8
; undefined 2 bytes at 00402582
00402584  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00402587  5f                   POP EDI
00402588  5e                   POP ESI
00402589  5b                   POP EBX
0040258a  59                   POP ECX
0040258b  5d                   POP EBP
0040258c  c3                   RET
; undefined 3 bytes at 0040258d

; ==== FUNCTION FUN_00402590 entry=00402590 sig=undefined __register FUN_00402590(int param_1)
00402590  85c0                 TEST EAX,EAX
00402592  740a                 JZ 0x0040259e
00402594  ff1518d04000         CALL dword ptr [0x0040d018]
0040259a  09c0                 OR EAX,EAX
0040259c  7401                 JZ 0x0040259f
0040259e  c3                   RET
0040259f  b001                 MOV AL,0x1
004025a1  e96a000000           JMP 0x00402610
; undefined 2 bytes at 004025a6

; ==== FUNCTION FUN_004025a8 entry=004025a8 sig=undefined __register FUN_004025a8(int param_1)
004025a8  85c0                 TEST EAX,EAX
004025aa  740a                 JZ 0x004025b6
004025ac  ff151cd04000         CALL dword ptr [0x0040d01c]
004025b2  09c0                 OR EAX,EAX
004025b4  7501                 JNZ 0x004025b7
004025b6  c3                   RET
004025b7  b002                 MOV AL,0x2
004025b9  e952000000           JMP 0x00402610
; undefined 2 bytes at 004025be

; ==== FUNCTION FUN_004025c0 entry=004025c0 sig=undefined __register FUN_004025c0(int * param_1, int param_2)
004025c0  8b08                 MOV ECX,dword ptr [EAX]
004025c2  85c9                 TEST ECX,ECX
004025c4  7432                 JZ 0x004025f8
004025c6  85d2                 TEST EDX,EDX
004025c8  7418                 JZ 0x004025e2
004025ca  50                   PUSH EAX
004025cb  89c8                 MOV EAX,ECX
004025cd  ff1520d04000         CALL dword ptr [0x0040d020]
004025d3  59                   POP ECX
004025d4  09c0                 OR EAX,EAX
004025d6  7419                 JZ 0x004025f1
004025d8  8901                 MOV dword ptr [ECX],EAX
004025da  c3                   RET
004025db  b002                 MOV AL,0x2
004025dd  e92e000000           JMP 0x00402610
004025e2  8910                 MOV dword ptr [EAX],EDX
004025e4  89c8                 MOV EAX,ECX
004025e6  ff151cd04000         CALL dword ptr [0x0040d01c]
004025ec  09c0                 OR EAX,EAX
004025ee  75eb                 JNZ 0x004025db
004025f0  c3                   RET
004025f1  b001                 MOV AL,0x1
004025f3  e918000000           JMP 0x00402610
004025f8  85d2                 TEST EDX,EDX
004025fa  7410                 JZ 0x0040260c
004025fc  50                   PUSH EAX
004025fd  89d0                 MOV EAX,EDX
004025ff  ff1518d04000         CALL dword ptr [0x0040d018]
00402605  59                   POP ECX
00402606  09c0                 OR EAX,EAX
00402608  74e7                 JZ 0x004025f1
0040260a  8901                 MOV dword ptr [ECX],EAX
0040260c  c3                   RET
; undefined 3 bytes at 0040260d

; ==== FUNCTION FUN_00402610 entry=00402610 sig=undefined __register FUN_00402610(uint param_1)
00402610  83e07f               AND EAX,0x7f
00402613  8b0d04e04000         MOV ECX,dword ptr [0x0040e004]
00402619  85c9                 TEST ECX,ECX
0040261b  7403                 JZ 0x00402620
0040261d  5a                   POP EDX
0040261e  ffd1                 CALL ECX
00402620  48                   DEC EAX
00402621  8a8039264000         MOV AL,byte ptr [EAX + 0x402639]
00402627  790b                 JNS 0x00402634
00402629  e84a2e0000           CALL 0x00405478
0040262e  8b8004000000         MOV EAX,dword ptr [EAX + 0x4]
00402634  e98f0c0000           JMP 0x004032c8
; undefined 27 bytes at 00402639

; ==== FUNCTION FUN_00402654 entry=00402654 sig=undefined __register FUN_00402654(void)
00402654  50                   PUSH EAX
00402655  52                   PUSH EDX
00402656  51                   PUSH ECX
00402657  e81c2e0000           CALL 0x00405478
0040265c  83b80400000000       CMP dword ptr [EAX + 0x4],0x0
00402663  59                   POP ECX
00402664  5a                   POP EDX
00402665  58                   POP EAX
00402666  7501                 JNZ 0x00402669
00402668  c3                   RET
00402669  31c0                 XOR EAX,EAX
0040266b  e9a0ffffff           JMP 0x00402610
; undefined 4 bytes at 00402670

; ==== FUNCTION FUN_00402674 entry=00402674 sig=undefined __register FUN_00402674(undefined4 param_1)
00402674  50                   PUSH EAX
00402675  e8fe2d0000           CALL 0x00405478
0040267a  8f8004000000         POP dword ptr [EAX + 0x4]
00402680  c3                   RET
; undefined 3 bytes at 00402681

; ==== FUNCTION FUN_00402684 entry=00402684 sig=undefined4 __register FUN_00402684(void)
00402684  e8ef2d0000           CALL 0x00405478
00402689  31d2                 XOR EDX,EDX
0040268b  8b8804000000         MOV ECX,dword ptr [EAX + 0x4]
00402691  899004000000         MOV dword ptr [EAX + 0x4],EDX
00402697  89c8                 MOV EAX,ECX
00402699  c3                   RET
; undefined 2 bytes at 0040269a

; ==== FUNCTION FUN_0040269c entry=0040269c sig=undefined __register FUN_0040269c(undefined4 * param_1, undefined4 * param_2, uint param_3)
0040269c  56                   PUSH ESI
0040269d  57                   PUSH EDI
0040269e  89c6                 MOV ESI,EAX
004026a0  89d7                 MOV EDI,EDX
004026a2  89c8                 MOV EAX,ECX
004026a4  39f7                 CMP EDI,ESI
004026a6  7713                 JA 0x004026bb
004026a8  742f                 JZ 0x004026d9
004026aa  c1f902               SAR ECX,0x2
004026ad  782a                 JS 0x004026d9
004026af  f3a5                 MOVSD.REP ES:EDI,ESI
004026b1  89c1                 MOV ECX,EAX
004026b3  83e103               AND ECX,0x3
004026b6  f3a4                 MOVSB.REP ES:EDI,ESI
004026b8  5f                   POP EDI
004026b9  5e                   POP ESI
004026ba  c3                   RET
004026bb  8d740efc             LEA ESI,[ESI + ECX*0x1 + -0x4]
004026bf  8d7c0ffc             LEA EDI,[EDI + ECX*0x1 + -0x4]
004026c3  c1f902               SAR ECX,0x2
004026c6  7811                 JS 0x004026d9
004026c8  fd                   STD
004026c9  f3a5                 MOVSD.REP ES:EDI,ESI
004026cb  89c1                 MOV ECX,EAX
004026cd  83e103               AND ECX,0x3
004026d0  83c603               ADD ESI,0x3
004026d3  83c703               ADD EDI,0x3
004026d6  f3a4                 MOVSB.REP ES:EDI,ESI
004026d8  fc                   CLD
004026d9  5f                   POP EDI
004026da  5e                   POP ESI
004026db  c3                   RET

; ==== FUNCTION TStrings.vmt_00c entry=004026dc sig=undefined TStrings.vmt_00c(void)
004026dc  833d18e0400000       CMP dword ptr [0x0040e018],0x0
004026e3  7406                 JZ 0x004026eb
004026e5  ff1518e04000         CALL dword ptr [0x0040e018]
004026eb  b8d2000000           MOV EAX,0xd2
004026f0  e9d30b0000           JMP 0x004032c8
; undefined 3 bytes at 004026f5

; ==== FUNCTION FUN_004026f8 entry=004026f8 sig=undefined __register FUN_004026f8(undefined4 * param_1, uint param_2, undefined1 param_3)
004026f8  57                   PUSH EDI
004026f9  89c7                 MOV EDI,EAX
004026fb  88cd                 MOV CH,CL
004026fd  89c8                 MOV EAX,ECX
004026ff  c1e010               SHL EAX,0x10
00402702  6689c8               MOV AX,CX
00402705  89d1                 MOV ECX,EDX
00402707  c1f902               SAR ECX,0x2
0040270a  7809                 JS 0x00402715
0040270c  f3ab                 STOSD.REP ES:EDI
0040270e  89d1                 MOV ECX,EDX
00402710  83e103               AND ECX,0x3
00402713  f3aa                 STOSB.REP ES:EDI
00402715  5f                   POP EDI
00402716  c3                   RET
; undefined 1 bytes at 00402717

; ==== FUNCTION FUN_00402718 entry=00402718 sig=undefined __register FUN_00402718(byte * param_1, int * param_2)
00402718  53                   PUSH EBX
00402719  56                   PUSH ESI
0040271a  57                   PUSH EDI
0040271b  89c6                 MOV ESI,EAX
0040271d  50                   PUSH EAX
0040271e  85c0                 TEST EAX,EAX
00402720  7473                 JZ 0x00402795
00402722  31c0                 XOR EAX,EAX
00402724  31db                 XOR EBX,EBX
00402726  bfcccccc0c           MOV EDI,0xccccccc
0040272b  8a1e                 MOV BL,byte ptr [ESI]
0040272d  46                   INC ESI
0040272e  80fb20               CMP BL,0x20
00402731  74f8                 JZ 0x0040272b
00402733  b500                 MOV CH,0x0
00402735  80fb2d               CMP BL,0x2d
00402738  7469                 JZ 0x004027a3
0040273a  80fb2b               CMP BL,0x2b
0040273d  7466                 JZ 0x004027a5
0040273f  80fb24               CMP BL,0x24
00402742  7466                 JZ 0x004027aa
00402744  80fb78               CMP BL,0x78
00402747  7461                 JZ 0x004027aa
00402749  80fb58               CMP BL,0x58
0040274c  745c                 JZ 0x004027aa
0040274e  80fb30               CMP BL,0x30
00402751  7513                 JNZ 0x00402766
00402753  8a1e                 MOV BL,byte ptr [ESI]
00402755  46                   INC ESI
00402756  80fb78               CMP BL,0x78
00402759  744f                 JZ 0x004027aa
0040275b  80fb58               CMP BL,0x58
0040275e  744a                 JZ 0x004027aa
00402760  84db                 TEST BL,BL
00402762  7420                 JZ 0x00402784
00402764  eb04                 JMP 0x0040276a
00402766  84db                 TEST BL,BL
00402768  7434                 JZ 0x0040279e
0040276a  80eb30               SUB BL,0x30
0040276d  80fb09               CMP BL,0x9
00402770  772c                 JA 0x0040279e
00402772  39f8                 CMP EAX,EDI
00402774  7728                 JA 0x0040279e
00402776  8d0480               LEA EAX,[EAX + EAX*0x4]
00402779  01c0                 ADD EAX,EAX
0040277b  01d8                 ADD EAX,EBX
0040277d  8a1e                 MOV BL,byte ptr [ESI]
0040277f  46                   INC ESI
00402780  84db                 TEST BL,BL
00402782  75e6                 JNZ 0x0040276a
00402784  fecd                 DEC CH
00402786  7410                 JZ 0x00402798
00402788  85c0                 TEST EAX,EAX
0040278a  7c12                 JL 0x0040279e
0040278c  59                   POP ECX
0040278d  31f6                 XOR ESI,ESI
0040278f  8932                 MOV dword ptr [EDX],ESI
00402791  5f                   POP EDI
00402792  5e                   POP ESI
00402793  5b                   POP EBX
00402794  c3                   RET
00402795  46                   INC ESI
00402796  eb06                 JMP 0x0040279e
00402798  f7d8                 NEG EAX
0040279a  7ef0                 JLE 0x0040278c
0040279c  78ee                 JS 0x0040278c
0040279e  5b                   POP EBX
0040279f  29de                 SUB ESI,EBX
004027a1  ebec                 JMP 0x0040278f
004027a3  fec5                 INC CH
004027a5  8a1e                 MOV BL,byte ptr [ESI]
004027a7  46                   INC ESI
004027a8  ebbc                 JMP 0x00402766
004027aa  bfffffff0f           MOV EDI,0xfffffff
004027af  8a1e                 MOV BL,byte ptr [ESI]
004027b1  46                   INC ESI
004027b2  84db                 TEST BL,BL
004027b4  74df                 JZ 0x00402795
004027b6  80fb61               CMP BL,0x61
004027b9  7203                 JC 0x004027be
004027bb  80eb20               SUB BL,0x20
004027be  80eb30               SUB BL,0x30
004027c1  80fb09               CMP BL,0x9
004027c4  760b                 JBE 0x004027d1
004027c6  80eb11               SUB BL,0x11
004027c9  80fb05               CMP BL,0x5
004027cc  77d0                 JA 0x0040279e
004027ce  80c30a               ADD BL,0xa
004027d1  39f8                 CMP EAX,EDI
004027d3  77c9                 JA 0x0040279e
004027d5  c1e004               SHL EAX,0x4
004027d8  01d8                 ADD EAX,EBX
004027da  8a1e                 MOV BL,byte ptr [ESI]
004027dc  46                   INC ESI
004027dd  84db                 TEST BL,BL
004027df  75d5                 JNZ 0x004027b6
004027e1  eba9                 JMP 0x0040278c
; undefined 1 bytes at 004027e3

; ==== FUNCTION USER32.DLL::GetKeyboardType entry=004027e4 sig=int __stdcall GetKeyboardType(int nTypeFlag)
004027e4  ff2558f14000         JMP dword ptr [0x0040f158]
; undefined 2 bytes at 004027ea

; ==== FUNCTION FUN_004027ec entry=004027ec sig=undefined4 __register FUN_004027ec(void)
004027ec  53                   PUSH EBX
004027ed  33db                 XOR EBX,EBX
004027ef  6a00                 PUSH 0x0
004027f1  e8eeffffff           CALL 0x004027e4
004027f6  83f807               CMP EAX,0x7
004027f9  751c                 JNZ 0x00402817
004027fb  6a01                 PUSH 0x1
004027fd  e8e2ffffff           CALL 0x004027e4
00402802  2500ff0000           AND EAX,0xff00
00402807  3d000d0000           CMP EAX,0xd00
0040280c  7407                 JZ 0x00402815
0040280e  3d00040000           CMP EAX,0x400
00402813  7502                 JNZ 0x00402817
00402815  b301                 MOV BL,0x1
00402817  8bc3                 MOV EAX,EBX
00402819  5b                   POP EBX
0040281a  c3                   RET
; undefined 1 bytes at 0040281b

; ==== FUNCTION FUN_0040281c entry=0040281c sig=undefined __register FUN_0040281c(void)
0040281c  55                   PUSH EBP
0040281d  8bec                 MOV EBP,ESP
0040281f  83c4f4               ADD ESP,-0xc
00402822  0fb70500d04000       MOVZX EAX,word ptr [0x0040d000]
00402829  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040282c  8d45fc               LEA EAX,[EBP + -0x4]
0040282f  50                   PUSH EAX
00402830  6a01                 PUSH 0x1
00402832  6a00                 PUSH 0x0
00402834  68b4284000           PUSH 0x4028b4
00402839  6802000080           PUSH 0x80000002
0040283e  e871e9ffff           CALL 0x004011b4
00402843  85c0                 TEST EAX,EAX
00402845  754d                 JNZ 0x00402894
00402847  33c0                 XOR EAX,EAX
00402849  55                   PUSH EBP
0040284a  688d284000           PUSH 0x40288d
0040284f  64ff30               PUSH dword ptr FS:[EAX]
00402852  648920               MOV dword ptr FS:[EAX],ESP
00402855  c745f404000000       MOV dword ptr [EBP + -0xc],0x4
0040285c  8d45f4               LEA EAX,[EBP + -0xc]
0040285f  50                   PUSH EAX
00402860  8d45f8               LEA EAX,[EBP + -0x8]
00402863  50                   PUSH EAX
00402864  6a00                 PUSH 0x0
00402866  6a00                 PUSH 0x0
00402868  68d0284000           PUSH 0x4028d0
0040286d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00402870  50                   PUSH EAX
00402871  e846e9ffff           CALL 0x004011bc
00402876  33c0                 XOR EAX,EAX
00402878  5a                   POP EDX
00402879  59                   POP ECX
0040287a  59                   POP ECX
0040287b  648910               MOV dword ptr FS:[EAX],EDX
0040287e  6894284000           PUSH 0x402894
00402883  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00402886  50                   PUSH EAX
00402887  e820e9ffff           CALL 0x004011ac
0040288c  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040288d sig=undefined4 __register thunk_FUN_00402cf8(void)
0040288d  e966040000           JMP 0x00402cf8
; undefined 2 bytes at 00402892
00402894  66a100d04000         MOV AX,[0x0040d000]
0040289a  6625c0ff             AND AX,0xffc0
0040289e  668b55f8             MOV DX,word ptr [EBP + -0x8]
004028a2  6683e23f             AND DX,0x3f
004028a6  660bc2               OR AX,DX
004028a9  66a300d04000         MOV [0x0040d000],AX
004028af  8be5                 MOV ESP,EBP
004028b1  5d                   POP EBP
004028b2  c3                   RET
; undefined 1 bytes at 004028b3
004028b4  ds "SOFTWARE\\Borland\\Delphi\\RTL"
004028d0  ds "FPUMaskValue"
; undefined 3 bytes at 004028dd

; ==== FUNCTION FUN_004028e0 entry=004028e0 sig=undefined __register FUN_004028e0(void)
004028e0  dbe3                 FNINIT
004028e2  9b                   WAIT
004028e3  d92d00d04000         FLDCW word ptr [0x0040d000]
004028e9  c3                   RET
; undefined 2 bytes at 004028ea

; ==== FUNCTION thunk_FUN_00402610 entry=004028ec sig=undefined __register thunk_FUN_00402610(uint param_1)
004028ec  b004                 MOV AL,0x4
004028ee  e91dfdffff           JMP 0x00402610
; undefined 1 bytes at 004028f3

; ==== FUNCTION FUN_004028f4 entry=004028f4 sig=undefined __register FUN_004028f4(int param_1, byte * param_2)
004028f4  56                   PUSH ESI
004028f5  57                   PUSH EDI
004028f6  89d7                 MOV EDI,EDX
004028f8  8b70d4               MOV ESI,dword ptr [EAX + -0x2c]
004028fb  31c9                 XOR ECX,ECX
004028fd  8a0e                 MOV CL,byte ptr [ESI]
004028ff  41                   INC ECX
00402900  f3a4                 MOVSB.REP ES:EDI,ESI
00402902  5f                   POP EDI
00402903  5e                   POP ESI
00402904  c3                   RET
; undefined 3 bytes at 00402905

; ==== FUNCTION TObject.NewInstance entry=00402908 sig=undefined TObject.NewInstance(void)
00402908  50                   PUSH EAX
00402909  8b40d8               MOV EAX,dword ptr [EAX + -0x28]
0040290c  e87ffcffff           CALL 0x00402590
00402911  89c2                 MOV EDX,EAX
00402913  58                   POP EAX
00402914  e967000000           JMP 0x00402980
; undefined 3 bytes at 00402919

; ==== FUNCTION TObject.FreeInstance entry=0040291c sig=undefined __register TObject.FreeInstance(int * param_1)
0040291c  53                   PUSH EBX
0040291d  56                   PUSH ESI
0040291e  89c3                 MOV EBX,EAX
00402920  89c6                 MOV ESI,EAX
00402922  8b36                 MOV ESI,dword ptr [ESI]
00402924  8b56c0               MOV EDX,dword ptr [ESI + -0x40]
00402927  8b76dc               MOV ESI,dword ptr [ESI + -0x24]
0040292a  85d2                 TEST EDX,EDX
0040292c  7407                 JZ 0x00402935
0040292e  e88d0e0000           CALL 0x004037c0
00402933  89d8                 MOV EAX,EBX
00402935  85f6                 TEST ESI,ESI
00402937  75e9                 JNZ 0x00402922
00402939  e86afcffff           CALL 0x004025a8
0040293e  5e                   POP ESI
0040293f  5b                   POP EBX
00402940  c3                   RET
; undefined 3 bytes at 00402941

; ==== FUNCTION FUN_00402944 entry=00402944 sig=undefined __register FUN_00402944(int * param_1, char param_2, undefined4 param_3)
00402944  84d2                 TEST DL,DL
00402946  7408                 JZ 0x00402950
00402948  83c4f0               ADD ESP,-0x10
0040294b  e824010000           CALL 0x00402a74
00402950  84d2                 TEST DL,DL
00402952  740f                 JZ 0x00402963
00402954  e873010000           CALL 0x00402acc
00402959  648f0500000000       POP dword ptr FS:[0x0]
00402960  83c40c               ADD ESP,0xc
00402963  c3                   RET

; ==== FUNCTION TObject.Destroy entry=00402964 sig=undefined __register TObject.Destroy(int * param_1, char param_2)
00402964  e86b010000           CALL 0x00402ad4
00402969  84d2                 TEST DL,DL
0040296b  7e05                 JLE 0x00402972
0040296d  e852010000           CALL 0x00402ac4
00402972  c3                   RET
; undefined 1 bytes at 00402973

; ==== FUNCTION FUN_00402974 entry=00402974 sig=undefined __register FUN_00402974(int * param_1)
00402974  85c0                 TEST EAX,EAX
00402976  7407                 JZ 0x0040297f
00402978  8b08                 MOV ECX,dword ptr [EAX]
0040297a  b201                 MOV DL,0x1
0040297c  ff51fc               CALL dword ptr [ECX + -0x4]
0040297f  c3                   RET

; ==== FUNCTION FUN_00402980 entry=00402980 sig=undefined __register FUN_00402980(int param_1, int * param_2)
00402980  53                   PUSH EBX
00402981  56                   PUSH ESI
00402982  57                   PUSH EDI
00402983  89c3                 MOV EBX,EAX
00402985  89d7                 MOV EDI,EDX
00402987  ab                   STOSD ES:EDI
00402988  8b4bd8               MOV ECX,dword ptr [EBX + -0x28]
0040298b  31c0                 XOR EAX,EAX
0040298d  51                   PUSH ECX
0040298e  c1e902               SHR ECX,0x2
00402991  49                   DEC ECX
00402992  f3ab                 STOSD.REP ES:EDI
00402994  59                   POP ECX
00402995  83e103               AND ECX,0x3
00402998  f3aa                 STOSB.REP ES:EDI
0040299a  89d0                 MOV EAX,EDX
0040299c  89e2                 MOV EDX,ESP
0040299e  8b4bb8               MOV ECX,dword ptr [EBX + -0x48]
004029a1  85c9                 TEST ECX,ECX
004029a3  7401                 JZ 0x004029a6
004029a5  51                   PUSH ECX
004029a6  8b5bdc               MOV EBX,dword ptr [EBX + -0x24]
004029a9  85db                 TEST EBX,EBX
004029ab  7404                 JZ 0x004029b1
004029ad  8b1b                 MOV EBX,dword ptr [EBX]
004029af  ebed                 JMP 0x0040299e
004029b1  39d4                 CMP ESP,EDX
004029b3  741d                 JZ 0x004029d2
004029b5  5b                   POP EBX
004029b6  8b0b                 MOV ECX,dword ptr [EBX]
004029b8  83c304               ADD EBX,0x4
004029bb  8b7310               MOV ESI,dword ptr [EBX + 0x10]
004029be  85f6                 TEST ESI,ESI
004029c0  7406                 JZ 0x004029c8
004029c2  8b7b14               MOV EDI,dword ptr [EBX + 0x14]
004029c5  893438               MOV dword ptr [EAX + EDI*0x1],ESI
004029c8  83c31c               ADD EBX,0x1c
004029cb  49                   DEC ECX
004029cc  75ed                 JNZ 0x004029bb
004029ce  39d4                 CMP ESP,EDX
004029d0  75e3                 JNZ 0x004029b5
004029d2  5f                   POP EDI
004029d3  5e                   POP ESI
004029d4  5b                   POP EBX
004029d5  c3                   RET
; undefined 2 bytes at 004029d6

; ==== FUNCTION FUN_004029d8 entry=004029d8 sig=undefined4 __register FUN_004029d8(int * param_1, int param_2)
004029d8  85c0                 TEST EAX,EAX
004029da  7410                 JZ 0x004029ec
004029dc  8b00                 MOV EAX,dword ptr [EAX]
004029de  39d0                 CMP EAX,EDX
004029e0  7408                 JZ 0x004029ea
004029e2  8b40dc               MOV EAX,dword ptr [EAX + -0x24]
004029e5  85c0                 TEST EAX,EAX
004029e7  75f3                 JNZ 0x004029dc
004029e9  c3                   RET
004029ea  b001                 MOV AL,0x1
004029ec  c3                   RET
; undefined 3 bytes at 004029ed

; ==== FUNCTION FUN_004029f0 entry=004029f0 sig=undefined __register FUN_004029f0(int param_1)
004029f0  57                   PUSH EDI
004029f1  93                   XCHG EAX,EBX
004029f2  eb02                 JMP 0x004029f6
004029f4  8b1b                 MOV EBX,dword ptr [EBX]
004029f6  8b7bd0               MOV EDI,dword ptr [EBX + -0x30]
004029f9  85ff                 TEST EDI,EDI
004029fb  740d                 JZ 0x00402a0a
004029fd  0fb70f               MOVZX ECX,word ptr [EDI]
00402a00  51                   PUSH ECX
00402a01  83c702               ADD EDI,0x2
00402a04  66f2af               SCASW.REPNE ES:EDI
00402a07  740a                 JZ 0x00402a13
00402a09  59                   POP ECX
00402a0a  8b5bdc               MOV EBX,dword ptr [EBX + -0x24]
00402a0d  85db                 TEST EBX,EBX
00402a0f  75e3                 JNZ 0x004029f4
00402a11  5f                   POP EDI
00402a12  c3                   RET
00402a13  58                   POP EAX
00402a14  01c0                 ADD EAX,EAX
00402a16  29c8                 SUB EAX,ECX
00402a18  8b5c47fc             MOV EBX,dword ptr [EDI + EAX*0x2 + -0x4]
00402a1c  5f                   POP EDI
00402a1d  c3                   RET
; undefined 2 bytes at 00402a1e

; ==== FUNCTION FUN_00402a20 entry=00402a20 sig=undefined FUN_00402a20(void)
00402a20  50                   PUSH EAX
00402a21  51                   PUSH ECX
00402a22  8b00                 MOV EAX,dword ptr [EAX]
00402a24  e8c7ffffff           CALL 0x004029f0
00402a29  59                   POP ECX
00402a2a  58                   POP EAX
00402a2b  7402                 JZ 0x00402a2f
00402a2d  ffe3                 JMP EBX
00402a2f  59                   POP ECX
00402a30  e9a7fcffff           JMP 0x004026dc
; undefined 3 bytes at 00402a35

; ==== FUNCTION TObject.SafeCallException entry=00402a38 sig=undefined TObject.SafeCallException(void)
00402a38  b8ffff0080           MOV EAX,0x8000ffff
00402a3d  c3                   RET
; undefined 2 bytes at 00402a3e

; ==== FUNCTION TObject.DefaultHandler entry=00402a40 sig=undefined TObject.DefaultHandler(void)
00402a40  c3                   RET
; undefined 3 bytes at 00402a41

; ==== FUNCTION TObject.AfterConstruction entry=00402a44 sig=undefined TObject.AfterConstruction(void)
00402a44  c3                   RET
; undefined 3 bytes at 00402a45

; ==== FUNCTION TObject.BeforeDestruction entry=00402a48 sig=undefined TObject.BeforeDestruction(void)
00402a48  c3                   RET
; undefined 3 bytes at 00402a49

; ==== FUNCTION TObject.Dispatch entry=00402a4c sig=undefined TObject.Dispatch(void)
00402a4c  53                   PUSH EBX
00402a4d  668b1a               MOV BX,word ptr [EDX]
00402a50  6609db               OR BX,BX
00402a53  7417                 JZ 0x00402a6c
00402a55  6681fb00c0           CMP BX,0xc000
00402a5a  7310                 JNC 0x00402a6c
00402a5c  50                   PUSH EAX
00402a5d  8b00                 MOV EAX,dword ptr [EAX]
00402a5f  e88cffffff           CALL 0x004029f0
00402a64  58                   POP EAX
00402a65  7405                 JZ 0x00402a6c
00402a67  89d9                 MOV ECX,EBX
00402a69  5b                   POP EBX
00402a6a  ffe1                 JMP ECX
00402a6c  5b                   POP EBX
00402a6d  8b08                 MOV ECX,dword ptr [EAX]
00402a6f  ff61f0               JMP dword ptr [ECX + -0x10]
; undefined 2 bytes at 00402a72

; ==== FUNCTION FUN_00402a74 entry=00402a74 sig=undefined __register FUN_00402a74(int param_1, char param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
00402a74  52                   PUSH EDX
00402a75  51                   PUSH ECX
00402a76  53                   PUSH EBX
00402a77  84d2                 TEST DL,DL
00402a79  7c03                 JL 0x00402a7e
00402a7b  ff50f4               CALL dword ptr [EAX + -0xc]
00402a7e  31d2                 XOR EDX,EDX
00402a80  8d4c2410             LEA ECX,[ESP + 0x10]
00402a84  648b1a               MOV EBX,dword ptr FS:[EDX]
00402a87  8919                 MOV dword ptr [ECX],EBX
00402a89  896908               MOV dword ptr [ECX + 0x8],EBP
00402a8c  c741049d2a4000       MOV dword ptr [ECX + 0x4],0x402a9d
00402a93  89410c               MOV dword ptr [ECX + 0xc],EAX
00402a96  64890a               MOV dword ptr FS:[EDX],ECX
00402a99  5b                   POP EBX
00402a9a  59                   POP ECX
00402a9b  5a                   POP EDX
00402a9c  c3                   RET

; ==== FUNCTION thunk_FUN_00402bcc entry=00402a9d sig=undefined4 __register thunk_FUN_00402bcc(void)
00402a9d  e92a010000           JMP 0x00402bcc

; ==== FUNCTION FUN_00402aa2 entry=00402aa2 sig=undefined FUN_00402aa2(void)
00402aa2  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
00402aa6  8b400c               MOV EAX,dword ptr [EAX + 0xc]
00402aa9  85c0                 TEST EAX,EAX
00402aab  740e                 JZ 0x00402abb
00402aad  8b08                 MOV ECX,dword ptr [EAX]
00402aaf  b281                 MOV DL,0x81
00402ab1  50                   PUSH EAX
00402ab2  ff51fc               CALL dword ptr [ECX + -0x4]
00402ab5  58                   POP EAX
00402ab6  e809000000           CALL 0x00402ac4
00402abb  e88c020000           CALL 0x00402d4c
00402ac0  c3                   RET
; undefined 3 bytes at 00402ac1

; ==== FUNCTION FUN_00402ac4 entry=00402ac4 sig=undefined __register FUN_00402ac4(int * param_1)
00402ac4  8b10                 MOV EDX,dword ptr [EAX]
00402ac6  ff52f8               CALL dword ptr [EDX + -0x8]
00402ac9  c3                   RET
; undefined 2 bytes at 00402aca

; ==== FUNCTION FUN_00402acc entry=00402acc sig=int * __register FUN_00402acc(int * param_1)
00402acc  50                   PUSH EAX
00402acd  8b10                 MOV EDX,dword ptr [EAX]
00402acf  ff52e4               CALL dword ptr [EDX + -0x1c]
00402ad2  58                   POP EAX
00402ad3  c3                   RET

; ==== FUNCTION FUN_00402ad4 entry=00402ad4 sig=int * __register FUN_00402ad4(int * param_1, char param_2)
00402ad4  84d2                 TEST DL,DL
00402ad6  7f01                 JG 0x00402ad9
00402ad8  c3                   RET
00402ad9  50                   PUSH EAX
00402ada  52                   PUSH EDX
00402adb  8b10                 MOV EDX,dword ptr [EAX]
00402add  ff52e8               CALL dword ptr [EDX + -0x18]
00402ae0  5a                   POP EDX
00402ae1  58                   POP EAX
00402ae2  c3                   RET
; undefined 1 bytes at 00402ae3

; ==== FUNCTION FUN_00402ae4 entry=00402ae4 sig=undefined FUN_00402ae4(void)
00402ae4  803d04d0400001       CMP byte ptr [0x0040d004],0x1
00402aeb  7610                 JBE 0x00402afd
00402aed  6a00                 PUSH 0x0
00402aef  6a00                 PUSH 0x0
00402af1  6a00                 PUSH 0x0
00402af3  68dffaed0e           PUSH 0xeedfadf
00402af8  e8d7e5ffff           CALL 0x004010d4
00402afd  c3                   RET
; undefined 2 bytes at 00402afe

; ==== FUNCTION FUN_00402b00 entry=00402b00 sig=undefined4 __register FUN_00402b00(undefined4 param_1, ULONG_PTR param_2)
00402b00  803d04d0400000       CMP byte ptr [0x0040d004],0x0
00402b07  7416                 JZ 0x00402b1f
00402b09  50                   PUSH EAX
00402b0a  50                   PUSH EAX
00402b0b  52                   PUSH EDX
00402b0c  54                   PUSH ESP
00402b0d  6a02                 PUSH 0x2
00402b0f  6a00                 PUSH 0x0
00402b11  68e4faed0e           PUSH 0xeedfae4
00402b16  e8b9e5ffff           CALL 0x004010d4
00402b1b  83c408               ADD ESP,0x8
00402b1e  58                   POP EAX
00402b1f  c3                   RET

; ==== FUNCTION FUN_00402b20 entry=00402b20 sig=undefined4 __register FUN_00402b20(void)
00402b20  54                   PUSH ESP
00402b21  6a01                 PUSH 0x1
00402b23  6a00                 PUSH 0x0
00402b25  68e0faed0e           PUSH 0xeedfae0
00402b2a  e8a5e5ffff           CALL 0x004010d4
00402b2f  83c404               ADD ESP,0x4
00402b32  58                   POP EAX
00402b33  c3                   RET

; ==== FUNCTION FUN_00402b34 entry=00402b34 sig=undefined __register FUN_00402b34(void)
00402b34  803d04d0400001       CMP byte ptr [0x0040d004],0x1
00402b3b  7607                 JBE 0x00402b44
00402b3d  50                   PUSH EAX
00402b3e  53                   PUSH EBX
00402b3f  e9dcffffff           JMP 0x00402b20
00402b44  c3                   RET
; undefined 3 bytes at 00402b45

; ==== FUNCTION FUN_00402b48 entry=00402b48 sig=int __register FUN_00402b48(int param_1, undefined4 param_2, char * param_3)
00402b48  85c9                 TEST ECX,ECX
00402b4a  7419                 JZ 0x00402b65
00402b4c  8b4101               MOV EAX,dword ptr [ECX + 0x1]
00402b4f  8039e9               CMP byte ptr [ECX],0xe9
00402b52  740c                 JZ 0x00402b60
00402b54  8039eb               CMP byte ptr [ECX],0xeb
00402b57  750c                 JNZ 0x00402b65
00402b59  0fbec0               MOVSX EAX,AL
00402b5c  41                   INC ECX
00402b5d  41                   INC ECX
00402b5e  eb03                 JMP 0x00402b63
00402b60  83c105               ADD ECX,0x5
00402b63  01c1                 ADD ECX,EAX
00402b65  c3                   RET
; undefined 2 bytes at 00402b66

; ==== FUNCTION FUN_00402b68 entry=00402b68 sig=int __register FUN_00402b68(int param_1, undefined4 param_2, char * param_3)
00402b68  803d04d0400001       CMP byte ptr [0x0040d004],0x1
00402b6f  761c                 JBE 0x00402b8d
00402b71  50                   PUSH EAX
00402b72  52                   PUSH EDX
00402b73  51                   PUSH ECX
00402b74  e8cfffffff           CALL 0x00402b48
00402b79  51                   PUSH ECX
00402b7a  54                   PUSH ESP
00402b7b  6a01                 PUSH 0x1
00402b7d  6a00                 PUSH 0x0
00402b7f  68e1faed0e           PUSH 0xeedfae1
00402b84  e84be5ffff           CALL 0x004010d4
00402b89  59                   POP ECX
00402b8a  59                   POP ECX
00402b8b  5a                   POP EDX
00402b8c  58                   POP EAX
00402b8d  c3                   RET
; undefined 30 bytes at 00402b8e

; ==== FUNCTION FUN_00402bac entry=00402bac sig=undefined4 __register FUN_00402bac(undefined4 param_1, ULONG_PTR param_2)
00402bac  50                   PUSH EAX
00402bad  52                   PUSH EDX
00402bae  803d04d0400001       CMP byte ptr [0x0040d004],0x1
00402bb5  760f                 JBE 0x00402bc6
00402bb7  54                   PUSH ESP
00402bb8  6a02                 PUSH 0x2
00402bba  6a00                 PUSH 0x0
00402bbc  68e3faed0e           PUSH 0xeedfae3
00402bc1  e80ee5ffff           CALL 0x004010d4
00402bc6  5a                   POP EDX
00402bc7  58                   POP EAX
00402bc8  c3                   RET
; undefined 3 bytes at 00402bc9

; ==== FUNCTION FUN_00402bcc entry=00402bcc sig=undefined4 __register FUN_00402bcc(void)
00402bcc  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402bd0  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00402bd7  0f8512010000         JNZ 0x00402cef
00402bdd  8138defaed0e         CMP dword ptr [EAX],0xeedfade
00402be3  8b5018               MOV EDX,dword ptr [EAX + 0x18]
00402be6  8b4814               MOV ECX,dword ptr [EAX + 0x14]
00402be9  746e                 JZ 0x00402c59
00402beb  fc                   CLD
00402bec  e8effcffff           CALL 0x004028e0
00402bf1  8b150ce04000         MOV EDX,dword ptr [0x0040e00c]
00402bf7  85d2                 TEST EDX,EDX
00402bf9  0f84f0000000         JZ 0x00402cef
00402bff  ffd2                 CALL EDX
00402c01  85c0                 TEST EAX,EAX
00402c03  0f84e6000000         JZ 0x00402cef
00402c09  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00402c0d  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00402c11  8139cefaef0e         CMP dword ptr [ECX],0xeefface
00402c17  7437                 JZ 0x00402c50
00402c19  e8e2feffff           CALL 0x00402b00
00402c1e  803d08d0400000       CMP byte ptr [0x0040d008],0x0
00402c25  7629                 JBE 0x00402c50
00402c27  803d04d0400000       CMP byte ptr [0x0040d004],0x0
00402c2e  7720                 JA 0x00402c50
00402c30  8d4c2404             LEA ECX,[ESP + 0x4]
00402c34  50                   PUSH EAX
00402c35  51                   PUSH ECX
00402c36  e8c1e4ffff           CALL 0x004010fc
00402c3b  83f800               CMP EAX,0x0
00402c3e  58                   POP EAX
00402c3f  0f84aa000000         JZ 0x00402cef
00402c45  89c2                 MOV EDX,EAX
00402c47  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402c4b  8b480c               MOV ECX,dword ptr [EAX + 0xc]
00402c4e  eb30                 JMP 0x00402c80
00402c50  89c2                 MOV EDX,EAX
00402c52  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402c56  8b480c               MOV ECX,dword ptr [EAX + 0xc]
00402c59  803d08d0400001       CMP byte ptr [0x0040d008],0x1
00402c60  761e                 JBE 0x00402c80
00402c62  803d04d0400000       CMP byte ptr [0x0040d004],0x0
00402c69  7715                 JA 0x00402c80
00402c6b  50                   PUSH EAX
00402c6c  8d442408             LEA EAX,[ESP + 0x8]
00402c70  52                   PUSH EDX
00402c71  51                   PUSH ECX
00402c72  50                   PUSH EAX
00402c73  e884e4ffff           CALL 0x004010fc
00402c78  83f800               CMP EAX,0x0
00402c7b  59                   POP ECX
00402c7c  5a                   POP EDX
00402c7d  58                   POP EAX
00402c7e  746f                 JZ 0x00402cef
00402c80  83480402             OR dword ptr [EAX + 0x4],0x2
00402c84  53                   PUSH EBX
00402c85  31db                 XOR EBX,EBX
00402c87  56                   PUSH ESI
00402c88  57                   PUSH EDI
00402c89  55                   PUSH EBP
00402c8a  648b1b               MOV EBX,dword ptr FS:[EBX]
00402c8d  53                   PUSH EBX
00402c8e  50                   PUSH EAX
00402c8f  52                   PUSH EDX
00402c90  51                   PUSH ECX
00402c91  8b542428             MOV EDX,dword ptr [ESP + 0x28]
00402c95  6a00                 PUSH 0x0
00402c97  50                   PUSH EAX
00402c98  68a32c4000           PUSH 0x402ca3
00402c9d  52                   PUSH EDX
00402c9e  e841e4ffff           CALL 0x004010e4
00402ca3  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
00402ca7  e8cc270000           CALL 0x00405478
00402cac  ffb000000000         PUSH dword ptr [EAX]
00402cb2  89a000000000         MOV dword ptr [EAX],ESP
00402cb8  8b6f08               MOV EBP,dword ptr [EDI + 0x8]
00402cbb  8b5f04               MOV EBX,dword ptr [EDI + 0x4]
00402cbe  c74704cf2c4000       MOV dword ptr [EDI + 0x4],0x402ccf
00402cc5  83c305               ADD EBX,0x5
00402cc8  e867feffff           CALL 0x00402b34
00402ccd  ffe3                 JMP EBX

; ==== FUNCTION thunk_FUN_00402cf8 entry=00402ccf sig=undefined4 __register thunk_FUN_00402cf8(void)
00402ccf  e924000000           JMP 0x00402cf8
; undefined 27 bytes at 00402cd4
00402cef  b801000000           MOV EAX,0x1
00402cf4  c3                   RET
; undefined 3 bytes at 00402cf5

; ==== FUNCTION FUN_00402cf8 entry=00402cf8 sig=undefined4 __register FUN_00402cf8(void)
00402cf8  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402cfc  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00402d00  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00402d07  741f                 JZ 0x00402d28
00402d09  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00402d0c  c74204282d4000       MOV dword ptr [EDX + 0x4],0x402d28
00402d13  53                   PUSH EBX
00402d14  56                   PUSH ESI
00402d15  57                   PUSH EDI
00402d16  55                   PUSH EBP
00402d17  8b6a08               MOV EBP,dword ptr [EDX + 0x8]
00402d1a  83c105               ADD ECX,0x5
00402d1d  e846feffff           CALL 0x00402b68
00402d22  ffd1                 CALL ECX
00402d24  5d                   POP EBP
00402d25  5f                   POP EDI
00402d26  5e                   POP ESI
00402d27  5b                   POP EBX
00402d28  b801000000           MOV EAX,0x1
00402d2d  c3                   RET
; undefined 2 bytes at 00402d2e

; ==== FUNCTION FUN_00402d30 entry=00402d30 sig=undefined __register FUN_00402d30(undefined4 param_1)
00402d30  5a                   POP EDX
00402d31  54                   PUSH ESP
00402d32  55                   PUSH EBP
00402d33  57                   PUSH EDI
00402d34  56                   PUSH ESI
00402d35  53                   PUSH EBX
00402d36  50                   PUSH EAX
00402d37  52                   PUSH EDX
00402d38  54                   PUSH ESP
00402d39  6a07                 PUSH 0x7
00402d3b  6a01                 PUSH 0x1
00402d3d  68defaed0e           PUSH 0xeedfade
00402d42  52                   PUSH EDX
00402d43  e98ce3ffff           JMP 0x004010d4
; undefined 4 bytes at 00402d48

; ==== FUNCTION FUN_00402d4c entry=00402d4c sig=undefined FUN_00402d4c(void)
00402d4c  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00402d50  c74004972d4000       MOV dword ptr [EAX + 0x4],0x402d97
00402d57  e81c270000           CALL 0x00405478
00402d5c  8b9000000000         MOV EDX,dword ptr [EAX]
00402d62  8b0a                 MOV ECX,dword ptr [EDX]
00402d64  898800000000         MOV dword ptr [EAX],ECX
00402d6a  8b420c               MOV EAX,dword ptr [EDX + 0xc]
00402d6d  836004fd             AND dword ptr [EAX + 0x4],0xfffffffd
00402d71  8138defaed0e         CMP dword ptr [EAX],0xeedfade
00402d77  740d                 JZ 0x00402d86
00402d79  8b4208               MOV EAX,dword ptr [EDX + 0x8]
00402d7c  e8f3fbffff           CALL 0x00402974
00402d81  e85efdffff           CALL 0x00402ae4
00402d86  31c0                 XOR EAX,EAX
00402d88  83c414               ADD ESP,0x14
00402d8b  648b10               MOV EDX,dword ptr FS:[EAX]
00402d8e  59                   POP ECX
00402d8f  8b12                 MOV EDX,dword ptr [EDX]
00402d91  8911                 MOV dword ptr [ECX],EDX
00402d93  5d                   POP EBP
00402d94  5f                   POP EDI
00402d95  5e                   POP ESI
00402d96  5b                   POP EBX
00402d97  b801000000           MOV EAX,0x1
00402d9c  c3                   RET
; undefined 51 bytes at 00402d9d

; ==== FUNCTION FUN_00402dd0 entry=00402dd0 sig=undefined __register FUN_00402dd0(void)
00402dd0  31d2                 XOR EDX,EDX
00402dd2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402dd6  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402dda  83c105               ADD ECX,0x5
00402ddd  648902               MOV dword ptr FS:[EDX],EAX
00402de0  ffd1                 CALL ECX
00402de2  c20c00               RET 0xc
; undefined 3 bytes at 00402de5

; ==== FUNCTION FUN_00402de8 entry=00402de8 sig=undefined __register FUN_00402de8(undefined4 param_1)
00402de8  891424               MOV dword ptr [ESP],EDX
00402deb  e9d8040000           JMP 0x004032c8
; undefined 4 bytes at 00402df0

; ==== FUNCTION FUN_00402df4 entry=00402df4 sig=undefined FUN_00402df4(void)
00402df4  55                   PUSH EBP
00402df5  8bec                 MOV EBP,ESP
00402df7  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00402dfa  8b02                 MOV EAX,dword ptr [EDX]
00402dfc  3d920000c0           CMP EAX,0xc0000092
00402e01  7f2c                 JG 0x00402e2f
00402e03  745c                 JZ 0x00402e61
00402e05  3d8e0000c0           CMP EAX,0xc000008e
00402e0a  7f15                 JG 0x00402e21
00402e0c  7457                 JZ 0x00402e65
00402e0e  2d050000c0           SUB EAX,0xc0000005
00402e13  745c                 JZ 0x00402e71
00402e15  2d87000000           SUB EAX,0x87
00402e1a  743d                 JZ 0x00402e59
00402e1c  48                   DEC EAX
00402e1d  744e                 JZ 0x00402e6d
00402e1f  eb60                 JMP 0x00402e81
00402e21  0571ffff3f           ADD EAX,0x3fffff71
00402e26  83e802               SUB EAX,0x2
00402e29  7236                 JC 0x00402e61
00402e2b  7430                 JZ 0x00402e5d
00402e2d  eb52                 JMP 0x00402e81
00402e2f  3d960000c0           CMP EAX,0xc0000096
00402e34  7f11                 JG 0x00402e47
00402e36  743d                 JZ 0x00402e75
00402e38  2d930000c0           SUB EAX,0xc0000093
00402e3d  742e                 JZ 0x00402e6d
00402e3f  48                   DEC EAX
00402e40  7413                 JZ 0x00402e55
00402e42  48                   DEC EAX
00402e43  7424                 JZ 0x00402e69
00402e45  eb3a                 JMP 0x00402e81
00402e47  2dfd0000c0           SUB EAX,0xc00000fd
00402e4c  742f                 JZ 0x00402e7d
00402e4e  83e83d               SUB EAX,0x3d
00402e51  7426                 JZ 0x00402e79
00402e53  eb2c                 JMP 0x00402e81
00402e55  b0c8                 MOV AL,0xc8
00402e57  eb2a                 JMP 0x00402e83
00402e59  b0c9                 MOV AL,0xc9
00402e5b  eb26                 JMP 0x00402e83
00402e5d  b0cd                 MOV AL,0xcd
00402e5f  eb22                 JMP 0x00402e83
00402e61  b0cf                 MOV AL,0xcf
00402e63  eb1e                 JMP 0x00402e83
00402e65  b0c8                 MOV AL,0xc8
00402e67  eb1a                 JMP 0x00402e83
00402e69  b0d7                 MOV AL,0xd7
00402e6b  eb16                 JMP 0x00402e83
00402e6d  b0ce                 MOV AL,0xce
00402e6f  eb12                 JMP 0x00402e83
00402e71  b0d8                 MOV AL,0xd8
00402e73  eb0e                 JMP 0x00402e83
00402e75  b0da                 MOV AL,0xda
00402e77  eb0a                 JMP 0x00402e83
00402e79  b0d9                 MOV AL,0xd9
00402e7b  eb06                 JMP 0x00402e83
00402e7d  b0ca                 MOV AL,0xca
00402e7f  eb02                 JMP 0x00402e83
00402e81  b0ff                 MOV AL,0xff
00402e83  25ff000000           AND EAX,0xff
00402e88  8b520c               MOV EDX,dword ptr [EDX + 0xc]
00402e8b  e858ffffff           CALL 0x00402de8
00402e90  5d                   POP EBP
00402e91  c20400               RET 0x4

; ==== FUNCTION FUN_00402e94 entry=00402e94 sig=undefined FUN_00402e94(void)
00402e94  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402e98  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00402e9f  0f8588000000         JNZ 0x00402f2d
00402ea5  803d04d0400000       CMP byte ptr [0x0040d004],0x0
00402eac  770f                 JA 0x00402ebd
00402eae  8d442404             LEA EAX,[ESP + 0x4]
00402eb2  50                   PUSH EAX
00402eb3  e844e2ffff           CALL 0x004010fc
00402eb8  83f800               CMP EAX,0x0
00402ebb  7470                 JZ 0x00402f2d
00402ebd  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402ec1  fc                   CLD
00402ec2  e819faffff           CALL 0x004028e0
00402ec7  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00402ecb  6a00                 PUSH 0x0
00402ecd  50                   PUSH EAX
00402ece  68d92e4000           PUSH 0x402ed9
00402ed3  52                   PUSH EDX
00402ed4  e80be2ffff           CALL 0x004010e4
00402ed9  8b5c2404             MOV EBX,dword ptr [ESP + 0x4]
00402edd  813bdefaed0e         CMP dword ptr [EBX],0xeedfade
00402ee3  8b5314               MOV EDX,dword ptr [EBX + 0x14]
00402ee6  8b4318               MOV EAX,dword ptr [EBX + 0x18]
00402ee9  741d                 JZ 0x00402f08
00402eeb  8b150ce04000         MOV EDX,dword ptr [0x0040e00c]
00402ef1  85d2                 TEST EDX,EDX
00402ef3  0f84fbfeffff         JZ 0x00402df4
00402ef9  89d8                 MOV EAX,EBX
00402efb  ffd2                 CALL EDX
00402efd  85c0                 TEST EAX,EAX
00402eff  0f84effeffff         JZ 0x00402df4
00402f05  8b530c               MOV EDX,dword ptr [EBX + 0xc]
00402f08  e89ffcffff           CALL 0x00402bac
00402f0d  8b0d00e04000         MOV ECX,dword ptr [0x0040e000]
00402f13  85c9                 TEST ECX,ECX
00402f15  7402                 JZ 0x00402f19
00402f17  ffd1                 CALL ECX
00402f19  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00402f1d  b8d9000000           MOV EAX,0xd9
00402f22  8b5114               MOV EDX,dword ptr [ECX + 0x14]
00402f25  891424               MOV dword ptr [ESP],EDX
00402f28  e99b030000           JMP 0x004032c8
00402f2d  31c0                 XOR EAX,EAX
00402f2f  c3                   RET

; ==== FUNCTION FUN_00402f30 entry=00402f30 sig=undefined __register FUN_00402f30(void)
00402f30  31d2                 XOR EDX,EDX
00402f32  8d45f4               LEA EAX,[EBP + -0xc]
00402f35  648b0a               MOV ECX,dword ptr FS:[EDX]
00402f38  648902               MOV dword ptr FS:[EDX],EAX
00402f3b  8908                 MOV dword ptr [EAX],ECX
00402f3d  c74004942e4000       MOV dword ptr [EAX + 0x4],0x402e94
00402f44  896808               MOV dword ptr [EAX + 0x8],EBP
00402f47  8905a0e44000         MOV dword ptr [0x0040e4a0],EAX
00402f4d  c3                   RET
; undefined 2 bytes at 00402f4e

; ==== FUNCTION FUN_00402f50 entry=00402f50 sig=undefined __register FUN_00402f50(void)
00402f50  31d2                 XOR EDX,EDX
00402f52  8b05a0e44000         MOV EAX,dword ptr [0x0040e4a0]
00402f58  648b0a               MOV ECX,dword ptr FS:[EDX]
00402f5b  39c8                 CMP EAX,ECX
00402f5d  7508                 JNZ 0x00402f67
00402f5f  8b00                 MOV EAX,dword ptr [EAX]
00402f61  648902               MOV dword ptr FS:[EDX],EAX
00402f64  c3                   RET
00402f65  8b09                 MOV ECX,dword ptr [ECX]
00402f67  83f9ff               CMP ECX,-0x1
00402f6a  7408                 JZ 0x00402f74
00402f6c  3901                 CMP dword ptr [ECX],EAX
00402f6e  75f5                 JNZ 0x00402f65
00402f70  8b00                 MOV EAX,dword ptr [EAX]
00402f72  8901                 MOV dword ptr [ECX],EAX
00402f74  c3                   RET
; undefined 3 bytes at 00402f75

; ==== FUNCTION FUN_00402f78 entry=00402f78 sig=undefined __register FUN_00402f78(void)
00402f78  55                   PUSH EBP
00402f79  8bec                 MOV EBP,ESP
00402f7b  53                   PUSH EBX
00402f7c  56                   PUSH ESI
00402f7d  57                   PUSH EDI
00402f7e  bf9ce44000           MOV EDI,0x40e49c
00402f83  8b4708               MOV EAX,dword ptr [EDI + 0x8]
00402f86  85c0                 TEST EAX,EAX
00402f88  7448                 JZ 0x00402fd2
00402f8a  8b5f0c               MOV EBX,dword ptr [EDI + 0xc]
00402f8d  8b7004               MOV ESI,dword ptr [EAX + 0x4]
00402f90  33d2                 XOR EDX,EDX
00402f92  55                   PUSH EBP
00402f93  68be2f4000           PUSH 0x402fbe
00402f98  64ff32               PUSH dword ptr FS:[EDX]
00402f9b  648922               MOV dword ptr FS:[EDX],ESP
00402f9e  85db                 TEST EBX,EBX
00402fa0  7e12                 JLE 0x00402fb4
00402fa2  4b                   DEC EBX
00402fa3  895f0c               MOV dword ptr [EDI + 0xc],EBX
00402fa6  8b44de04             MOV EAX,dword ptr [ESI + EBX*0x8 + 0x4]
00402faa  85c0                 TEST EAX,EAX
00402fac  7402                 JZ 0x00402fb0
00402fae  ffd0                 CALL EAX
00402fb0  85db                 TEST EBX,EBX
00402fb2  7fee                 JG 0x00402fa2
00402fb4  33c0                 XOR EAX,EAX
00402fb6  5a                   POP EDX
00402fb7  59                   POP ECX
00402fb8  59                   POP ECX
00402fb9  648910               MOV dword ptr FS:[EAX],EDX
00402fbc  eb14                 JMP 0x00402fd2

; ==== FUNCTION thunk_FUN_00402bcc entry=00402fbe sig=undefined4 __register thunk_FUN_00402bcc(void)
00402fbe  e909fcffff           JMP 0x00402bcc
; undefined 15 bytes at 00402fc3
00402fd2  5f                   POP EDI
00402fd3  5e                   POP ESI
00402fd4  5b                   POP EBX
00402fd5  5d                   POP EBP
00402fd6  c3                   RET
; undefined 1 bytes at 00402fd7

; ==== FUNCTION FUN_00402fd8 entry=00402fd8 sig=undefined __register FUN_00402fd8(void)
00402fd8  55                   PUSH EBP
00402fd9  8bec                 MOV EBP,ESP
00402fdb  53                   PUSH EBX
00402fdc  56                   PUSH ESI
00402fdd  57                   PUSH EDI
00402fde  a1a4e44000           MOV EAX,[0x0040e4a4]
00402fe3  85c0                 TEST EAX,EAX
00402fe5  744b                 JZ 0x00403032
00402fe7  8b30                 MOV ESI,dword ptr [EAX]
00402fe9  33db                 XOR EBX,EBX
00402feb  8b7804               MOV EDI,dword ptr [EAX + 0x4]
00402fee  33d2                 XOR EDX,EDX
00402ff0  55                   PUSH EBP
00402ff1  681e304000           PUSH 0x40301e
00402ff6  64ff32               PUSH dword ptr FS:[EDX]
00402ff9  648922               MOV dword ptr FS:[EDX],ESP
00402ffc  3bf3                 CMP ESI,EBX
00402ffe  7e14                 JLE 0x00403014
00403000  8b04df               MOV EAX,dword ptr [EDI + EBX*0x8]
00403003  43                   INC EBX
00403004  891da8e44000         MOV dword ptr [0x0040e4a8],EBX
0040300a  85c0                 TEST EAX,EAX
0040300c  7402                 JZ 0x00403010
0040300e  ffd0                 CALL EAX
00403010  3bf3                 CMP ESI,EBX
00403012  7fec                 JG 0x00403000
00403014  33c0                 XOR EAX,EAX
00403016  5a                   POP EDX
00403017  59                   POP ECX
00403018  59                   POP ECX
00403019  648910               MOV dword ptr FS:[EAX],EDX
0040301c  eb14                 JMP 0x00403032

; ==== FUNCTION thunk_FUN_00402bcc entry=0040301e sig=undefined4 __register thunk_FUN_00402bcc(void)
0040301e  e9a9fbffff           JMP 0x00402bcc
; undefined 15 bytes at 00403023
00403032  5f                   POP EDI
00403033  5e                   POP ESI
00403034  5b                   POP EBX
00403035  5d                   POP EBP
00403036  c3                   RET
; undefined 1 bytes at 00403037

; ==== FUNCTION FUN_00403038 entry=00403038 sig=undefined __register FUN_00403038(undefined4 * param_1, int param_2, undefined4 * param_3, undefined * param_4)
00403038  51                   PUSH ECX
00403039  56                   PUSH ESI
0040303a  57                   PUSH EDI
0040303b  be9ce44000           MOV ESI,0x40e49c
00403040  8d7dc4               LEA EDI,[EBP + -0x3c]
00403043  b90b000000           MOV ECX,0xb
00403048  f3a5                 MOVSD.REP ES:EDI,ESI
0040304a  8f05bce44000         POP dword ptr [0x0040e4bc]
00403050  8f05b8e44000         POP dword ptr [0x0040e4b8]
00403056  892db0e44000         MOV dword ptr [0x0040e4b0],EBP
0040305c  891db4e44000         MOV dword ptr [0x0040e4b4],EBX
00403062  8905a4e44000         MOV dword ptr [0x0040e4a4],EAX
00403068  8915ace44000         MOV dword ptr [0x0040e4ac],EDX
0040306e  8d4dc4               LEA ECX,[EBP + -0x3c]
00403071  890d9ce44000         MOV dword ptr [0x0040e49c],ECX
00403077  31c9                 XOR ECX,ECX
00403079  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0040307d  7502                 JNZ 0x00403081
0040307f  8b08                 MOV ECX,dword ptr [EAX]
00403081  890da8e44000         MOV dword ptr [0x0040e4a8],ECX
00403087  e8a4feffff           CALL 0x00402f30
0040308c  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040308f  40                   INC EAX
00403090  a2c0e44000           MOV [0x0040e4c0],AL
00403095  48                   DEC EAX
00403096  59                   POP ECX
00403097  8b11                 MOV EDX,dword ptr [ECX]
00403099  8915c4e44000         MOV dword ptr [0x0040e4c4],EDX
0040309f  7403                 JZ 0x004030a4
004030a1  ff1481               CALL dword ptr [ECX + EAX*0x4]
004030a4  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004030a8  85d2                 TEST EDX,EDX
004030aa  7405                 JZ 0x004030b1
004030ac  8b450c               MOV EAX,dword ptr [EBP + 0xc]
004030af  ffd2                 CALL EDX
004030b1  833d1ce0400000       CMP dword ptr [0x0040e01c],0x0
004030b8  750d                 JNZ 0x004030c7
004030ba  c60524e0400001       MOV byte ptr [0x0040e024],0x1
004030c1  d93d00d04000         FNSTCW word ptr [0x0040d000]
004030c7  8b450c               MOV EAX,dword ptr [EBP + 0xc]
004030ca  48                   DEC EAX
004030cb  0f85cb000000         JNZ 0x0040319c
004030d1  e802ffffff           CALL 0x00402fd8
004030d6  c20400               RET 0x4
; undefined 3 bytes at 004030d9

; ==== FUNCTION FUN_004030dc entry=004030dc sig=undefined __register FUN_004030dc(int * param_1)
004030dc  53                   PUSH EBX
004030dd  56                   PUSH ESI
004030de  8b18                 MOV EBX,dword ptr [EAX]
004030e0  8d7004               LEA ESI,[EAX + 0x4]
004030e3  8b4604               MOV EAX,dword ptr [ESI + 0x4]
004030e6  8b16                 MOV EDX,dword ptr [ESI]
004030e8  8b00                 MOV EAX,dword ptr [EAX]
004030ea  e895160000           CALL 0x00404784
004030ef  83c608               ADD ESI,0x8
004030f2  4b                   DEC EBX
004030f3  75ee                 JNZ 0x004030e3
004030f5  5e                   POP ESI
004030f6  5b                   POP EBX
004030f7  c3                   RET

; ==== FUNCTION FUN_004030f8 entry=004030f8 sig=undefined __register FUN_004030f8(int * param_1)
004030f8  53                   PUSH EBX
004030f9  56                   PUSH ESI
004030fa  8b18                 MOV EBX,dword ptr [EAX]
004030fc  8d7004               LEA ESI,[EAX + 0x4]
004030ff  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00403102  8b16                 MOV EDX,dword ptr [ESI]
00403104  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00403107  8b00                 MOV EAX,dword ptr [EAX]
00403109  01c8                 ADD EAX,ECX
0040310b  8902                 MOV dword ptr [EDX],EAX
0040310d  83c60c               ADD ESI,0xc
00403110  4b                   DEC EBX
00403111  75ec                 JNZ 0x004030ff
00403113  5e                   POP ESI
00403114  5b                   POP EBX
00403115  c3                   RET
; undefined 2 bytes at 00403116

; ==== FUNCTION FUN_00403118 entry=00403118 sig=undefined __register FUN_00403118(void)
00403118  53                   PUSH EBX
00403119  8b0530e04000         MOV EAX,dword ptr [0x0040e030]
0040311f  bb34d04000           MOV EBX,0x40d034
00403124  b90a000000           MOV ECX,0xa
00403129  31d2                 XOR EDX,EDX
0040312b  f7f1                 DIV ECX
0040312d  80c230               ADD DL,0x30
00403130  8813                 MOV byte ptr [EBX],DL
00403132  4b                   DEC EBX
00403133  85c0                 TEST EAX,EAX
00403135  75f2                 JNZ 0x00403129
00403137  8b0538e04000         MOV EAX,dword ptr [0x0040e038]
0040313d  e8d2100000           CALL 0x00404214
00403142  8b1538e04000         MOV EDX,dword ptr [0x0040e038]
00403148  92                   XCHG EAX,EDX
00403149  29d0                 SUB EAX,EDX
0040314b  bb40d04000           MOV EBX,0x40d040
00403150  89c2                 MOV EDX,EAX
00403152  83e20f               AND EDX,0xf
00403155  8a924cd04000         MOV DL,byte ptr [EDX + 0x40d04c]
0040315b  8813                 MOV byte ptr [EBX],DL
0040315d  4b                   DEC EBX
0040315e  c1e804               SHR EAX,0x4
00403161  75ed                 JNZ 0x00403150
00403163  5b                   POP EBX
00403164  c3                   RET
; undefined 3 bytes at 00403165

; ==== FUNCTION FUN_00403168 entry=00403168 sig=bool __register FUN_00403168(void)
00403168  bf9ce44000           MOV EDI,0x40e49c
0040316d  8b1db4e44000         MOV EBX,dword ptr [0x0040e4b4]
00403173  8b2db0e44000         MOV EBP,dword ptr [0x0040e4b0]
00403179  ff771c               PUSH dword ptr [EDI + 0x1c]
0040317c  ff7720               PUSH dword ptr [EDI + 0x20]
0040317f  8b37                 MOV ESI,dword ptr [EDI]
00403181  b90b000000           MOV ECX,0xb
00403186  f3a5                 MOVSD.REP ES:EDI,ESI
00403188  5f                   POP EDI
00403189  5e                   POP ESI
0040318a  31c0                 XOR EAX,EAX
0040318c  870530e04000         XCHG dword ptr [0x0040e030],EAX
00403192  f7d8                 NEG EAX
00403194  19c0                 SBB EAX,EAX
00403196  40                   INC EAX
00403197  c9                   LEAVE
00403198  c20c00               RET 0xc
; undefined 1 bytes at 0040319b

; ==== FUNCTION FUN_0040319c entry=0040319c sig=noreturn undefined __register FUN_0040319c(void)
0040319c  53                   PUSH EBX
0040319d  56                   PUSH ESI
0040319e  57                   PUSH EDI
0040319f  55                   PUSH EBP
004031a0  bb9ce44000           MOV EBX,0x40e49c
004031a5  be30e04000           MOV ESI,0x40e030
004031aa  bf34e04000           MOV EDI,0x40e034
004031af  807b2400             CMP byte ptr [EBX + 0x24],0x0
004031b3  7516                 JNZ 0x004031cb
004031b5  833f00               CMP dword ptr [EDI],0x0
004031b8  7411                 JZ 0x004031cb
004031ba  8b17                 MOV EDX,dword ptr [EDI]
004031bc  89d0                 MOV EAX,EDX
004031be  33d2                 XOR EDX,EDX
004031c0  8917                 MOV dword ptr [EDI],EDX
004031c2  8be8                 MOV EBP,EAX
004031c4  ffd5                 CALL EBP
004031c6  833f00               CMP dword ptr [EDI],0x0
004031c9  75ef                 JNZ 0x004031ba
004031cb  833d38e0400000       CMP dword ptr [0x0040e038],0x0
004031d2  7447                 JZ 0x0040321b
004031d4  e83fffffff           CALL 0x00403118
004031d9  803d40e0400000       CMP byte ptr [0x0040e040],0x0
004031e0  7416                 JZ 0x004031f8
004031e2  ba24d04000           MOV EDX,0x40d024
004031e7  b814e24000           MOV EAX,0x40e214
004031ec  e89f1a0000           CALL 0x00404c90
004031f1  e81d1a0000           CALL 0x00404c13
004031f6  eb1c                 JMP 0x00403214
004031f8  803d0cd0400000       CMP byte ptr [0x0040d00c],0x0
004031ff  7513                 JNZ 0x00403214
00403201  6a00                 PUSH 0x0
00403203  6844d04000           PUSH 0x40d044
00403208  6824d04000           PUSH 0x40d024
0040320d  6a00                 PUSH 0x0
0040320f  e808dfffff           CALL 0x0040111c
00403214  33c0                 XOR EAX,EAX
00403216  a338e04000           MOV [0x0040e038],EAX
0040321b  807b2402             CMP byte ptr [EBX + 0x24],0x2
0040321f  750a                 JNZ 0x0040322b
00403221  833e00               CMP dword ptr [ESI],0x0
00403224  7505                 JNZ 0x0040322b
00403226  33c0                 XOR EAX,EAX
00403228  89430c               MOV dword ptr [EBX + 0xc],EAX
0040322b  e848fdffff           CALL 0x00402f78
00403230  807b2401             CMP byte ptr [EBX + 0x24],0x1
00403234  7605                 JBE 0x0040323b
00403236  833e00               CMP dword ptr [ESI],0x0
00403239  741d                 JZ 0x00403258
0040323b  8b4310               MOV EAX,dword ptr [EBX + 0x10]
0040323e  85c0                 TEST EAX,EAX
00403240  7416                 JZ 0x00403258
00403242  e8cd140000           CALL 0x00404714
00403247  8b4310               MOV EAX,dword ptr [EBX + 0x10]
0040324a  8b5010               MOV EDX,dword ptr [EAX + 0x10]
0040324d  3b5004               CMP EDX,dword ptr [EAX + 0x4]
00403250  7406                 JZ 0x00403258
00403252  52                   PUSH EDX
00403253  e8dcdeffff           CALL 0x00401134
00403258  e8f3fcffff           CALL 0x00402f50
0040325d  807b2401             CMP byte ptr [EBX + 0x24],0x1
00403261  7503                 JNZ 0x00403266
00403263  ff5328               CALL dword ptr [EBX + 0x28]
00403266  807b2400             CMP byte ptr [EBX + 0x24],0x0
0040326a  7405                 JZ 0x00403271
0040326c  e8f7feffff           CALL 0x00403168
00403271  833b00               CMP dword ptr [EBX],0x0
00403274  7508                 JNZ 0x0040327e
00403276  8b06                 MOV EAX,dword ptr [ESI]
00403278  50                   PUSH EAX
00403279  e896deffff           CALL 0x00401114
0040327e  8b03                 MOV EAX,dword ptr [EBX]
00403280  56                   PUSH ESI
00403281  8bf0                 MOV ESI,EAX
00403283  8bfb                 MOV EDI,EBX
00403285  b90b000000           MOV ECX,0xb
0040328a  f3a5                 MOVSD.REP ES:EDI,ESI
0040328c  5e                   POP ESI
0040328d  eb8c                 JMP 0x0040321b
0040328f  ds "Portions Copyright (c) 1983,99 Borland"
; undefined 6 bytes at 004032b6

; ==== FUNCTION FUN_004032bc entry=004032bc sig=undefined __register FUN_004032bc(undefined4 param_1)
004032bc  890530e04000         MOV dword ptr [0x0040e030],EAX
004032c2  e9d5feffff           JMP 0x0040319c
004032c7  c3                   RET

; ==== FUNCTION FUN_004032c8 entry=004032c8 sig=undefined __register FUN_004032c8(undefined4 param_1)
004032c8  8f0538e04000         POP dword ptr [0x0040e038]
004032ce  e9e9ffffff           JMP 0x004032bc
; undefined 1 bytes at 004032d3

; ==== FUNCTION FUN_004032d4 entry=004032d4 sig=int * __register FUN_004032d4(int * param_1)
004032d4  8b10                 MOV EDX,dword ptr [EAX]
004032d6  85d2                 TEST EDX,EDX
004032d8  741c                 JZ 0x004032f6
004032da  c70000000000         MOV dword ptr [EAX],0x0
004032e0  8b4af8               MOV ECX,dword ptr [EDX + -0x8]
004032e3  49                   DEC ECX
004032e4  7c10                 JL 0x004032f6
004032e6  f0ff4af8             DEC.LOCK dword ptr [EDX + -0x8]
004032ea  750a                 JNZ 0x004032f6
004032ec  50                   PUSH EAX
004032ed  8d42f8               LEA EAX,[EDX + -0x8]
004032f0  e8b3f2ffff           CALL 0x004025a8
004032f5  58                   POP EAX
004032f6  c3                   RET
; undefined 1 bytes at 004032f7

; ==== FUNCTION FUN_004032f8 entry=004032f8 sig=undefined __register FUN_004032f8(int * param_1, int param_2)
004032f8  53                   PUSH EBX
004032f9  56                   PUSH ESI
004032fa  89c3                 MOV EBX,EAX
004032fc  89d6                 MOV ESI,EDX
004032fe  8b13                 MOV EDX,dword ptr [EBX]
00403300  85d2                 TEST EDX,EDX
00403302  741a                 JZ 0x0040331e
00403304  c70300000000         MOV dword ptr [EBX],0x0
0040330a  8b4af8               MOV ECX,dword ptr [EDX + -0x8]
0040330d  49                   DEC ECX
0040330e  7c0e                 JL 0x0040331e
00403310  f0ff4af8             DEC.LOCK dword ptr [EDX + -0x8]
00403314  7508                 JNZ 0x0040331e
00403316  8d42f8               LEA EAX,[EDX + -0x8]
00403319  e88af2ffff           CALL 0x004025a8
0040331e  83c304               ADD EBX,0x4
00403321  4e                   DEC ESI
00403322  75da                 JNZ 0x004032fe
00403324  5e                   POP ESI
00403325  5b                   POP EBX
00403326  c3                   RET
; undefined 1 bytes at 00403327

; ==== FUNCTION FUN_00403328 entry=00403328 sig=undefined __register FUN_00403328(int * param_1, undefined4 * param_2)
00403328  85d2                 TEST EDX,EDX
0040332a  7424                 JZ 0x00403350
0040332c  8b4af8               MOV ECX,dword ptr [EDX + -0x8]
0040332f  41                   INC ECX
00403330  7f1a                 JG 0x0040334c
00403332  50                   PUSH EAX
00403333  52                   PUSH EDX
00403334  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
00403337  e85c000000           CALL 0x00403398
0040333c  89c2                 MOV EDX,EAX
0040333e  58                   POP EAX
0040333f  52                   PUSH EDX
00403340  8b48fc               MOV ECX,dword ptr [EAX + -0x4]
00403343  e854f3ffff           CALL 0x0040269c
00403348  5a                   POP EDX
00403349  58                   POP EAX
0040334a  eb04                 JMP 0x00403350
0040334c  f0ff42f8             INC.LOCK dword ptr [EDX + -0x8]
00403350  8710                 XCHG dword ptr [EAX],EDX
00403352  85d2                 TEST EDX,EDX
00403354  7414                 JZ 0x0040336a
00403356  8b4af8               MOV ECX,dword ptr [EDX + -0x8]
00403359  49                   DEC ECX
0040335a  7c0e                 JL 0x0040336a
0040335c  f0ff4af8             DEC.LOCK dword ptr [EDX + -0x8]
00403360  7508                 JNZ 0x0040336a
00403362  8d42f8               LEA EAX,[EDX + -0x8]
00403365  e83ef2ffff           CALL 0x004025a8
0040336a  c3                   RET
; undefined 1 bytes at 0040336b

; ==== FUNCTION FUN_0040336c entry=0040336c sig=undefined __register FUN_0040336c(int * param_1, int param_2)
0040336c  85d2                 TEST EDX,EDX
0040336e  740a                 JZ 0x0040337a
00403370  8b4af8               MOV ECX,dword ptr [EDX + -0x8]
00403373  41                   INC ECX
00403374  7e04                 JLE 0x0040337a
00403376  f0ff42f8             INC.LOCK dword ptr [EDX + -0x8]
0040337a  8710                 XCHG dword ptr [EAX],EDX
0040337c  85d2                 TEST EDX,EDX
0040337e  7414                 JZ 0x00403394
00403380  8b4af8               MOV ECX,dword ptr [EDX + -0x8]
00403383  49                   DEC ECX
00403384  7c0e                 JL 0x00403394
00403386  f0ff4af8             DEC.LOCK dword ptr [EDX + -0x8]
0040338a  7508                 JNZ 0x00403394
0040338c  8d42f8               LEA EAX,[EDX + -0x8]
0040338f  e814f2ffff           CALL 0x004025a8
00403394  c3                   RET
; undefined 3 bytes at 00403395

; ==== FUNCTION FUN_00403398 entry=00403398 sig=undefined4 * __register FUN_00403398(int param_1)
00403398  85c0                 TEST EAX,EAX
0040339a  7e1c                 JLE 0x004033b8
0040339c  50                   PUSH EAX
0040339d  83c009               ADD EAX,0x9
004033a0  e8ebf1ffff           CALL 0x00402590
004033a5  83c008               ADD EAX,0x8
004033a8  5a                   POP EDX
004033a9  8950fc               MOV dword ptr [EAX + -0x4],EDX
004033ac  c740f801000000       MOV dword ptr [EAX + -0x8],0x1
004033b3  c6041000             MOV byte ptr [EAX + EDX*0x1],0x0
004033b7  c3                   RET
004033b8  31c0                 XOR EAX,EAX
004033ba  c3                   RET
; undefined 1 bytes at 004033bb

; ==== FUNCTION FUN_004033bc entry=004033bc sig=undefined __register FUN_004033bc(int * param_1, undefined4 * param_2, uint param_3)
004033bc  53                   PUSH EBX
004033bd  56                   PUSH ESI
004033be  57                   PUSH EDI
004033bf  89c3                 MOV EBX,EAX
004033c1  89d6                 MOV ESI,EDX
004033c3  89cf                 MOV EDI,ECX
004033c5  89f8                 MOV EAX,EDI
004033c7  e8ccffffff           CALL 0x00403398
004033cc  89f9                 MOV ECX,EDI
004033ce  89c7                 MOV EDI,EAX
004033d0  85f6                 TEST ESI,ESI
004033d2  7409                 JZ 0x004033dd
004033d4  89c2                 MOV EDX,EAX
004033d6  89f0                 MOV EAX,ESI
004033d8  e8bff2ffff           CALL 0x0040269c
004033dd  89d8                 MOV EAX,EBX
004033df  e8f0feffff           CALL 0x004032d4
004033e4  893b                 MOV dword ptr [EBX],EDI
004033e6  5f                   POP EDI
004033e7  5e                   POP ESI
004033e8  5b                   POP EBX
004033e9  c3                   RET
; undefined 2 bytes at 004033ea

; ==== FUNCTION FUN_004033ec entry=004033ec sig=undefined __register FUN_004033ec(int * param_1, LPCWSTR param_2, int param_3)
004033ec  53                   PUSH EBX
004033ed  56                   PUSH ESI
004033ee  57                   PUSH EDI
004033ef  55                   PUSH EBP
004033f0  81c400f8ffff         ADD ESP,0xfffff800
004033f6  8bd9                 MOV EBX,ECX
004033f8  8bea                 MOV EBP,EDX
004033fa  8bf8                 MOV EDI,EAX
004033fc  85db                 TEST EBX,EBX
004033fe  7f09                 JG 0x00403409
00403400  8bc7                 MOV EAX,EDI
00403402  e8cdfeffff           CALL 0x004032d4
00403407  eb67                 JMP 0x00403470
00403409  81fb00040000         CMP EBX,0x400
0040340f  7d2c                 JGE 0x0040343d
00403411  6a00                 PUSH 0x0
00403413  6a00                 PUSH 0x0
00403415  6800080000           PUSH 0x800
0040341a  8d44240c             LEA EAX,[ESP + 0xc]
0040341e  50                   PUSH EAX
0040341f  53                   PUSH EBX
00403420  55                   PUSH EBP
00403421  6a00                 PUSH 0x0
00403423  6a00                 PUSH 0x0
00403425  e89addffff           CALL 0x004011c4
0040342a  8bf0                 MOV ESI,EAX
0040342c  85f6                 TEST ESI,ESI
0040342e  7e0d                 JLE 0x0040343d
00403430  8bd4                 MOV EDX,ESP
00403432  8bc7                 MOV EAX,EDI
00403434  8bce                 MOV ECX,ESI
00403436  e881ffffff           CALL 0x004033bc
0040343b  eb33                 JMP 0x00403470
0040343d  6a00                 PUSH 0x0
0040343f  6a00                 PUSH 0x0
00403441  6a00                 PUSH 0x0
00403443  6a00                 PUSH 0x0
00403445  53                   PUSH EBX
00403446  55                   PUSH EBP
00403447  6a00                 PUSH 0x0
00403449  6a00                 PUSH 0x0
0040344b  e874ddffff           CALL 0x004011c4
00403450  8bf0                 MOV ESI,EAX
00403452  8bc7                 MOV EAX,EDI
00403454  8bce                 MOV ECX,ESI
00403456  33d2                 XOR EDX,EDX
00403458  e85fffffff           CALL 0x004033bc
0040345d  6a00                 PUSH 0x0
0040345f  6a00                 PUSH 0x0
00403461  56                   PUSH ESI
00403462  8b07                 MOV EAX,dword ptr [EDI]
00403464  50                   PUSH EAX
00403465  53                   PUSH EBX
00403466  55                   PUSH EBP
00403467  6a00                 PUSH 0x0
00403469  6a00                 PUSH 0x0
0040346b  e854ddffff           CALL 0x004011c4
00403470  81c400080000         ADD ESP,0x800
00403476  5d                   POP EBP
00403477  5f                   POP EDI
00403478  5e                   POP ESI
00403479  5b                   POP EBX
0040347a  c3                   RET
; undefined 1 bytes at 0040347b

; ==== FUNCTION FUN_0040347c entry=0040347c sig=undefined __register FUN_0040347c(int * param_1, undefined4 param_2)
0040347c  52                   PUSH EDX
0040347d  89e2                 MOV EDX,ESP
0040347f  b901000000           MOV ECX,0x1
00403484  e833ffffff           CALL 0x004033bc
00403489  5a                   POP EDX
0040348a  c3                   RET
; undefined 1 bytes at 0040348b

; ==== FUNCTION FUN_0040348c entry=0040348c sig=undefined __register FUN_0040348c(int * param_1, char * param_2)
0040348c  31c9                 XOR ECX,ECX
0040348e  85d2                 TEST EDX,EDX
00403490  7421                 JZ 0x004034b3
00403492  52                   PUSH EDX
00403493  3a0a                 CMP CL,byte ptr [EDX]
00403495  7417                 JZ 0x004034ae
00403497  3a4a01               CMP CL,byte ptr [EDX + 0x1]
0040349a  7411                 JZ 0x004034ad
0040349c  3a4a02               CMP CL,byte ptr [EDX + 0x2]
0040349f  740b                 JZ 0x004034ac
004034a1  3a4a03               CMP CL,byte ptr [EDX + 0x3]
004034a4  7405                 JZ 0x004034ab
004034a6  83c204               ADD EDX,0x4
004034a9  ebe8                 JMP 0x00403493
004034ab  42                   INC EDX
004034ac  42                   INC EDX
004034ad  42                   INC EDX
004034ae  89d1                 MOV ECX,EDX
004034b0  5a                   POP EDX
004034b1  29d1                 SUB ECX,EDX
004034b3  e904ffffff           JMP 0x004033bc
; undefined 4 bytes at 004034b8

; ==== FUNCTION FUN_004034bc entry=004034bc sig=undefined __register FUN_004034bc(int * param_1, LPCWSTR param_2)
004034bc  31c9                 XOR ECX,ECX
004034be  85d2                 TEST EDX,EDX
004034c0  742d                 JZ 0x004034ef
004034c2  52                   PUSH EDX
004034c3  663b0a               CMP CX,word ptr [EDX]
004034c6  7420                 JZ 0x004034e8
004034c8  663b4a02             CMP CX,word ptr [EDX + 0x2]
004034cc  7417                 JZ 0x004034e5
004034ce  663b4a04             CMP CX,word ptr [EDX + 0x4]
004034d2  740e                 JZ 0x004034e2
004034d4  663b4a06             CMP CX,word ptr [EDX + 0x6]
004034d8  7405                 JZ 0x004034df
004034da  83c208               ADD EDX,0x8
004034dd  ebe4                 JMP 0x004034c3
004034df  83c202               ADD EDX,0x2
004034e2  83c202               ADD EDX,0x2
004034e5  83c202               ADD EDX,0x2
004034e8  89d1                 MOV ECX,EDX
004034ea  5a                   POP EDX
004034eb  29d1                 SUB ECX,EDX
004034ed  d1e9                 SHR ECX,0x1
004034ef  e9f8feffff           JMP 0x004033ec
; undefined 4 bytes at 004034f4

; ==== FUNCTION FUN_004034f8 entry=004034f8 sig=undefined __register FUN_004034f8(int * param_1, byte * param_2)
004034f8  31c9                 XOR ECX,ECX
004034fa  8a0a                 MOV CL,byte ptr [EDX]
004034fc  42                   INC EDX
004034fd  e9bafeffff           JMP 0x004033bc
; undefined 2 bytes at 00403502

; ==== FUNCTION FUN_00403504 entry=00403504 sig=undefined __register FUN_00403504(int * param_1, char * param_2, uint param_3)
00403504  57                   PUSH EDI
00403505  50                   PUSH EAX
00403506  51                   PUSH ECX
00403507  89d7                 MOV EDI,EDX
00403509  31c0                 XOR EAX,EAX
0040350b  f2ae                 SCASB.REPNE ES:EDI
0040350d  7502                 JNZ 0x00403511
0040350f  f7d1                 NOT ECX
00403511  58                   POP EAX
00403512  01c1                 ADD ECX,EAX
00403514  58                   POP EAX
00403515  5f                   POP EDI
00403516  e9a1feffff           JMP 0x004033bc
; undefined 1 bytes at 0040351b

; ==== FUNCTION FUN_0040351c entry=0040351c sig=undefined __register FUN_0040351c(int * param_1, LPCWSTR param_2)
0040351c  31c9                 XOR ECX,ECX
0040351e  85d2                 TEST EDX,EDX
00403520  7405                 JZ 0x00403527
00403522  8b4afc               MOV ECX,dword ptr [EDX + -0x4]
00403525  d1e9                 SHR ECX,0x1
00403527  e9c0feffff           JMP 0x004033ec
; undefined 4 bytes at 0040352c

; ==== FUNCTION FUN_00403530 entry=00403530 sig=undefined4 __register FUN_00403530(int param_1)
00403530  85c0                 TEST EAX,EAX
00403532  7403                 JZ 0x00403537
00403534  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
00403537  c3                   RET

; ==== FUNCTION FUN_00403538 entry=00403538 sig=undefined __register FUN_00403538(int * param_1, undefined4 * param_2)
00403538  85d2                 TEST EDX,EDX
0040353a  743f                 JZ 0x0040357b
0040353c  8b08                 MOV ECX,dword ptr [EAX]
0040353e  85c9                 TEST ECX,ECX
00403540  0f84e2fdffff         JZ 0x00403328
00403546  53                   PUSH EBX
00403547  56                   PUSH ESI
00403548  57                   PUSH EDI
00403549  89c3                 MOV EBX,EAX
0040354b  89d6                 MOV ESI,EDX
0040354d  8b79fc               MOV EDI,dword ptr [ECX + -0x4]
00403550  8b56fc               MOV EDX,dword ptr [ESI + -0x4]
00403553  01fa                 ADD EDX,EDI
00403555  39ce                 CMP ESI,ECX
00403557  7417                 JZ 0x00403570
00403559  e896010000           CALL 0x004036f4
0040355e  89f0                 MOV EAX,ESI
00403560  8b4efc               MOV ECX,dword ptr [ESI + -0x4]
00403563  8b13                 MOV EDX,dword ptr [EBX]
00403565  01fa                 ADD EDX,EDI
00403567  e830f1ffff           CALL 0x0040269c
0040356c  5f                   POP EDI
0040356d  5e                   POP ESI
0040356e  5b                   POP EBX
0040356f  c3                   RET
00403570  e87f010000           CALL 0x004036f4
00403575  8b03                 MOV EAX,dword ptr [EBX]
00403577  89f9                 MOV ECX,EDI
00403579  ebe8                 JMP 0x00403563
0040357b  c3                   RET

; ==== FUNCTION FUN_0040357c entry=0040357c sig=undefined __register FUN_0040357c(int * param_1, int param_2)
0040357c  53                   PUSH EBX
0040357d  56                   PUSH ESI
0040357e  52                   PUSH EDX
0040357f  50                   PUSH EAX
00403580  89d3                 MOV EBX,EDX
00403582  31c0                 XOR EAX,EAX
00403584  8b4c9410             MOV ECX,dword ptr [ESP + EDX*0x4 + 0x10]
00403588  85c9                 TEST ECX,ECX
0040358a  7403                 JZ 0x0040358f
0040358c  0341fc               ADD EAX,dword ptr [ECX + -0x4]
0040358f  4a                   DEC EDX
00403590  75f2                 JNZ 0x00403584
00403592  e801feffff           CALL 0x00403398
00403597  50                   PUSH EAX
00403598  89c6                 MOV ESI,EAX
0040359a  8b449c14             MOV EAX,dword ptr [ESP + EBX*0x4 + 0x14]
0040359e  89f2                 MOV EDX,ESI
004035a0  85c0                 TEST EAX,EAX
004035a2  740a                 JZ 0x004035ae
004035a4  8b48fc               MOV ECX,dword ptr [EAX + -0x4]
004035a7  01ce                 ADD ESI,ECX
004035a9  e8eef0ffff           CALL 0x0040269c
004035ae  4b                   DEC EBX
004035af  75e9                 JNZ 0x0040359a
004035b1  5a                   POP EDX
004035b2  58                   POP EAX
004035b3  85d2                 TEST EDX,EDX
004035b5  7403                 JZ 0x004035ba
004035b7  ff4af8               DEC dword ptr [EDX + -0x8]
004035ba  e869fdffff           CALL 0x00403328
004035bf  5a                   POP EDX
004035c0  5e                   POP ESI
004035c1  5b                   POP EBX
004035c2  58                   POP EAX
004035c3  8d2494               LEA ESP,[ESP + EDX*0x4]
004035c6  ffe0                 JMP EAX
; undefined 4 bytes at 004035c8

; ==== FUNCTION FUN_004035cc entry=004035cc sig=uint * __register FUN_004035cc(uint * param_1, uint * param_2)
004035cc  53                   PUSH EBX
004035cd  56                   PUSH ESI
004035ce  57                   PUSH EDI
004035cf  89c6                 MOV ESI,EAX
004035d1  89d7                 MOV EDI,EDX
004035d3  39d0                 CMP EAX,EDX
004035d5  0f848f000000         JZ 0x0040366a
004035db  85f6                 TEST ESI,ESI
004035dd  7468                 JZ 0x00403647
004035df  85ff                 TEST EDI,EDI
004035e1  746b                 JZ 0x0040364e
004035e3  8b46fc               MOV EAX,dword ptr [ESI + -0x4]
004035e6  8b57fc               MOV EDX,dword ptr [EDI + -0x4]
004035e9  29d0                 SUB EAX,EDX
004035eb  7702                 JA 0x004035ef
004035ed  01c2                 ADD EDX,EAX
004035ef  52                   PUSH EDX
004035f0  c1ea02               SHR EDX,0x2
004035f3  7426                 JZ 0x0040361b
004035f5  8b0e                 MOV ECX,dword ptr [ESI]
004035f7  8b1f                 MOV EBX,dword ptr [EDI]
004035f9  39d9                 CMP ECX,EBX
004035fb  7558                 JNZ 0x00403655
004035fd  4a                   DEC EDX
004035fe  7415                 JZ 0x00403615
00403600  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00403603  8b5f04               MOV EBX,dword ptr [EDI + 0x4]
00403606  39d9                 CMP ECX,EBX
00403608  754b                 JNZ 0x00403655
0040360a  83c608               ADD ESI,0x8
0040360d  83c708               ADD EDI,0x8
00403610  4a                   DEC EDX
00403611  75e2                 JNZ 0x004035f5
00403613  eb06                 JMP 0x0040361b
00403615  83c604               ADD ESI,0x4
00403618  83c704               ADD EDI,0x4
0040361b  5a                   POP EDX
0040361c  83e203               AND EDX,0x3
0040361f  7422                 JZ 0x00403643
00403621  8b0e                 MOV ECX,dword ptr [ESI]
00403623  8b1f                 MOV EBX,dword ptr [EDI]
00403625  38d9                 CMP CL,BL
00403627  7541                 JNZ 0x0040366a
00403629  4a                   DEC EDX
0040362a  7417                 JZ 0x00403643
0040362c  38fd                 CMP CH,BH
0040362e  753a                 JNZ 0x0040366a
00403630  4a                   DEC EDX
00403631  7410                 JZ 0x00403643
00403633  81e30000ff00         AND EBX,0xff0000
00403639  81e10000ff00         AND ECX,0xff0000
0040363f  39d9                 CMP ECX,EBX
00403641  7527                 JNZ 0x0040366a
00403643  01c0                 ADD EAX,EAX
00403645  eb23                 JMP 0x0040366a
00403647  8b57fc               MOV EDX,dword ptr [EDI + -0x4]
0040364a  29d0                 SUB EAX,EDX
0040364c  eb1c                 JMP 0x0040366a
0040364e  8b46fc               MOV EAX,dword ptr [ESI + -0x4]
00403651  29d0                 SUB EAX,EDX
00403653  eb15                 JMP 0x0040366a
00403655  5a                   POP EDX
00403656  38d9                 CMP CL,BL
00403658  7510                 JNZ 0x0040366a
0040365a  38fd                 CMP CH,BH
0040365c  750c                 JNZ 0x0040366a
0040365e  c1e910               SHR ECX,0x10
00403661  c1eb10               SHR EBX,0x10
00403664  38d9                 CMP CL,BL
00403666  7502                 JNZ 0x0040366a
00403668  38fd                 CMP CH,BH
0040366a  5f                   POP EDI
0040366b  5e                   POP ESI
0040366c  5b                   POP EBX
0040366d  c3                   RET
; undefined 2 bytes at 0040366e

; ==== FUNCTION FUN_00403670 entry=00403670 sig=undefined * __register FUN_00403670(undefined * param_1)
00403670  85c0                 TEST EAX,EAX
00403672  7402                 JZ 0x00403676
00403674  c3                   RET
; undefined 1 bytes at 00403675
00403676  b875364000           MOV EAX,0x403675
0040367b  c3                   RET

; ==== FUNCTION FUN_0040367c entry=0040367c sig=int __register FUN_0040367c(int * param_1)
0040367c  8b10                 MOV EDX,dword ptr [EAX]
0040367e  85d2                 TEST EDX,EDX
00403680  742c                 JZ 0x004036ae
00403682  8b4af8               MOV ECX,dword ptr [EDX + -0x8]
00403685  49                   DEC ECX
00403686  7426                 JZ 0x004036ae
00403688  53                   PUSH EBX
00403689  89c3                 MOV EBX,EAX
0040368b  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
0040368e  e805fdffff           CALL 0x00403398
00403693  89c2                 MOV EDX,EAX
00403695  8b03                 MOV EAX,dword ptr [EBX]
00403697  8913                 MOV dword ptr [EBX],EDX
00403699  8b48f8               MOV ECX,dword ptr [EAX + -0x8]
0040369c  49                   DEC ECX
0040369d  7c04                 JL 0x004036a3
0040369f  f0ff48f8             DEC.LOCK dword ptr [EAX + -0x8]
004036a3  8b48fc               MOV ECX,dword ptr [EAX + -0x4]
004036a6  e8f1efffff           CALL 0x0040269c
004036ab  8b13                 MOV EDX,dword ptr [EBX]
004036ad  5b                   POP EBX
004036ae  89d0                 MOV EAX,EDX
004036b0  c3                   RET
; undefined 3 bytes at 004036b1

; ==== FUNCTION FUN_004036b4 entry=004036b4 sig=undefined __register FUN_004036b4(int param_1, int param_2, uint param_3, int * param_4)
004036b4  53                   PUSH EBX
004036b5  85c0                 TEST EAX,EAX
004036b7  742d                 JZ 0x004036e6
004036b9  8b58fc               MOV EBX,dword ptr [EAX + -0x4]
004036bc  85db                 TEST EBX,EBX
004036be  7426                 JZ 0x004036e6
004036c0  4a                   DEC EDX
004036c1  7c1b                 JL 0x004036de
004036c3  39da                 CMP EDX,EBX
004036c5  7d1f                 JGE 0x004036e6
004036c7  29d3                 SUB EBX,EDX
004036c9  85c9                 TEST ECX,ECX
004036cb  7c19                 JL 0x004036e6
004036cd  39d9                 CMP ECX,EBX
004036cf  7f11                 JG 0x004036e2
004036d1  01c2                 ADD EDX,EAX
004036d3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004036d7  e8e0fcffff           CALL 0x004033bc
004036dc  eb11                 JMP 0x004036ef
004036de  31d2                 XOR EDX,EDX
004036e0  ebe5                 JMP 0x004036c7
004036e2  89d9                 MOV ECX,EBX
004036e4  ebeb                 JMP 0x004036d1
004036e6  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004036ea  e8e5fbffff           CALL 0x004032d4
004036ef  5b                   POP EBX
004036f0  c20400               RET 0x4
; undefined 1 bytes at 004036f3

; ==== FUNCTION FUN_004036f4 entry=004036f4 sig=undefined __register FUN_004036f4(int * param_1, uint param_2)
004036f4  53                   PUSH EBX
004036f5  56                   PUSH ESI
004036f6  57                   PUSH EDI
004036f7  89c3                 MOV EBX,EAX
004036f9  89d6                 MOV ESI,EDX
004036fb  31ff                 XOR EDI,EDI
004036fd  85d2                 TEST EDX,EDX
004036ff  7448                 JZ 0x00403749
00403701  8b03                 MOV EAX,dword ptr [EBX]
00403703  85c0                 TEST EAX,EAX
00403705  7423                 JZ 0x0040372a
00403707  8378f801             CMP dword ptr [EAX + -0x8],0x1
0040370b  751d                 JNZ 0x0040372a
0040370d  83e808               SUB EAX,0x8
00403710  83c209               ADD EDX,0x9
00403713  50                   PUSH EAX
00403714  89e0                 MOV EAX,ESP
00403716  e8a5eeffff           CALL 0x004025c0
0040371b  58                   POP EAX
0040371c  83c008               ADD EAX,0x8
0040371f  8903                 MOV dword ptr [EBX],EAX
00403721  8970fc               MOV dword ptr [EAX + -0x4],ESI
00403724  c6043000             MOV byte ptr [EAX + ESI*0x1],0x0
00403728  eb28                 JMP 0x00403752
0040372a  89d0                 MOV EAX,EDX
0040372c  e867fcffff           CALL 0x00403398
00403731  89c7                 MOV EDI,EAX
00403733  8b03                 MOV EAX,dword ptr [EBX]
00403735  85c0                 TEST EAX,EAX
00403737  7410                 JZ 0x00403749
00403739  89fa                 MOV EDX,EDI
0040373b  8b48fc               MOV ECX,dword ptr [EAX + -0x4]
0040373e  39f1                 CMP ECX,ESI
00403740  7c02                 JL 0x00403744
00403742  89f1                 MOV ECX,ESI
00403744  e853efffff           CALL 0x0040269c
00403749  89d8                 MOV EAX,EBX
0040374b  e884fbffff           CALL 0x004032d4
00403750  893b                 MOV dword ptr [EBX],EDI
00403752  5f                   POP EDI
00403753  5e                   POP ESI
00403754  5b                   POP EBX
00403755  c3                   RET
; undefined 2 bytes at 00403756
00403758  b001                 MOV AL,0x1
0040375a  e9b1eeffff           JMP 0x00402610
; undefined 1 bytes at 0040375f

; ==== FUNCTION FUN_00403760 entry=00403760 sig=undefined4 * __register FUN_00403760(undefined4 * param_1)
00403760  8b10                 MOV EDX,dword ptr [EAX]
00403762  85d2                 TEST EDX,EDX
00403764  740e                 JZ 0x00403774
00403766  c70000000000         MOV dword ptr [EAX],0x0
0040376c  50                   PUSH EAX
0040376d  52                   PUSH EDX
0040376e  e871daffff           CALL 0x004011e4
00403773  58                   POP EAX
00403774  c3                   RET
; undefined 3 bytes at 00403775

; ==== FUNCTION FUN_00403778 entry=00403778 sig=undefined __register FUN_00403778(undefined4 * param_1, int param_2)
00403778  53                   PUSH EBX
00403779  56                   PUSH ESI
0040377a  89c3                 MOV EBX,EAX
0040377c  89d6                 MOV ESI,EDX
0040377e  8b03                 MOV EAX,dword ptr [EBX]
00403780  85c0                 TEST EAX,EAX
00403782  740c                 JZ 0x00403790
00403784  c70300000000         MOV dword ptr [EBX],0x0
0040378a  50                   PUSH EAX
0040378b  e854daffff           CALL 0x004011e4
00403790  83c304               ADD EBX,0x4
00403793  4e                   DEC ESI
00403794  75e8                 JNZ 0x0040377e
00403796  5e                   POP ESI
00403797  5b                   POP EBX
00403798  c3                   RET
; undefined 3 bytes at 00403799

; ==== FUNCTION FUN_0040379c entry=0040379c sig=BSTR * __register FUN_0040379c(BSTR * param_1, OLECHAR * param_2)
0040379c  85d2                 TEST EDX,EDX
0040379e  0f84bcffffff         JZ 0x00403760
004037a4  8b4afc               MOV ECX,dword ptr [EDX + -0x4]
004037a7  d1e9                 SHR ECX,0x1
004037a9  0f84b1ffffff         JZ 0x00403760
004037af  51                   PUSH ECX
004037b0  52                   PUSH EDX
004037b1  50                   PUSH EAX
004037b2  e825daffff           CALL 0x004011dc
004037b7  85c0                 TEST EAX,EAX
004037b9  0f8499ffffff         JZ 0x00403758
004037bf  c3                   RET

; ==== FUNCTION FUN_004037c0 entry=004037c0 sig=int __register FUN_004037c0(int param_1, int param_2)
004037c0  31c9                 XOR ECX,ECX
004037c2  53                   PUSH EBX
004037c3  8a4a01               MOV CL,byte ptr [EDX + 0x1]
004037c6  56                   PUSH ESI
004037c7  57                   PUSH EDI
004037c8  89c3                 MOV EBX,EAX
004037ca  8d740a0a             LEA ESI,[EDX + ECX*0x1 + 0xa]
004037ce  8b7c0a06             MOV EDI,dword ptr [EDX + ECX*0x1 + 0x6]
004037d2  8b16                 MOV EDX,dword ptr [ESI]
004037d4  8b4604               MOV EAX,dword ptr [ESI + 0x4]
004037d7  01d8                 ADD EAX,EBX
004037d9  8b12                 MOV EDX,dword ptr [EDX]
004037db  e8f4000000           CALL 0x004038d4
004037e0  83c608               ADD ESI,0x8
004037e3  4f                   DEC EDI
004037e4  7fec                 JG 0x004037d2
004037e6  89d8                 MOV EAX,EBX
004037e8  5f                   POP EDI
004037e9  5e                   POP ESI
004037ea  5b                   POP EBX
004037eb  c3                   RET

; ==== FUNCTION FUN_004037ec entry=004037ec sig=VARIANTARG * __register FUN_004037ec(VARIANTARG * param_1, char * param_2, int param_3)
004037ec  83f900               CMP ECX,0x0
004037ef  0f84dd000000         JZ 0x004038d2
004037f5  50                   PUSH EAX
004037f6  53                   PUSH EBX
004037f7  56                   PUSH ESI
004037f8  57                   PUSH EDI
004037f9  89c3                 MOV EBX,EAX
004037fb  89d6                 MOV ESI,EDX
004037fd  89cf                 MOV EDI,ECX
004037ff  31d2                 XOR EDX,EDX
00403801  8a06                 MOV AL,byte ptr [ESI]
00403803  8a5601               MOV DL,byte ptr [ESI + 0x1]
00403806  80f80a               CMP AL,0xa
00403809  7431                 JZ 0x0040383c
0040380b  80f80b               CMP AL,0xb
0040380e  7446                 JZ 0x00403856
00403810  80f80c               CMP AL,0xc
00403813  7458                 JZ 0x0040386d
00403815  80f80d               CMP AL,0xd
00403818  7462                 JZ 0x0040387c
0040381a  80f80e               CMP AL,0xe
0040381d  747b                 JZ 0x0040389a
0040381f  80f80f               CMP AL,0xf
00403822  0f8488000000         JZ 0x004038b0
00403828  80f811               CMP AL,0x11
0040382b  0f848e000000         JZ 0x004038bf
00403831  5f                   POP EDI
00403832  5e                   POP ESI
00403833  5b                   POP EBX
00403834  58                   POP EAX
00403835  b002                 MOV AL,0x2
00403837  e9d4edffff           JMP 0x00402610
0040383c  83f901               CMP ECX,0x1
0040383f  89d8                 MOV EAX,EBX
00403841  7f0a                 JG 0x0040384d
00403843  e88cfaffff           CALL 0x004032d4
00403848  e981000000           JMP 0x004038ce
0040384d  89ca                 MOV EDX,ECX
0040384f  e8a4faffff           CALL 0x004032f8
00403854  eb78                 JMP 0x004038ce
00403856  83f901               CMP ECX,0x1
00403859  89d8                 MOV EAX,EBX
0040385b  7f07                 JG 0x00403864
0040385d  e8fefeffff           CALL 0x00403760
00403862  eb6a                 JMP 0x004038ce
00403864  89ca                 MOV EDX,ECX
00403866  e80dffffff           CALL 0x00403778
0040386b  eb61                 JMP 0x004038ce
0040386d  89d8                 MOV EAX,EBX
0040386f  83c310               ADD EBX,0x10
00403872  e845070000           CALL 0x00403fbc
00403877  4f                   DEC EDI
00403878  7ff3                 JG 0x0040386d
0040387a  eb52                 JMP 0x004038ce
0040387c  55                   PUSH EBP
0040387d  89d5                 MOV EBP,EDX
0040387f  8b542e0a             MOV EDX,dword ptr [ESI + EBP*0x1 + 0xa]
00403883  89d8                 MOV EAX,EBX
00403885  035c2e02             ADD EBX,dword ptr [ESI + EBP*0x1 + 0x2]
00403889  8b4c2e06             MOV ECX,dword ptr [ESI + EBP*0x1 + 0x6]
0040388d  8b12                 MOV EDX,dword ptr [EDX]
0040388f  e858ffffff           CALL 0x004037ec
00403894  4f                   DEC EDI
00403895  7fe8                 JG 0x0040387f
00403897  5d                   POP EBP
00403898  eb34                 JMP 0x004038ce
0040389a  55                   PUSH EBP
0040389b  89d5                 MOV EBP,EDX
0040389d  89d8                 MOV EAX,EBX
0040389f  035c2e02             ADD EBX,dword ptr [ESI + EBP*0x1 + 0x2]
004038a3  89f2                 MOV EDX,ESI
004038a5  e816ffffff           CALL 0x004037c0
004038aa  4f                   DEC EDI
004038ab  7ff0                 JG 0x0040389d
004038ad  5d                   POP EBP
004038ae  eb1e                 JMP 0x004038ce
004038b0  89d8                 MOV EAX,EBX
004038b2  83c304               ADD EBX,0x4
004038b5  e8220f0000           CALL 0x004047dc
004038ba  4f                   DEC EDI
004038bb  7ff3                 JG 0x004038b0
004038bd  eb0f                 JMP 0x004038ce
004038bf  89d8                 MOV EAX,EBX
004038c1  89f2                 MOV EDX,ESI
004038c3  83c304               ADD EBX,0x4
004038c6  e8e5080000           CALL 0x004041b0
004038cb  4f                   DEC EDI
004038cc  7ff1                 JG 0x004038bf
004038ce  5f                   POP EDI
004038cf  5e                   POP ESI
004038d0  5b                   POP EBX
004038d1  58                   POP EAX
004038d2  c3                   RET
; undefined 1 bytes at 004038d3

; ==== FUNCTION FUN_004038d4 entry=004038d4 sig=undefined __register FUN_004038d4(VARIANTARG * param_1, char * param_2)
004038d4  b901000000           MOV ECX,0x1
004038d9  e90effffff           JMP 0x004037ec
; undefined 2 bytes at 004038de

; ==== FUNCTION FUN_004038e0 entry=004038e0 sig=undefined __register FUN_004038e0(int param_1, int param_2, int param_3)
004038e0  53                   PUSH EBX
004038e1  56                   PUSH ESI
004038e2  57                   PUSH EDI
004038e3  55                   PUSH EBP
004038e4  89c3                 MOV EBX,EAX
004038e6  89d6                 MOV ESI,EDX
004038e8  31c0                 XOR EAX,EAX
004038ea  8a4101               MOV AL,byte ptr [ECX + 0x1]
004038ed  8d7c010a             LEA EDI,[ECX + EAX*0x1 + 0xa]
004038f1  8b6ffc               MOV EBP,dword ptr [EDI + -0x4]
004038f4  31c0                 XOR EAX,EAX
004038f6  8b4ff8               MOV ECX,dword ptr [EDI + -0x8]
004038f9  51                   PUSH ECX
004038fa  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
004038fd  29c1                 SUB ECX,EAX
004038ff  7e0b                 JLE 0x0040390c
00403901  89c2                 MOV EDX,EAX
00403903  01f0                 ADD EAX,ESI
00403905  01da                 ADD EDX,EBX
00403907  e890edffff           CALL 0x0040269c
0040390c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
0040390f  8b17                 MOV EDX,dword ptr [EDI]
00403911  8b12                 MOV EDX,dword ptr [EDX]
00403913  8a0a                 MOV CL,byte ptr [EDX]
00403915  80f90a               CMP CL,0xa
00403918  7431                 JZ 0x0040394b
0040391a  80f90b               CMP CL,0xb
0040391d  743d                 JZ 0x0040395c
0040391f  80f90c               CMP CL,0xc
00403922  7449                 JZ 0x0040396d
00403924  80f90d               CMP CL,0xd
00403927  7455                 JZ 0x0040397e
00403929  80f90e               CMP CL,0xe
0040392c  7470                 JZ 0x0040399e
0040392e  80f90f               CMP CL,0xf
00403931  0f8480000000         JZ 0x004039b7
00403937  80f911               CMP CL,0x11
0040393a  0f8488000000         JZ 0x004039c8
00403940  b002                 MOV AL,0x2
00403942  5d                   POP EBP
00403943  5f                   POP EDI
00403944  5e                   POP ESI
00403945  5b                   POP EBX
00403946  e9c5ecffff           JMP 0x00402610
0040394b  8b1406               MOV EDX,dword ptr [ESI + EAX*0x1]
0040394e  01d8                 ADD EAX,EBX
00403950  e8d3f9ffff           CALL 0x00403328
00403955  b804000000           MOV EAX,0x4
0040395a  eb7d                 JMP 0x004039d9
0040395c  8b1406               MOV EDX,dword ptr [ESI + EAX*0x1]
0040395f  01d8                 ADD EAX,EBX
00403961  e836feffff           CALL 0x0040379c
00403966  b804000000           MOV EAX,0x4
0040396b  eb6c                 JMP 0x004039d9
0040396d  8d1406               LEA EDX,[ESI + EAX*0x1]
00403970  01d8                 ADD EAX,EBX
00403972  e801030000           CALL 0x00403c78
00403977  b810000000           MOV EAX,0x10
0040397c  eb5b                 JMP 0x004039d9
0040397e  31c9                 XOR ECX,ECX
00403980  8a4a01               MOV CL,byte ptr [EDX + 0x1]
00403983  ff740a02             PUSH dword ptr [EDX + ECX*0x1 + 0x2]
00403987  ff740a06             PUSH dword ptr [EDX + ECX*0x1 + 0x6]
0040398b  8b4c0a0a             MOV ECX,dword ptr [EDX + ECX*0x1 + 0xa]
0040398f  8b09                 MOV ECX,dword ptr [ECX]
00403991  8d1406               LEA EDX,[ESI + EAX*0x1]
00403994  01d8                 ADD EAX,EBX
00403996  e861000000           CALL 0x004039fc
0040399b  58                   POP EAX
0040399c  eb3b                 JMP 0x004039d9
0040399e  31c9                 XOR ECX,ECX
004039a0  8a4a01               MOV CL,byte ptr [EDX + 0x1]
004039a3  8b4c0a02             MOV ECX,dword ptr [EDX + ECX*0x1 + 0x2]
004039a7  51                   PUSH ECX
004039a8  89d1                 MOV ECX,EDX
004039aa  8d1406               LEA EDX,[ESI + EAX*0x1]
004039ad  01d8                 ADD EAX,EBX
004039af  e82cffffff           CALL 0x004038e0
004039b4  58                   POP EAX
004039b5  eb22                 JMP 0x004039d9
004039b7  8b1406               MOV EDX,dword ptr [ESI + EAX*0x1]
004039ba  01d8                 ADD EAX,EBX
004039bc  e8330e0000           CALL 0x004047f4
004039c1  b804000000           MOV EAX,0x4
004039c6  eb11                 JMP 0x004039d9
004039c8  89d1                 MOV ECX,EDX
004039ca  8b1406               MOV EDX,dword ptr [ESI + EAX*0x1]
004039cd  01d8                 ADD EAX,EBX
004039cf  e818080000           CALL 0x004041ec
004039d4  b804000000           MOV EAX,0x4
004039d9  034704               ADD EAX,dword ptr [EDI + 0x4]
004039dc  83c708               ADD EDI,0x8
004039df  4d                   DEC EBP
004039e0  0f8514ffffff         JNZ 0x004038fa
004039e6  59                   POP ECX
004039e7  29c1                 SUB ECX,EAX
004039e9  7e0a                 JLE 0x004039f5
004039eb  8d1403               LEA EDX,[EBX + EAX*0x1]
004039ee  01f0                 ADD EAX,ESI
004039f0  e8a7ecffff           CALL 0x0040269c
004039f5  5d                   POP EBP
004039f6  5f                   POP EDI
004039f7  5e                   POP ESI
004039f8  5b                   POP EBX
004039f9  c3                   RET
; undefined 2 bytes at 004039fa

; ==== FUNCTION FUN_004039fc entry=004039fc sig=undefined __register FUN_004039fc(VARIANT * param_1, VARIANTARG * param_2, char * param_3, int param_4)
004039fc  53                   PUSH EBX
004039fd  56                   PUSH ESI
004039fe  57                   PUSH EDI
004039ff  55                   PUSH EBP
00403a00  89c3                 MOV EBX,EAX
00403a02  89d6                 MOV ESI,EDX
00403a04  89cf                 MOV EDI,ECX
00403a06  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
00403a0a  8a0f                 MOV CL,byte ptr [EDI]
00403a0c  80f90a               CMP CL,0xa
00403a0f  7431                 JZ 0x00403a42
00403a11  80f90b               CMP CL,0xb
00403a14  7443                 JZ 0x00403a59
00403a16  80f90c               CMP CL,0xc
00403a19  7452                 JZ 0x00403a6d
00403a1b  80f90d               CMP CL,0xd
00403a1e  7461                 JZ 0x00403a81
00403a20  80f90e               CMP CL,0xe
00403a23  747d                 JZ 0x00403aa2
00403a25  80f90f               CMP CL,0xf
00403a28  0f8491000000         JZ 0x00403abf
00403a2e  80f911               CMP CL,0x11
00403a31  0f849c000000         JZ 0x00403ad3
00403a37  b002                 MOV AL,0x2
00403a39  5d                   POP EBP
00403a3a  5f                   POP EDI
00403a3b  5e                   POP ESI
00403a3c  5b                   POP EBX
00403a3d  e9ceebffff           JMP 0x00402610
00403a42  89d8                 MOV EAX,EBX
00403a44  8b16                 MOV EDX,dword ptr [ESI]
00403a46  e8ddf8ffff           CALL 0x00403328
00403a4b  83c304               ADD EBX,0x4
00403a4e  83c604               ADD ESI,0x4
00403a51  4d                   DEC EBP
00403a52  75ee                 JNZ 0x00403a42
00403a54  e98e000000           JMP 0x00403ae7
00403a59  89d8                 MOV EAX,EBX
00403a5b  8b16                 MOV EDX,dword ptr [ESI]
00403a5d  e83afdffff           CALL 0x0040379c
00403a62  83c304               ADD EBX,0x4
00403a65  83c604               ADD ESI,0x4
00403a68  4d                   DEC EBP
00403a69  75ee                 JNZ 0x00403a59
00403a6b  eb7a                 JMP 0x00403ae7
00403a6d  89d8                 MOV EAX,EBX
00403a6f  89f2                 MOV EDX,ESI
00403a71  e802020000           CALL 0x00403c78
00403a76  83c310               ADD EBX,0x10
00403a79  83c610               ADD ESI,0x10
00403a7c  4d                   DEC EBP
00403a7d  75ee                 JNZ 0x00403a6d
00403a7f  eb66                 JMP 0x00403ae7
00403a81  31c9                 XOR ECX,ECX
00403a83  8a4f01               MOV CL,byte ptr [EDI + 0x1]
00403a86  8d7c0f02             LEA EDI,[EDI + ECX*0x1 + 0x2]
00403a8a  89d8                 MOV EAX,EBX
00403a8c  89f2                 MOV EDX,ESI
00403a8e  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
00403a91  ff7704               PUSH dword ptr [EDI + 0x4]
00403a94  e863ffffff           CALL 0x004039fc
00403a99  031f                 ADD EBX,dword ptr [EDI]
00403a9b  0337                 ADD ESI,dword ptr [EDI]
00403a9d  4d                   DEC EBP
00403a9e  75ea                 JNZ 0x00403a8a
00403aa0  eb45                 JMP 0x00403ae7
00403aa2  89d8                 MOV EAX,EBX
00403aa4  89f2                 MOV EDX,ESI
00403aa6  89f9                 MOV ECX,EDI
00403aa8  e833feffff           CALL 0x004038e0
00403aad  31c0                 XOR EAX,EAX
00403aaf  8a4701               MOV AL,byte ptr [EDI + 0x1]
00403ab2  035c0702             ADD EBX,dword ptr [EDI + EAX*0x1 + 0x2]
00403ab6  03740702             ADD ESI,dword ptr [EDI + EAX*0x1 + 0x2]
00403aba  4d                   DEC EBP
00403abb  75e5                 JNZ 0x00403aa2
00403abd  eb28                 JMP 0x00403ae7
00403abf  89d8                 MOV EAX,EBX
00403ac1  8b16                 MOV EDX,dword ptr [ESI]
00403ac3  e82c0d0000           CALL 0x004047f4
00403ac8  83c304               ADD EBX,0x4
00403acb  83c604               ADD ESI,0x4
00403ace  4d                   DEC EBP
00403acf  75ee                 JNZ 0x00403abf
00403ad1  eb14                 JMP 0x00403ae7
00403ad3  89d8                 MOV EAX,EBX
00403ad5  8b16                 MOV EDX,dword ptr [ESI]
00403ad7  89f9                 MOV ECX,EDI
00403ad9  e80e070000           CALL 0x004041ec
00403ade  83c304               ADD EBX,0x4
00403ae1  83c604               ADD ESI,0x4
00403ae4  4d                   DEC EBP
00403ae5  75ec                 JNZ 0x00403ad3
00403ae7  5d                   POP EBP
00403ae8  5f                   POP EDI
00403ae9  5e                   POP ESI
00403aea  5b                   POP EBX
00403aeb  c20400               RET 0x4
; undefined 2 bytes at 00403aee

; ==== FUNCTION FUN_00403af0 entry=00403af0 sig=undefined __register FUN_00403af0(LPCWSTR param_1, int param_2, int * param_3)
00403af0  53                   PUSH EBX
00403af1  56                   PUSH ESI
00403af2  57                   PUSH EDI
00403af3  55                   PUSH EBP
00403af4  81c400f8ffff         ADD ESP,0xfffff800
00403afa  8bf1                 MOV ESI,ECX
00403afc  8bda                 MOV EBX,EDX
00403afe  8bf8                 MOV EDI,EAX
00403b00  85db                 TEST EBX,EBX
00403b02  7509                 JNZ 0x00403b0d
00403b04  8bc6                 MOV EAX,ESI
00403b06  e8c9f7ffff           CALL 0x004032d4
00403b0b  eb61                 JMP 0x00403b6e
00403b0d  81fb00040000         CMP EBX,0x400
00403b13  7d26                 JGE 0x00403b3b
00403b15  6a00                 PUSH 0x0
00403b17  6a00                 PUSH 0x0
00403b19  6800080000           PUSH 0x800
00403b1e  8d44240c             LEA EAX,[ESP + 0xc]
00403b22  50                   PUSH EAX
00403b23  53                   PUSH EBX
00403b24  57                   PUSH EDI
00403b25  6a00                 PUSH 0x0
00403b27  6a00                 PUSH 0x0
00403b29  e896d6ffff           CALL 0x004011c4
00403b2e  8bc8                 MOV ECX,EAX
00403b30  8bd4                 MOV EDX,ESP
00403b32  8bc6                 MOV EAX,ESI
00403b34  e883f8ffff           CALL 0x004033bc
00403b39  eb33                 JMP 0x00403b6e
00403b3b  6a00                 PUSH 0x0
00403b3d  6a00                 PUSH 0x0
00403b3f  6a00                 PUSH 0x0
00403b41  6a00                 PUSH 0x0
00403b43  53                   PUSH EBX
00403b44  57                   PUSH EDI
00403b45  6a00                 PUSH 0x0
00403b47  6a00                 PUSH 0x0
00403b49  e876d6ffff           CALL 0x004011c4
00403b4e  8be8                 MOV EBP,EAX
00403b50  8bc6                 MOV EAX,ESI
00403b52  8bcd                 MOV ECX,EBP
00403b54  33d2                 XOR EDX,EDX
00403b56  e861f8ffff           CALL 0x004033bc
00403b5b  6a00                 PUSH 0x0
00403b5d  6a00                 PUSH 0x0
00403b5f  55                   PUSH EBP
00403b60  8b06                 MOV EAX,dword ptr [ESI]
00403b62  50                   PUSH EAX
00403b63  53                   PUSH EBX
00403b64  57                   PUSH EDI
00403b65  6a00                 PUSH 0x0
00403b67  6a00                 PUSH 0x0
00403b69  e856d6ffff           CALL 0x004011c4
00403b6e  81c400080000         ADD ESP,0x800
00403b74  5d                   POP EBP
00403b75  5f                   POP EDI
00403b76  5e                   POP ESI
00403b77  5b                   POP EBX
00403b78  c3                   RET
; undefined 3 bytes at 00403b79

; ==== FUNCTION FUN_00403b7c entry=00403b7c sig=undefined __register FUN_00403b7c(LPCWSTR param_1, int * param_2)
00403b7c  53                   PUSH EBX
00403b7d  56                   PUSH ESI
00403b7e  6a00                 PUSH 0x0
00403b80  8bf2                 MOV ESI,EDX
00403b82  8bd8                 MOV EBX,EAX
00403b84  891c24               MOV dword ptr [ESP],EBX
00403b87  8b0424               MOV EAX,dword ptr [ESP]
00403b8a  50                   PUSH EAX
00403b8b  e85cd6ffff           CALL 0x004011ec
00403b90  8bd0                 MOV EDX,EAX
00403b92  8bce                 MOV ECX,ESI
00403b94  8bc3                 MOV EAX,EBX
00403b96  e855ffffff           CALL 0x00403af0
00403b9b  5a                   POP EDX
00403b9c  5e                   POP ESI
00403b9d  5b                   POP EBX
00403b9e  c3                   RET
; undefined 1 bytes at 00403b9f

; ==== FUNCTION FUN_00403ba0 entry=00403ba0 sig=BSTR __register FUN_00403ba0(LPCSTR param_1)
00403ba0  53                   PUSH EBX
00403ba1  56                   PUSH ESI
00403ba2  57                   PUSH EDI
00403ba3  55                   PUSH EBP
00403ba4  81c400f8ffff         ADD ESP,0xfffff800
00403baa  8bd8                 MOV EBX,EAX
00403bac  8bc3                 MOV EAX,EBX
00403bae  e87df9ffff           CALL 0x00403530
00403bb3  8bf0                 MOV ESI,EAX
00403bb5  8bc3                 MOV EAX,EBX
00403bb7  e874f9ffff           CALL 0x00403530
00403bbc  3d00040000           CMP EAX,0x400
00403bc1  7d2b                 JGE 0x00403bee
00403bc3  6800040000           PUSH 0x400
00403bc8  8d442404             LEA EAX,[ESP + 0x4]
00403bcc  50                   PUSH EAX
00403bcd  56                   PUSH ESI
00403bce  8bc3                 MOV EAX,EBX
00403bd0  e89bfaffff           CALL 0x00403670
00403bd5  50                   PUSH EAX
00403bd6  6a00                 PUSH 0x0
00403bd8  6a00                 PUSH 0x0
00403bda  e8c5d5ffff           CALL 0x004011a4
00403bdf  50                   PUSH EAX
00403be0  8d442404             LEA EAX,[ESP + 0x4]
00403be4  50                   PUSH EAX
00403be5  e8ead5ffff           CALL 0x004011d4
00403bea  8bf8                 MOV EDI,EAX
00403bec  eb28                 JMP 0x00403c16
00403bee  6a00                 PUSH 0x0
00403bf0  6a00                 PUSH 0x0
00403bf2  56                   PUSH ESI
00403bf3  53                   PUSH EBX
00403bf4  6a00                 PUSH 0x0
00403bf6  6a00                 PUSH 0x0
00403bf8  e8a7d5ffff           CALL 0x004011a4
00403bfd  8be8                 MOV EBP,EAX
00403bff  55                   PUSH EBP
00403c00  6a00                 PUSH 0x0
00403c02  e8cdd5ffff           CALL 0x004011d4
00403c07  8bf8                 MOV EDI,EAX
00403c09  55                   PUSH EBP
00403c0a  57                   PUSH EDI
00403c0b  56                   PUSH ESI
00403c0c  53                   PUSH EBX
00403c0d  6a00                 PUSH 0x0
00403c0f  6a00                 PUSH 0x0
00403c11  e88ed5ffff           CALL 0x004011a4
00403c16  8bc7                 MOV EAX,EDI
00403c18  81c400080000         ADD ESP,0x800
00403c1e  5d                   POP EBP
00403c1f  5f                   POP EDI
00403c20  5e                   POP ESI
00403c21  5b                   POP EBX
00403c22  c3                   RET
; undefined 1 bytes at 00403c23

; ==== FUNCTION thunk_FUN_00402610 entry=00403c24 sig=undefined __register thunk_FUN_00402610(uint param_1)
00403c24  b00f                 MOV AL,0xf
00403c26  e9e5e9ffff           JMP 0x00402610
; undefined 1 bytes at 00403c2b
00403c2c  b010                 MOV AL,0x10
00403c2e  e9dde9ffff           JMP 0x00402610
; undefined 1 bytes at 00403c33

; ==== FUNCTION FUN_00403c34 entry=00403c34 sig=undefined __register FUN_00403c34(VARIANTARG * param_1)
00403c34  31d2                 XOR EDX,EDX
00403c36  668b10               MOV DX,word ptr [EAX]
00403c39  f7c200400000         TEST EDX,0x4000
00403c3f  7528                 JNZ 0x00403c69
00403c41  83fa08               CMP EDX,0x8
00403c44  7223                 JC 0x00403c69
00403c46  81fa00010000         CMP EDX,0x100
00403c4c  740e                 JZ 0x00403c5c
00403c4e  81fa01010000         CMP EDX,0x101
00403c54  7519                 JNZ 0x00403c6f
00403c56  ff25e0e34000         JMP dword ptr [0x0040e3e0]
00403c5c  66c7000000           MOV word ptr [EAX],0x0
00403c61  83c008               ADD EAX,0x8
00403c64  e96bf6ffff           JMP 0x004032d4
00403c69  66c7000000           MOV word ptr [EAX],0x0
00403c6e  c3                   RET
00403c6f  50                   PUSH EAX
00403c70  e87fd5ffff           CALL 0x004011f4
00403c75  c3                   RET
; undefined 2 bytes at 00403c76

; ==== FUNCTION FUN_00403c78 entry=00403c78 sig=undefined __register FUN_00403c78(VARIANT * param_1, VARIANTARG * param_2)
00403c78  39d0                 CMP EAX,EDX
00403c7a  0f8490000000         JZ 0x00403d10
00403c80  66833808             CMP word ptr [EAX],0x8
00403c84  722a                 JC 0x00403cb0
00403c86  50                   PUSH EAX
00403c87  52                   PUSH EDX
00403c88  6681380001           CMP word ptr [EAX],0x100
00403c8d  7417                 JZ 0x00403ca6
00403c8f  6681380101           CMP word ptr [EAX],0x101
00403c94  7408                 JZ 0x00403c9e
00403c96  50                   PUSH EAX
00403c97  e858d5ffff           CALL 0x004011f4
00403c9c  eb10                 JMP 0x00403cae
00403c9e  ff15e0e34000         CALL dword ptr [0x0040e3e0]
00403ca4  eb08                 JMP 0x00403cae
00403ca6  83c008               ADD EAX,0x8
00403ca9  e826f6ffff           CALL 0x004032d4
00403cae  5a                   POP EDX
00403caf  58                   POP EAX
00403cb0  66833a08             CMP word ptr [EDX],0x8
00403cb4  7311                 JNC 0x00403cc7

; ==== FUNCTION FUN_00403cb6 entry=00403cb6 sig=undefined __register FUN_00403cb6(undefined4 * param_1, undefined4 * param_2)
00403cb6  8b0a                 MOV ECX,dword ptr [EDX]
00403cb8  8908                 MOV dword ptr [EAX],ECX
00403cba  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
00403cbd  894808               MOV dword ptr [EAX + 0x8],ECX
00403cc0  8b4a0c               MOV ECX,dword ptr [EDX + 0xc]
00403cc3  89480c               MOV dword ptr [EAX + 0xc],ECX
00403cc6  c3                   RET
00403cc7  66813a0001           CMP word ptr [EDX],0x100
00403ccc  7414                 JZ 0x00403ce2
00403cce  66813a0101           CMP word ptr [EDX],0x101
00403cd3  7527                 JNZ 0x00403cfc
00403cd5  50                   PUSH EAX
00403cd6  e8dbffffff           CALL 0x00403cb6
00403cdb  58                   POP EAX
00403cdc  ff25e8e34000         JMP dword ptr [0x0040e3e8]
00403ce2  8b5208               MOV EDX,dword ptr [EDX + 0x8]
00403ce5  09d2                 OR EDX,EDX
00403ce7  740a                 JZ 0x00403cf3
00403ce9  8b4af8               MOV ECX,dword ptr [EDX + -0x8]
00403cec  41                   INC ECX
00403ced  7e04                 JLE 0x00403cf3
00403cef  f0ff42f8             INC.LOCK dword ptr [EDX + -0x8]
00403cf3  66c7000001           MOV word ptr [EAX],0x100
00403cf8  895008               MOV dword ptr [EAX + 0x8],EDX
00403cfb  c3                   RET
00403cfc  66c7000000           MOV word ptr [EAX],0x0
00403d01  52                   PUSH EDX
00403d02  50                   PUSH EAX
00403d03  e8f4d4ffff           CALL 0x004011fc
00403d08  09c0                 OR EAX,EAX
00403d0a  0f851cffffff         JNZ 0x00403c2c
00403d10  c3                   RET
; undefined 3 bytes at 00403d11

; ==== FUNCTION FUN_00403d14 entry=00403d14 sig=undefined __register FUN_00403d14(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
00403d14  55                   PUSH EBP
00403d15  8bec                 MOV EBP,ESP
00403d17  83c4f0               ADD ESP,-0x10
00403d1a  53                   PUSH EBX
00403d1b  56                   PUSH ESI
00403d1c  57                   PUSH EDI
00403d1d  8bf2                 MOV ESI,EDX
00403d1f  8d7df0               LEA EDI,[EBP + -0x10]
00403d22  51                   PUSH ECX
00403d23  b904000000           MOV ECX,0x4
00403d28  f3a5                 MOVSD.REP ES:EDI,ESI
00403d2a  59                   POP ECX
00403d2b  8bf1                 MOV ESI,ECX
00403d2d  8bd8                 MOV EBX,EAX
00403d2f  8d45f0               LEA EAX,[EBP + -0x10]
00403d32  e88d020000           CALL 0x00403fc4
00403d37  33c0                 XOR EAX,EAX
00403d39  55                   PUSH EBP
00403d3a  68703d4000           PUSH 0x403d70
00403d3f  64ff30               PUSH dword ptr FS:[EAX]
00403d42  648920               MOV dword ptr FS:[EAX],ESP
00403d45  8d45f0               LEA EAX,[EBP + -0x10]
00403d48  ff15e4e34000         CALL dword ptr [0x0040e3e4]
00403d4e  8d55f0               LEA EDX,[EBP + -0x10]
00403d51  8bc3                 MOV EAX,EBX
00403d53  8bce                 MOV ECX,ESI
00403d55  e83e000000           CALL 0x00403d98
00403d5a  33c0                 XOR EAX,EAX
00403d5c  5a                   POP EDX
00403d5d  59                   POP ECX
00403d5e  59                   POP ECX
00403d5f  648910               MOV dword ptr FS:[EAX],EDX
00403d62  68773d4000           PUSH 0x403d77
00403d67  8d45f0               LEA EAX,[EBP + -0x10]
00403d6a  e84d020000           CALL 0x00403fbc
00403d6f  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00403d70 sig=undefined4 __register thunk_FUN_00402cf8(void)
00403d70  e983efffff           JMP 0x00402cf8
; undefined 2 bytes at 00403d75

; ==== FUNCTION FUN_00403d77 entry=00403d77 sig=undefined FUN_00403d77(void)
00403d77  5f                   POP EDI
00403d78  5e                   POP ESI
00403d79  5b                   POP EBX
00403d7a  8be5                 MOV ESP,EBP
00403d7c  5d                   POP EBP
00403d7d  c3                   RET
; undefined 2 bytes at 00403d7e

; ==== FUNCTION FUN_00403d80 entry=00403d80 sig=bool __register FUN_00403d80(undefined4 param_1, short * param_2, undefined4 param_3)
00403d80  53                   PUSH EBX
00403d81  33db                 XOR EBX,EBX
00403d83  66813a0101           CMP word ptr [EDX],0x101
00403d88  7507                 JNZ 0x00403d91
00403d8a  e885ffffff           CALL 0x00403d14
00403d8f  b301                 MOV BL,0x1
00403d91  8bc3                 MOV EAX,EBX
00403d93  5b                   POP EBX
00403d94  c3                   RET
; undefined 3 bytes at 00403d95

; ==== FUNCTION FUN_00403d98 entry=00403d98 sig=undefined __register FUN_00403d98(VARIANTARG * param_1, VARIANTARG * param_2, undefined4 param_3)
00403d98  55                   PUSH EBP
00403d99  8bec                 MOV EBP,ESP
00403d9b  83c4f0               ADD ESP,-0x10
00403d9e  53                   PUSH EBX
00403d9f  56                   PUSH ESI
00403da0  57                   PUSH EDI
00403da1  8bf9                 MOV EDI,ECX
00403da3  8bf2                 MOV ESI,EDX
00403da5  8bd8                 MOV EBX,EAX
00403da7  668b03               MOV AX,word ptr [EBX]
00403daa  662d0001             SUB AX,0x100
00403dae  7407                 JZ 0x00403db7
00403db0  66ffc8               DEC AX
00403db3  744c                 JZ 0x00403e01
00403db5  eb57                 JMP 0x00403e0e
00403db7  8bd6                 MOV EDX,ESI
00403db9  8bc3                 MOV EAX,EBX
00403dbb  8bcf                 MOV ECX,EDI
00403dbd  e8beffffff           CALL 0x00403d80
00403dc2  84c0                 TEST AL,AL
00403dc4  756f                 JNZ 0x00403e35
00403dc6  66c745f00000         MOV word ptr [EBP + -0x10],0x0
00403dcc  57                   PUSH EDI
00403dcd  6a00                 PUSH 0x0
00403dcf  6800040000           PUSH 0x400
00403dd4  56                   PUSH ESI
00403dd5  8d45f0               LEA EAX,[EBP + -0x10]
00403dd8  50                   PUSH EAX
00403dd9  e826d4ffff           CALL 0x00401204
00403dde  85c0                 TEST EAX,EAX
00403de0  7405                 JZ 0x00403de7
00403de2  e83dfeffff           CALL 0x00403c24
00403de7  8bc3                 MOV EAX,EBX
00403de9  e846feffff           CALL 0x00403c34
00403dee  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00403df1  8903                 MOV dword ptr [EBX],EAX
00403df3  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00403df6  894308               MOV dword ptr [EBX + 0x8],EAX
00403df9  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00403dfc  89430c               MOV dword ptr [EBX + 0xc],EAX
00403dff  eb34                 JMP 0x00403e35
00403e01  8bd6                 MOV EDX,ESI
00403e03  8bc3                 MOV EAX,EBX
00403e05  8bcf                 MOV ECX,EDI
00403e07  e808ffffff           CALL 0x00403d14
00403e0c  eb27                 JMP 0x00403e35
00403e0e  8bd6                 MOV EDX,ESI
00403e10  8bc3                 MOV EAX,EBX
00403e12  8bcf                 MOV ECX,EDI
00403e14  e867ffffff           CALL 0x00403d80
00403e19  84c0                 TEST AL,AL
00403e1b  7518                 JNZ 0x00403e35
00403e1d  57                   PUSH EDI
00403e1e  6a00                 PUSH 0x0
00403e20  6800040000           PUSH 0x400
00403e25  56                   PUSH ESI
00403e26  53                   PUSH EBX
00403e27  e8d8d3ffff           CALL 0x00401204
00403e2c  85c0                 TEST EAX,EAX
00403e2e  7405                 JZ 0x00403e35
00403e30  e8effdffff           CALL 0x00403c24
00403e35  5f                   POP EDI
00403e36  5e                   POP ESI
00403e37  5b                   POP EBX
00403e38  8be5                 MOV ESP,EBP
00403e3a  5d                   POP EBP
00403e3b  c3                   RET

; ==== FUNCTION FUN_00403e3c entry=00403e3c sig=undefined __register FUN_00403e3c(VARIANTARG * param_1, int param_2)
00403e3c  55                   PUSH EBP
00403e3d  8bec                 MOV EBP,ESP
00403e3f  51                   PUSH ECX
00403e40  53                   PUSH EBX
00403e41  8bd8                 MOV EBX,EAX
00403e43  33c0                 XOR EAX,EAX
00403e45  8945fc               MOV dword ptr [EBP + -0x4],EAX
00403e48  8b4208               MOV EAX,dword ptr [EDX + 0x8]
00403e4b  8d55fc               LEA EDX,[EBP + -0x4]
00403e4e  e829fdffff           CALL 0x00403b7c
00403e53  8bc3                 MOV EAX,EBX
00403e55  e8dafdffff           CALL 0x00403c34
00403e5a  66c7030001           MOV word ptr [EBX],0x100
00403e5f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00403e62  894308               MOV dword ptr [EBX + 0x8],EAX
00403e65  5b                   POP EBX
00403e66  59                   POP ECX
00403e67  5d                   POP EBP
00403e68  c3                   RET
; undefined 3 bytes at 00403e69

; ==== FUNCTION FUN_00403e6c entry=00403e6c sig=undefined __register FUN_00403e6c(VARIANTARG * param_1, int param_2)
00403e6c  53                   PUSH EBX
00403e6d  56                   PUSH ESI
00403e6e  8bd8                 MOV EBX,EAX
00403e70  8b4208               MOV EAX,dword ptr [EDX + 0x8]
00403e73  e828fdffff           CALL 0x00403ba0
00403e78  8bf0                 MOV ESI,EAX
00403e7a  8bc3                 MOV EAX,EBX
00403e7c  e8b3fdffff           CALL 0x00403c34
00403e81  66c7030800           MOV word ptr [EBX],0x8
00403e86  897308               MOV dword ptr [EBX + 0x8],ESI
00403e89  5e                   POP ESI
00403e8a  5b                   POP EBX
00403e8b  c3                   RET

; ==== FUNCTION FUN_00403e8c entry=00403e8c sig=undefined __register FUN_00403e8c(VARIANT * param_1, VARIANTARG * param_2, undefined4 param_3)
00403e8c  55                   PUSH EBP
00403e8d  8bec                 MOV EBP,ESP
00403e8f  83c4ec               ADD ESP,-0x14
00403e92  53                   PUSH EBX
00403e93  8945ec               MOV dword ptr [EBP + -0x14],EAX
00403e96  668b02               MOV AX,word ptr [EDX]
00403e99  8bd9                 MOV EBX,ECX
00403e9b  663bd8               CMP BX,AX
00403e9e  750d                 JNZ 0x00403ead
00403ea0  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00403ea3  e8d0fdffff           CALL 0x00403c78
00403ea8  e9ce000000           JMP 0x00403f7b
00403ead  663d0001             CMP AX,0x100
00403eb1  7559                 JNZ 0x00403f0c
00403eb3  6683fb08             CMP BX,0x8
00403eb7  750d                 JNZ 0x00403ec6
00403eb9  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00403ebc  e8abffffff           CALL 0x00403e6c
00403ec1  e9b5000000           JMP 0x00403f7b
00403ec6  66c745f00000         MOV word ptr [EBP + -0x10],0x0
00403ecc  8d45f0               LEA EAX,[EBP + -0x10]
00403ecf  e898ffffff           CALL 0x00403e6c
00403ed4  33c0                 XOR EAX,EAX
00403ed6  55                   PUSH EBP
00403ed7  68053f4000           PUSH 0x403f05
00403edc  64ff30               PUSH dword ptr FS:[EAX]
00403edf  648920               MOV dword ptr FS:[EAX],ESP
00403ee2  8d55f0               LEA EDX,[EBP + -0x10]
00403ee5  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00403ee8  8bcb                 MOV ECX,EBX
00403eea  e8a9feffff           CALL 0x00403d98
00403eef  33c0                 XOR EAX,EAX
00403ef1  5a                   POP EDX
00403ef2  59                   POP ECX
00403ef3  59                   POP ECX
00403ef4  648910               MOV dword ptr FS:[EAX],EDX
00403ef7  687b3f4000           PUSH 0x403f7b
00403efc  8d45f0               LEA EAX,[EBP + -0x10]
00403eff  e830fdffff           CALL 0x00403c34
00403f04  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00403f05 sig=undefined4 __register thunk_FUN_00402cf8(void)
00403f05  e9eeedffff           JMP 0x00402cf8
; undefined 2 bytes at 00403f0a
00403f0c  6681fb0001           CMP BX,0x100
00403f11  755e                 JNZ 0x00403f71
00403f13  663d0101             CMP AX,0x101
00403f17  7458                 JZ 0x00403f71
00403f19  6683f808             CMP AX,0x8
00403f1d  750a                 JNZ 0x00403f29
00403f1f  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00403f22  e815ffffff           CALL 0x00403e3c
00403f27  eb52                 JMP 0x00403f7b
00403f29  66c745f00000         MOV word ptr [EBP + -0x10],0x0
00403f2f  8d45f0               LEA EAX,[EBP + -0x10]
00403f32  66b90800             MOV CX,0x8
00403f36  e85dfeffff           CALL 0x00403d98
00403f3b  33c0                 XOR EAX,EAX
00403f3d  55                   PUSH EBP
00403f3e  686a3f4000           PUSH 0x403f6a
00403f43  64ff30               PUSH dword ptr FS:[EAX]
00403f46  648920               MOV dword ptr FS:[EAX],ESP
00403f49  8d55f0               LEA EDX,[EBP + -0x10]
00403f4c  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00403f4f  e8e8feffff           CALL 0x00403e3c
00403f54  33c0                 XOR EAX,EAX
00403f56  5a                   POP EDX
00403f57  59                   POP ECX
00403f58  59                   POP ECX
00403f59  648910               MOV dword ptr FS:[EAX],EDX
00403f5c  687b3f4000           PUSH 0x403f7b
00403f61  8d45f0               LEA EAX,[EBP + -0x10]
00403f64  e8cbfcffff           CALL 0x00403c34
00403f69  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00403f6a sig=undefined4 __register thunk_FUN_00402cf8(void)
00403f6a  e989edffff           JMP 0x00402cf8
; undefined 2 bytes at 00403f6f
00403f71  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00403f74  8bcb                 MOV ECX,EBX
00403f76  e81dfeffff           CALL 0x00403d98
00403f7b  5b                   POP EBX
00403f7c  8be5                 MOV ESP,EBP
00403f7e  5d                   POP EBP
00403f7f  c3                   RET

; ==== FUNCTION FUN_00403f80 entry=00403f80 sig=undefined __register FUN_00403f80(int * param_1, VARIANTARG * param_2)
00403f80  66813a0001           CMP word ptr [EDX],0x100
00403f85  7508                 JNZ 0x00403f8f
00403f87  8b5208               MOV EDX,dword ptr [EDX + 0x8]
00403f8a  e999f3ffff           JMP 0x00403328
00403f8f  53                   PUSH EBX
00403f90  89c3                 MOV EBX,EAX
00403f92  83ec10               SUB ESP,0x10
00403f95  66c704240000         MOV word ptr [ESP],0x0
00403f9b  89e0                 MOV EAX,ESP
00403f9d  b900010000           MOV ECX,0x100
00403fa2  e8e5feffff           CALL 0x00403e8c
00403fa7  89d8                 MOV EAX,EBX
00403fa9  e826f3ffff           CALL 0x004032d4
00403fae  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403fb2  8903                 MOV dword ptr [EBX],EAX
00403fb4  83c410               ADD ESP,0x10
00403fb7  5b                   POP EBX
00403fb8  c3                   RET
; undefined 3 bytes at 00403fb9

; ==== FUNCTION FUN_00403fbc entry=00403fbc sig=VARIANTARG * __register FUN_00403fbc(VARIANTARG * param_1)
00403fbc  50                   PUSH EAX
00403fbd  e872fcffff           CALL 0x00403c34
00403fc2  58                   POP EAX
00403fc3  c3                   RET

; ==== FUNCTION FUN_00403fc4 entry=00403fc4 sig=undefined __register FUN_00403fc4(VARIANT * param_1)
00403fc4  66833808             CMP word ptr [EAX],0x8
00403fc8  721a                 JC 0x00403fe4
00403fca  ff700c               PUSH dword ptr [EAX + 0xc]
00403fcd  ff7008               PUSH dword ptr [EAX + 0x8]
00403fd0  ff7004               PUSH dword ptr [EAX + 0x4]
00403fd3  ff30                 PUSH dword ptr [EAX]
00403fd5  66c7000000           MOV word ptr [EAX],0x0
00403fda  89e2                 MOV EDX,ESP
00403fdc  e897fcffff           CALL 0x00403c78
00403fe1  83c410               ADD ESP,0x10
00403fe4  c3                   RET
; undefined 3 bytes at 00403fe5

; ==== FUNCTION FUN_00403fe8 entry=00403fe8 sig=undefined4 __register FUN_00403fe8(int param_1)
00403fe8  85c0                 TEST EAX,EAX
00403fea  7403                 JZ 0x00403fef
00403fec  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
00403fef  c3                   RET

; ==== FUNCTION FUN_00403ff0 entry=00403ff0 sig=int __register FUN_00403ff0(int param_1)
00403ff0  e8f3ffffff           CALL 0x00403fe8
00403ff5  48                   DEC EAX
00403ff6  c3                   RET
; undefined 1 bytes at 00403ff7

; ==== FUNCTION FUN_00403ff8 entry=00403ff8 sig=undefined __register FUN_00403ff8(VARIANT * param_1, VARIANTARG * param_2, char * param_3, int param_4)
00403ff8  55                   PUSH EBP
00403ff9  8bec                 MOV EBP,ESP
00403ffb  ff7508               PUSH dword ptr [EBP + 0x8]
00403ffe  e8f9f9ffff           CALL 0x004039fc
00404003  5d                   POP EBP
00404004  c20400               RET 0x4
; undefined 1 bytes at 00404007

; ==== FUNCTION thunk_FUN_004037ec entry=00404008 sig=VARIANTARG * __register thunk_FUN_004037ec(VARIANTARG * param_1, char * param_2, int param_3)
00404008  e9dff7ffff           JMP 0x004037ec
; undefined 3 bytes at 0040400d

; ==== FUNCTION FUN_00404010 entry=00404010 sig=undefined __register FUN_00404010(int * param_1, int param_2)
00404010  e89b010000           CALL 0x004041b0
00404015  c3                   RET
; undefined 2 bytes at 00404016

; ==== FUNCTION FUN_00404018 entry=00404018 sig=undefined __register FUN_00404018(int * param_1, int param_2, int param_3, int * param_4)
00404018  55                   PUSH EBP
00404019  8bec                 MOV EBP,ESP
0040401b  83c4e0               ADD ESP,-0x20
0040401e  53                   PUSH EBX
0040401f  56                   PUSH ESI
00404020  57                   PUSH EDI
00404021  894df8               MOV dword ptr [EBP + -0x8],ECX
00404024  8bf2                 MOV ESI,EDX
00404026  8945fc               MOV dword ptr [EBP + -0x4],EAX
00404029  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
0040402c  8b1b                 MOV EBX,dword ptr [EBX]
0040402e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404031  8b38                 MOV EDI,dword ptr [EAX]
00404033  85ff                 TEST EDI,EDI
00404035  7f1a                 JG 0x00404051
00404037  85ff                 TEST EDI,EDI
00404039  7d07                 JGE 0x00404042
0040403b  b004                 MOV AL,0x4
0040403d  e8cee5ffff           CALL 0x00402610
00404042  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00404045  8bd6                 MOV EDX,ESI
00404047  e8c4ffffff           CALL 0x00404010
0040404c  e948010000           JMP 0x00404199
00404051  33c0                 XOR EAX,EAX
00404053  8945f0               MOV dword ptr [EBP + -0x10],EAX
00404056  85db                 TEST EBX,EBX
00404058  740b                 JZ 0x00404065
0040405a  83eb04               SUB EBX,0x4
0040405d  8b03                 MOV EAX,dword ptr [EBX]
0040405f  8945f0               MOV dword ptr [EBP + -0x10],EAX
00404062  83eb04               SUB EBX,0x4
00404065  33c0                 XOR EAX,EAX
00404067  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040406a  01c6                 ADD ESI,EAX
0040406c  8b4602               MOV EAX,dword ptr [ESI + 0x2]
0040406f  8945e8               MOV dword ptr [EBP + -0x18],EAX
00404072  8b4606               MOV EAX,dword ptr [ESI + 0x6]
00404075  85c0                 TEST EAX,EAX
00404077  7404                 JZ 0x0040407d
00404079  8b30                 MOV ESI,dword ptr [EAX]
0040407b  eb02                 JMP 0x0040407f
0040407d  33f6                 XOR ESI,ESI
0040407f  8bc7                 MOV EAX,EDI
00404081  f76de8               IMUL dword ptr [EBP + -0x18]
00404084  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00404087  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
0040408a  99                   CDQ
0040408b  f7ff                 IDIV EDI
0040408d  3b45e8               CMP EAX,dword ptr [EBP + -0x18]
00404090  7407                 JZ 0x00404099
00404092  b004                 MOV AL,0x4
00404094  e877e5ffff           CALL 0x00402610
00404099  8345e408             ADD dword ptr [EBP + -0x1c],0x8
0040409d  85db                 TEST EBX,EBX
0040409f  7405                 JZ 0x004040a6
004040a1  833b01               CMP dword ptr [EBX],0x1
004040a4  7535                 JNZ 0x004040db
004040a6  895de0               MOV dword ptr [EBP + -0x20],EBX
004040a9  3b7df0               CMP EDI,dword ptr [EBP + -0x10]
004040ac  7d1d                 JGE 0x004040cb
004040ae  85f6                 TEST ESI,ESI
004040b0  7419                 JZ 0x004040cb
004040b2  8bc3                 MOV EAX,EBX
004040b4  83c008               ADD EAX,0x8
004040b7  8bd7                 MOV EDX,EDI
004040b9  0faf55e8             IMUL EDX,dword ptr [EBP + -0x18]
004040bd  03c2                 ADD EAX,EDX
004040bf  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
004040c2  2bcf                 SUB ECX,EDI
004040c4  8bd6                 MOV EDX,ESI
004040c6  e83dffffff           CALL 0x00404008
004040cb  8d45e0               LEA EAX,[EBP + -0x20]
004040ce  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
004040d1  e8eae4ffff           CALL 0x004025c0
004040d6  8b5de0               MOV EBX,dword ptr [EBP + -0x20]
004040d9  eb5e                 JMP 0x00404139
004040db  ff0b                 DEC dword ptr [EBX]
004040dd  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
004040e0  e8abe4ffff           CALL 0x00402590
004040e5  8bd8                 MOV EBX,EAX
004040e7  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004040ea  8945ec               MOV dword ptr [EBP + -0x14],EAX
004040ed  3b7dec               CMP EDI,dword ptr [EBP + -0x14]
004040f0  7d03                 JGE 0x004040f5
004040f2  897dec               MOV dword ptr [EBP + -0x14],EDI
004040f5  85f6                 TEST ESI,ESI
004040f7  742a                 JZ 0x00404123
004040f9  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
004040fc  0faf55e8             IMUL EDX,dword ptr [EBP + -0x18]
00404100  8bc3                 MOV EAX,EBX
00404102  83c008               ADD EAX,0x8
00404105  33c9                 XOR ECX,ECX
00404107  e8ece5ffff           CALL 0x004026f8
0040410c  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040410f  50                   PUSH EAX
00404110  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00404113  8b12                 MOV EDX,dword ptr [EDX]
00404115  8bc3                 MOV EAX,EBX
00404117  83c008               ADD EAX,0x8
0040411a  8bce                 MOV ECX,ESI
0040411c  e8d7feffff           CALL 0x00403ff8
00404121  eb16                 JMP 0x00404139
00404123  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
00404126  0faf4de8             IMUL ECX,dword ptr [EBP + -0x18]
0040412a  8bd3                 MOV EDX,EBX
0040412c  83c208               ADD EDX,0x8
0040412f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00404132  8b00                 MOV EAX,dword ptr [EAX]
00404134  e863e5ffff           CALL 0x0040269c
00404139  c70301000000         MOV dword ptr [EBX],0x1
0040413f  83c304               ADD EBX,0x4
00404142  893b                 MOV dword ptr [EBX],EDI
00404144  83c304               ADD EBX,0x4
00404147  8bd7                 MOV EDX,EDI
00404149  2b55f0               SUB EDX,dword ptr [EBP + -0x10]
0040414c  0faf55e8             IMUL EDX,dword ptr [EBP + -0x18]
00404150  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
00404153  0faf45f0             IMUL EAX,dword ptr [EBP + -0x10]
00404157  03c3                 ADD EAX,EBX
00404159  33c9                 XOR ECX,ECX
0040415b  e898e5ffff           CALL 0x004026f8
00404160  837df801             CMP dword ptr [EBP + -0x8],0x1
00404164  7e2e                 JLE 0x00404194
00404166  83450804             ADD dword ptr [EBP + 0x8],0x4
0040416a  ff4df8               DEC dword ptr [EBP + -0x8]
0040416d  4f                   DEC EDI
0040416e  85ff                 TEST EDI,EDI
00404170  7c22                 JL 0x00404194
00404172  47                   INC EDI
00404173  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
0040417a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040417d  50                   PUSH EAX
0040417e  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00404181  8d0483               LEA EAX,[EBX + EAX*0x4]
00404184  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00404187  8bd6                 MOV EDX,ESI
00404189  e88afeffff           CALL 0x00404018
0040418e  ff45f4               INC dword ptr [EBP + -0xc]
00404191  4f                   DEC EDI
00404192  75e6                 JNZ 0x0040417a
00404194  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00404197  8918                 MOV dword ptr [EAX],EBX
00404199  5f                   POP EDI
0040419a  5e                   POP ESI
0040419b  5b                   POP EBX
0040419c  8be5                 MOV ESP,EBP
0040419e  5d                   POP EBP
0040419f  c20400               RET 0x4
; undefined 2 bytes at 004041a2

; ==== FUNCTION FUN_004041a4 entry=004041a4 sig=undefined __register FUN_004041a4(int * param_1, int param_2, int param_3)
004041a4  54                   PUSH ESP
004041a5  83042404             ADD dword ptr [ESP],0x4
004041a9  e86afeffff           CALL 0x00404018
004041ae  c3                   RET
; undefined 1 bytes at 004041af

; ==== FUNCTION FUN_004041b0 entry=004041b0 sig=int * __register FUN_004041b0(int * param_1, int param_2)
004041b0  8b08                 MOV ECX,dword ptr [EAX]
004041b2  85c9                 TEST ECX,ECX
004041b4  7433                 JZ 0x004041e9
004041b6  c70000000000         MOV dword ptr [EAX],0x0
004041bc  f0ff49f8             DEC.LOCK dword ptr [ECX + -0x8]
004041c0  7527                 JNZ 0x004041e9
004041c2  50                   PUSH EAX
004041c3  89c8                 MOV EAX,ECX
004041c5  31c9                 XOR ECX,ECX
004041c7  8a4a01               MOV CL,byte ptr [EDX + 0x1]
004041ca  8b540a06             MOV EDX,dword ptr [EDX + ECX*0x1 + 0x6]
004041ce  85d2                 TEST EDX,EDX
004041d0  740e                 JZ 0x004041e0
004041d2  8b48fc               MOV ECX,dword ptr [EAX + -0x4]
004041d5  85c9                 TEST ECX,ECX
004041d7  7407                 JZ 0x004041e0
004041d9  8b12                 MOV EDX,dword ptr [EDX]
004041db  e80cf6ffff           CALL 0x004037ec
004041e0  83e808               SUB EAX,0x8
004041e3  e8c0e3ffff           CALL 0x004025a8
004041e8  58                   POP EAX
004041e9  c3                   RET
; undefined 2 bytes at 004041ea

; ==== FUNCTION FUN_004041ec entry=004041ec sig=undefined __register FUN_004041ec(int * param_1, int param_2, int param_3)
004041ec  53                   PUSH EBX
004041ed  8b18                 MOV EBX,dword ptr [EAX]
004041ef  85d2                 TEST EDX,EDX
004041f1  7404                 JZ 0x004041f7
004041f3  f0ff42f8             INC.LOCK dword ptr [EDX + -0x8]
004041f7  85db                 TEST EBX,EBX
004041f9  7414                 JZ 0x0040420f
004041fb  f0ff4bf8             DEC.LOCK dword ptr [EBX + -0x8]
004041ff  750e                 JNZ 0x0040420f
00404201  50                   PUSH EAX
00404202  52                   PUSH EDX
00404203  89ca                 MOV EDX,ECX
00404205  ff43f8               INC dword ptr [EBX + -0x8]
00404208  e8a3ffffff           CALL 0x004041b0
0040420d  5a                   POP EDX
0040420e  58                   POP EAX
0040420f  8910                 MOV dword ptr [EAX],EDX
00404211  5b                   POP EBX
00404212  c3                   RET
; undefined 1 bytes at 00404213

; ==== FUNCTION FUN_00404214 entry=00404214 sig=PVOID __register FUN_00404214(LPCVOID param_1)
00404214  83c4e4               ADD ESP,-0x1c
00404217  6a1c                 PUSH 0x1c
00404219  8d542404             LEA EDX,[ESP + 0x4]
0040421d  52                   PUSH EDX
0040421e  50                   PUSH EAX
0040421f  e8a8cfffff           CALL 0x004011cc
00404224  817c241000100000     CMP dword ptr [ESP + 0x10],0x1000
0040422c  7506                 JNZ 0x00404234
0040422e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404232  eb02                 JMP 0x00404236
00404234  33c0                 XOR EAX,EAX
00404236  83c41c               ADD ESP,0x1c
00404239  c3                   RET
; undefined 2 bytes at 0040423a

; ==== FUNCTION FUN_0040423c entry=0040423c sig=int __register FUN_0040423c(int param_1)
0040423c  8b1510d04000         MOV EDX,dword ptr [0x0040d010]
00404242  85d2                 TEST EDX,EDX
00404244  7419                 JZ 0x0040425f
00404246  3b4204               CMP EAX,dword ptr [EDX + 0x4]
00404249  740a                 JZ 0x00404255
0040424b  3b4208               CMP EAX,dword ptr [EDX + 0x8]
0040424e  7405                 JZ 0x00404255
00404250  3b420c               CMP EAX,dword ptr [EDX + 0xc]
00404253  7504                 JNZ 0x00404259
00404255  8b4210               MOV EAX,dword ptr [EDX + 0x10]
00404258  c3                   RET
00404259  8b12                 MOV EDX,dword ptr [EDX]
0040425b  85d2                 TEST EDX,EDX
0040425d  75e7                 JNZ 0x00404246
0040425f  c3                   RET

; ==== FUNCTION thunk_FUN_00404268 entry=00404260 sig=undefined __register thunk_FUN_00404268(LPCSTR param_1)
00404260  eb06                 JMP 0x00404268
00404262  50                   PUSH EAX
00404263  e8a4ceffff           CALL 0x0040110c

; ==== FUNCTION FUN_00404268 entry=00404268 sig=undefined __register FUN_00404268(LPCSTR param_1)
00404268  8a10                 MOV DL,byte ptr [EAX]
0040426a  84d2                 TEST DL,DL
0040426c  7405                 JZ 0x00404273
0040426e  80fa5c               CMP DL,0x5c
00404271  75ef                 JNZ 0x00404262
00404273  c3                   RET

; ==== FUNCTION FUN_00404274 entry=00404274 sig=char * __register FUN_00404274(char * param_1)
00404274  55                   PUSH EBP
00404275  8bec                 MOV EBP,ESP
00404277  81c4b0fdffff         ADD ESP,0xfffffdb0
0040427d  53                   PUSH EBX
0040427e  56                   PUSH ESI
0040427f  57                   PUSH EDI
00404280  8945fc               MOV dword ptr [EBP + -0x4],EAX
00404283  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00404286  8945f8               MOV dword ptr [EBP + -0x8],EAX
00404289  68f8434000           PUSH 0x4043f8
0040428e  e8c9ceffff           CALL 0x0040115c
00404293  8bd8                 MOV EBX,EAX
00404295  85db                 TEST EBX,EBX
00404297  7440                 JZ 0x004042d9
00404299  6808444000           PUSH 0x404408
0040429e  53                   PUSH EBX
0040429f  e8c0ceffff           CALL 0x00401164
004042a4  8945f4               MOV dword ptr [EBP + -0xc],EAX
004042a7  837df400             CMP dword ptr [EBP + -0xc],0x0
004042ab  742c                 JZ 0x004042d9
004042ad  6805010000           PUSH 0x105
004042b2  8d85b1fdffff         LEA EAX,[EBP + 0xfffffdb1]
004042b8  50                   PUSH EAX
004042b9  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004042bc  50                   PUSH EAX
004042bd  ff55f4               CALL dword ptr [EBP + -0xc]
004042c0  85c0                 TEST EAX,EAX
004042c2  7415                 JZ 0x004042d9
004042c4  8d85b1fdffff         LEA EAX,[EBP + 0xfffffdb1]
004042ca  50                   PUSH EAX
004042cb  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004042ce  50                   PUSH EAX
004042cf  e8b8ceffff           CALL 0x0040118c
004042d4  e915010000           JMP 0x004043ee
004042d9  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004042dc  80385c               CMP byte ptr [EAX],0x5c
004042df  7538                 JNZ 0x00404319
004042e1  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004042e4  8078015c             CMP byte ptr [EAX + 0x1],0x5c
004042e8  0f8500010000         JNZ 0x004043ee
004042ee  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004042f1  83c002               ADD EAX,0x2
004042f4  e867ffffff           CALL 0x00404260
004042f9  8bd8                 MOV EBX,EAX
004042fb  803b00               CMP byte ptr [EBX],0x0
004042fe  0f84ea000000         JZ 0x004043ee
00404304  8d4301               LEA EAX,[EBX + 0x1]
00404307  e854ffffff           CALL 0x00404260
0040430c  8bd8                 MOV EBX,EAX
0040430e  803b00               CMP byte ptr [EBX],0x0
00404311  0f84d7000000         JZ 0x004043ee
00404317  eb06                 JMP 0x0040431f
00404319  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
0040431c  83c302               ADD EBX,0x2
0040431f  8bf3                 MOV ESI,EBX
00404321  2b75fc               SUB ESI,dword ptr [EBP + -0x4]
00404324  8d4601               LEA EAX,[ESI + 0x1]
00404327  50                   PUSH EAX
00404328  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040432b  50                   PUSH EAX
0040432c  8d85b1fdffff         LEA EAX,[EBP + 0xfffffdb1]
00404332  50                   PUSH EAX
00404333  e85cceffff           CALL 0x00401194
00404338  e998000000           JMP 0x004043d5
0040433d  8d4301               LEA EAX,[EBX + 0x1]
00404340  e81bffffff           CALL 0x00404260
00404345  8bf8                 MOV EDI,EAX
00404347  8bc7                 MOV EAX,EDI
00404349  2bc3                 SUB EAX,EBX
0040434b  8bd0                 MOV EDX,EAX
0040434d  03d6                 ADD EDX,ESI
0040434f  42                   INC EDX
00404350  81fa05010000         CMP EDX,0x105
00404356  0f8f92000000         JG 0x004043ee
0040435c  40                   INC EAX
0040435d  50                   PUSH EAX
0040435e  53                   PUSH EBX
0040435f  8d85b1fdffff         LEA EAX,[EBP + 0xfffffdb1]
00404365  03c6                 ADD EAX,ESI
00404367  50                   PUSH EAX
00404368  e827ceffff           CALL 0x00401194
0040436d  8d85b6feffff         LEA EAX,[EBP + 0xfffffeb6]
00404373  50                   PUSH EAX
00404374  8d85b1fdffff         LEA EAX,[EBP + 0xfffffdb1]
0040437a  50                   PUSH EAX
0040437b  e8accdffff           CALL 0x0040112c
00404380  8bd8                 MOV EBX,EAX
00404382  83fbff               CMP EBX,-0x1
00404385  7467                 JZ 0x004043ee
00404387  53                   PUSH EBX
00404388  e897cdffff           CALL 0x00401124
0040438d  8d85e2feffff         LEA EAX,[EBP + 0xfffffee2]
00404393  50                   PUSH EAX
00404394  e803ceffff           CALL 0x0040119c
00404399  8d5601               LEA EDX,[ESI + 0x1]
0040439c  03c2                 ADD EAX,EDX
0040439e  40                   INC EAX
0040439f  3d05010000           CMP EAX,0x105
004043a4  7f48                 JG 0x004043ee
004043a6  c68435b1fdffff5c     MOV byte ptr [EBP + ESI*0x1 + 0xfffffdb1],0x5c
004043ae  8d85e2feffff         LEA EAX,[EBP + 0xfffffee2]
004043b4  50                   PUSH EAX
004043b5  8d85b1fdffff         LEA EAX,[EBP + 0xfffffdb1]
004043bb  03c6                 ADD EAX,ESI
004043bd  40                   INC EAX
004043be  50                   PUSH EAX
004043bf  e8c8cdffff           CALL 0x0040118c
004043c4  8d85e2feffff         LEA EAX,[EBP + 0xfffffee2]
004043ca  50                   PUSH EAX
004043cb  e8cccdffff           CALL 0x0040119c
004043d0  40                   INC EAX
004043d1  03f0                 ADD ESI,EAX
004043d3  8bdf                 MOV EBX,EDI
004043d5  803b00               CMP byte ptr [EBX],0x0
004043d8  0f855fffffff         JNZ 0x0040433d
004043de  8d85b1fdffff         LEA EAX,[EBP + 0xfffffdb1]
004043e4  50                   PUSH EAX
004043e5  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004043e8  50                   PUSH EAX
004043e9  e89ecdffff           CALL 0x0040118c
004043ee  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004043f1  5f                   POP EDI
004043f2  5e                   POP ESI
004043f3  5b                   POP EBX
004043f4  8be5                 MOV ESP,EBP
004043f6  5d                   POP EBP
004043f7  c3                   RET
004043f8  ds "kernel32.dll"
; undefined 3 bytes at 00404405
00404408  ds "GetLongPathNameA"
; undefined 3 bytes at 00404419

; ==== FUNCTION FUN_0040441c entry=0040441c sig=HMODULE __register FUN_0040441c(LPCSTR param_1)
0040441c  55                   PUSH EBP
0040441d  8bec                 MOV EBP,ESP
0040441f  81c4e0feffff         ADD ESP,0xfffffee0
00404425  53                   PUSH EBX
00404426  56                   PUSH ESI
00404427  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040442a  6805010000           PUSH 0x105
0040442f  8d85e3feffff         LEA EAX,[EBP + 0xfffffee3]
00404435  50                   PUSH EAX
00404436  6a00                 PUSH 0x0
00404438  e817cdffff           CALL 0x00401154
0040443d  c645ee00             MOV byte ptr [EBP + -0x12],0x0
00404441  8d45f8               LEA EAX,[EBP + -0x8]
00404444  50                   PUSH EAX
00404445  683f000f00           PUSH 0xf003f
0040444a  6a00                 PUSH 0x0
0040444c  68d8454000           PUSH 0x4045d8
00404451  6801000080           PUSH 0x80000001
00404456  e859cdffff           CALL 0x004011b4
0040445b  85c0                 TEST EAX,EAX
0040445d  741e                 JZ 0x0040447d
0040445f  8d45f8               LEA EAX,[EBP + -0x8]
00404462  50                   PUSH EAX
00404463  683f000f00           PUSH 0xf003f
00404468  6a00                 PUSH 0x0
0040446a  68f4454000           PUSH 0x4045f4
0040446f  6801000080           PUSH 0x80000001
00404474  e83bcdffff           CALL 0x004011b4
00404479  85c0                 TEST EAX,EAX
0040447b  7572                 JNZ 0x004044ef
0040447d  33c0                 XOR EAX,EAX
0040447f  55                   PUSH EBP
00404480  68e8444000           PUSH 0x4044e8
00404485  64ff30               PUSH dword ptr FS:[EAX]
00404488  648920               MOV dword ptr FS:[EAX],ESP
0040448b  c745e805000000       MOV dword ptr [EBP + -0x18],0x5
00404492  8d45e8               LEA EAX,[EBP + -0x18]
00404495  50                   PUSH EAX
00404496  8d45ee               LEA EAX,[EBP + -0x12]
00404499  50                   PUSH EAX
0040449a  6a00                 PUSH 0x0
0040449c  6a00                 PUSH 0x0
0040449e  8d85e3feffff         LEA EAX,[EBP + 0xfffffee3]
004044a4  e8cbfdffff           CALL 0x00404274
004044a9  50                   PUSH EAX
004044aa  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004044ad  50                   PUSH EAX
004044ae  e809cdffff           CALL 0x004011bc
004044b3  85c0                 TEST EAX,EAX
004044b5  741a                 JZ 0x004044d1
004044b7  8d45e8               LEA EAX,[EBP + -0x18]
004044ba  50                   PUSH EAX
004044bb  8d45ee               LEA EAX,[EBP + -0x12]
004044be  50                   PUSH EAX
004044bf  6a00                 PUSH 0x0
004044c1  6a00                 PUSH 0x0
004044c3  6814464000           PUSH 0x404614
004044c8  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004044cb  50                   PUSH EAX
004044cc  e8ebccffff           CALL 0x004011bc
004044d1  33c0                 XOR EAX,EAX
004044d3  5a                   POP EDX
004044d4  59                   POP ECX
004044d5  59                   POP ECX
004044d6  648910               MOV dword ptr FS:[EAX],EDX
004044d9  68ef444000           PUSH 0x4044ef
004044de  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004044e1  50                   PUSH EAX
004044e2  e8c5ccffff           CALL 0x004011ac
004044e7  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=004044e8 sig=undefined4 __register thunk_FUN_00402cf8(void)
004044e8  e90be8ffff           JMP 0x00402cf8
; undefined 2 bytes at 004044ed
004044ef  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004044f2  50                   PUSH EAX
004044f3  8d85e3feffff         LEA EAX,[EBP + 0xfffffee3]
004044f9  50                   PUSH EAX
004044fa  e88dccffff           CALL 0x0040118c
004044ff  6a05                 PUSH 0x5
00404501  8d45f3               LEA EAX,[EBP + -0xd]
00404504  50                   PUSH EAX
00404505  6a03                 PUSH 0x3
00404507  e868ccffff           CALL 0x00401174
0040450c  50                   PUSH EAX
0040450d  e83accffff           CALL 0x0040114c
00404512  33f6                 XOR ESI,ESI
00404514  80bde3feffff00       CMP byte ptr [EBP + 0xfffffee3],0x0
0040451b  0f84af000000         JZ 0x004045d0
00404521  807df300             CMP byte ptr [EBP + -0xd],0x0
00404525  750a                 JNZ 0x00404531
00404527  807dee00             CMP byte ptr [EBP + -0x12],0x0
0040452b  0f849f000000         JZ 0x004045d0
00404531  8d85e3feffff         LEA EAX,[EBP + 0xfffffee3]
00404537  50                   PUSH EAX
00404538  e85fccffff           CALL 0x0040119c
0040453d  8bd8                 MOV EBX,EAX
0040453f  8d85e3feffff         LEA EAX,[EBP + 0xfffffee3]
00404545  03d8                 ADD EBX,EAX
00404547  eb01                 JMP 0x0040454a
00404549  4b                   DEC EBX
0040454a  803b2e               CMP byte ptr [EBX],0x2e
0040454d  740a                 JZ 0x00404559
0040454f  8d85e3feffff         LEA EAX,[EBP + 0xfffffee3]
00404555  3bd8                 CMP EBX,EAX
00404557  75f0                 JNZ 0x00404549
00404559  8d85e3feffff         LEA EAX,[EBP + 0xfffffee3]
0040455f  3bd8                 CMP EBX,EAX
00404561  746d                 JZ 0x004045d0
00404563  43                   INC EBX
00404564  807dee00             CMP byte ptr [EBP + -0x12],0x0
00404568  741c                 JZ 0x00404586
0040456a  8d45ee               LEA EAX,[EBP + -0x12]
0040456d  50                   PUSH EAX
0040456e  53                   PUSH EBX
0040456f  e818ccffff           CALL 0x0040118c
00404574  6a02                 PUSH 0x2
00404576  6a00                 PUSH 0x0
00404578  8d85e3feffff         LEA EAX,[EBP + 0xfffffee3]
0040457e  50                   PUSH EAX
0040457f  e8f8cbffff           CALL 0x0040117c
00404584  8bf0                 MOV ESI,EAX
00404586  85f6                 TEST ESI,ESI
00404588  7546                 JNZ 0x004045d0
0040458a  807df300             CMP byte ptr [EBP + -0xd],0x0
0040458e  7440                 JZ 0x004045d0
00404590  8d45f3               LEA EAX,[EBP + -0xd]
00404593  50                   PUSH EAX
00404594  53                   PUSH EBX
00404595  e8f2cbffff           CALL 0x0040118c
0040459a  6a02                 PUSH 0x2
0040459c  6a00                 PUSH 0x0
0040459e  8d85e3feffff         LEA EAX,[EBP + 0xfffffee3]
004045a4  50                   PUSH EAX
004045a5  e8d2cbffff           CALL 0x0040117c
004045aa  8bf0                 MOV ESI,EAX
004045ac  85f6                 TEST ESI,ESI
004045ae  7520                 JNZ 0x004045d0
004045b0  c645f500             MOV byte ptr [EBP + -0xb],0x0
004045b4  8d45f3               LEA EAX,[EBP + -0xd]
004045b7  50                   PUSH EAX
004045b8  53                   PUSH EBX
004045b9  e8cecbffff           CALL 0x0040118c
004045be  6a02                 PUSH 0x2
004045c0  6a00                 PUSH 0x0
004045c2  8d85e3feffff         LEA EAX,[EBP + 0xfffffee3]
004045c8  50                   PUSH EAX
004045c9  e8aecbffff           CALL 0x0040117c
004045ce  8bf0                 MOV ESI,EAX
004045d0  8bc6                 MOV EAX,ESI
004045d2  5e                   POP ESI
004045d3  5b                   POP EBX
004045d4  8be5                 MOV ESP,EBP
004045d6  5d                   POP EBP
004045d7  c3                   RET
004045d8  ds "Software\\Borland\\Locales"
; undefined 3 bytes at 004045f1
004045f4  ds "Software\\Borland\\Delphi\\Locales"

; ==== FUNCTION FUN_00404614 entry=00404614 sig=undefined FUN_00404614(void)
00404614  0000                 ADD byte ptr [EAX],AL
00404616  0000                 ADD byte ptr [EAX],AL

; ==== FUNCTION FUN_00404618 entry=00404618 sig=undefined __register FUN_00404618(undefined4 param_1)
00404618  e80b000000           CALL 0x00404628
0040461d  c3                   RET
; undefined 2 bytes at 0040461e

; ==== FUNCTION FUN_00404620 entry=00404620 sig=undefined __register FUN_00404620(int param_1)
00404620  e823000000           CALL 0x00404648
00404625  c3                   RET
; undefined 2 bytes at 00404626

; ==== FUNCTION FUN_00404628 entry=00404628 sig=undefined __register FUN_00404628(undefined4 param_1)
00404628  53                   PUSH EBX
00404629  8bd8                 MOV EBX,EAX
0040462b  b808000000           MOV EAX,0x8
00404630  e85bdfffff           CALL 0x00402590
00404635  8b1514d04000         MOV EDX,dword ptr [0x0040d014]
0040463b  8910                 MOV dword ptr [EAX],EDX
0040463d  895804               MOV dword ptr [EAX + 0x4],EBX
00404640  a314d04000           MOV [0x0040d014],EAX
00404645  5b                   POP EBX
00404646  c3                   RET
; undefined 1 bytes at 00404647

; ==== FUNCTION FUN_00404648 entry=00404648 sig=undefined __register FUN_00404648(int param_1)
00404648  53                   PUSH EBX
00404649  56                   PUSH ESI
0040464a  8b3514d04000         MOV ESI,dword ptr [0x0040d014]
00404650  85f6                 TEST ESI,ESI
00404652  7422                 JZ 0x00404676
00404654  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00404657  3bd0                 CMP EDX,EAX
00404659  751b                 JNZ 0x00404676
0040465b  a114d04000           MOV EAX,[0x0040d014]
00404660  8b00                 MOV EAX,dword ptr [EAX]
00404662  a314d04000           MOV [0x0040d014],EAX
00404667  ba08000000           MOV EDX,0x8
0040466c  8bc6                 MOV EAX,ESI
0040466e  e835dfffff           CALL 0x004025a8
00404673  5e                   POP ESI
00404674  5b                   POP EBX
00404675  c3                   RET
00404676  8bd6                 MOV EDX,ESI
00404678  85d2                 TEST EDX,EDX
0040467a  7427                 JZ 0x004046a3
0040467c  8b0a                 MOV ECX,dword ptr [EDX]
0040467e  85c9                 TEST ECX,ECX
00404680  741b                 JZ 0x0040469d
00404682  8b5904               MOV EBX,dword ptr [ECX + 0x4]
00404685  3bd8                 CMP EBX,EAX
00404687  7514                 JNZ 0x0040469d
00404689  8bf1                 MOV ESI,ECX
0040468b  8b01                 MOV EAX,dword ptr [ECX]
0040468d  8902                 MOV dword ptr [EDX],EAX
0040468f  ba08000000           MOV EDX,0x8
00404694  8bc6                 MOV EAX,ESI
00404696  e80ddfffff           CALL 0x004025a8
0040469b  eb06                 JMP 0x004046a3
0040469d  8b12                 MOV EDX,dword ptr [EDX]
0040469f  85d2                 TEST EDX,EDX
004046a1  75d9                 JNZ 0x0040467c
004046a3  5e                   POP ESI
004046a4  5b                   POP EBX
004046a5  c3                   RET
; undefined 2 bytes at 004046a6

; ==== FUNCTION FUN_004046a8 entry=004046a8 sig=undefined __register FUN_004046a8(undefined4 param_1, undefined4 param_2, undefined1 * param_3)
004046a8  55                   PUSH EBP
004046a9  8bec                 MOV EBP,ESP
004046ab  83c4f8               ADD ESP,-0x8
004046ae  53                   PUSH EBX
004046af  56                   PUSH ESI
004046b0  57                   PUSH EDI
004046b1  8945fc               MOV dword ptr [EBP + -0x4],EAX
004046b4  a114d04000           MOV EAX,[0x0040d014]
004046b9  8945f8               MOV dword ptr [EBP + -0x8],EAX
004046bc  837df800             CMP dword ptr [EBP + -0x8],0x0
004046c0  7439                 JZ 0x004046fb
004046c2  33c0                 XOR EAX,EAX
004046c4  55                   PUSH EBP
004046c5  68e3464000           PUSH 0x4046e3
004046ca  64ff30               PUSH dword ptr FS:[EAX]
004046cd  648920               MOV dword ptr FS:[EAX],ESP
004046d0  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
004046d3  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004046d6  ff5304               CALL dword ptr [EBX + 0x4]
004046d9  33c0                 XOR EAX,EAX
004046db  5a                   POP EDX
004046dc  59                   POP ECX
004046dd  59                   POP ECX
004046de  648910               MOV dword ptr FS:[EAX],EDX
004046e1  eb0a                 JMP 0x004046ed

; ==== FUNCTION thunk_FUN_00402bcc entry=004046e3 sig=undefined4 __register thunk_FUN_00402bcc(void)
004046e3  e9e4e4ffff           JMP 0x00402bcc
; undefined 5 bytes at 004046e8
004046ed  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004046f0  8b00                 MOV EAX,dword ptr [EAX]
004046f2  8945f8               MOV dword ptr [EBP + -0x8],EAX
004046f5  837df800             CMP dword ptr [EBP + -0x8],0x0
004046f9  75c7                 JNZ 0x004046c2
004046fb  5f                   POP EDI
004046fc  5e                   POP ESI
004046fd  5b                   POP EBX
004046fe  59                   POP ECX
004046ff  59                   POP ECX
00404700  5d                   POP EBP
00404701  c3                   RET
; undefined 2 bytes at 00404702

; ==== FUNCTION FUN_00404704 entry=00404704 sig=undefined __register FUN_00404704(undefined4 * param_1)
00404704  8b1510d04000         MOV EDX,dword ptr [0x0040d010]
0040470a  8910                 MOV dword ptr [EAX],EDX
0040470c  a310d04000           MOV [0x0040d010],EAX
00404711  c3                   RET
; undefined 2 bytes at 00404712

; ==== FUNCTION FUN_00404714 entry=00404714 sig=undefined __register FUN_00404714(undefined4 * param_1, undefined4 param_2, undefined1 * param_3)
00404714  55                   PUSH EBP
00404715  8bec                 MOV EBP,ESP
00404717  51                   PUSH ECX
00404718  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040471b  33d2                 XOR EDX,EDX
0040471d  55                   PUSH EBP
0040471e  6878474000           PUSH 0x404778
00404723  64ff32               PUSH dword ptr FS:[EDX]
00404726  648922               MOV dword ptr FS:[EDX],ESP
00404729  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040472c  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040472f  e874ffffff           CALL 0x004046a8
00404734  33c0                 XOR EAX,EAX
00404736  5a                   POP EDX
00404737  59                   POP ECX
00404738  59                   POP ECX
00404739  648910               MOV dword ptr FS:[EAX],EDX
0040473c  687f474000           PUSH 0x40477f
00404741  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00404744  3b0510d04000         CMP EAX,dword ptr [0x0040d010]
0040474a  750c                 JNZ 0x00404758
0040474c  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040474f  8b00                 MOV EAX,dword ptr [EAX]
00404751  a310d04000           MOV [0x0040d010],EAX
00404756  eb1f                 JMP 0x00404777
00404758  a110d04000           MOV EAX,[0x0040d010]
0040475d  85c0                 TEST EAX,EAX
0040475f  7416                 JZ 0x00404777
00404761  8b10                 MOV EDX,dword ptr [EAX]
00404763  3b55fc               CMP EDX,dword ptr [EBP + -0x4]
00404766  7509                 JNZ 0x00404771
00404768  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040476b  8b12                 MOV EDX,dword ptr [EDX]
0040476d  8910                 MOV dword ptr [EAX],EDX
0040476f  eb06                 JMP 0x00404777
00404771  8b00                 MOV EAX,dword ptr [EAX]
00404773  85c0                 TEST EAX,EAX
00404775  75ea                 JNZ 0x00404761
00404777  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00404778 sig=undefined4 __register thunk_FUN_00402cf8(void)
00404778  e97be5ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040477d

; ==== FUNCTION FUN_0040477f entry=0040477f sig=undefined FUN_0040477f(void)
0040477f  59                   POP ECX
00404780  5d                   POP EBP
00404781  c3                   RET
; undefined 2 bytes at 00404782

; ==== FUNCTION FUN_00404784 entry=00404784 sig=undefined __register FUN_00404784(undefined4 * param_1, int * param_2)
00404784  53                   PUSH EBX
00404785  56                   PUSH ESI
00404786  81c400fcffff         ADD ESP,0xfffffc00
0040478c  8bf2                 MOV ESI,EDX
0040478e  8bd8                 MOV EBX,EAX
00404790  85db                 TEST EBX,EBX
00404792  743d                 JZ 0x004047d1
00404794  817b0400000100       CMP dword ptr [EBX + 0x4],0x10000
0040479b  7d2a                 JGE 0x004047c7
0040479d  6800040000           PUSH 0x400
004047a2  8d442404             LEA EAX,[ESP + 0x4]
004047a6  50                   PUSH EAX
004047a7  8b4304               MOV EAX,dword ptr [EBX + 0x4]
004047aa  50                   PUSH EAX
004047ab  8b03                 MOV EAX,dword ptr [EBX]
004047ad  8b00                 MOV EAX,dword ptr [EAX]
004047af  e888faffff           CALL 0x0040423c
004047b4  50                   PUSH EAX
004047b5  e8cac9ffff           CALL 0x00401184
004047ba  8bc8                 MOV ECX,EAX
004047bc  8bd4                 MOV EDX,ESP
004047be  8bc6                 MOV EAX,ESI
004047c0  e8f7ebffff           CALL 0x004033bc
004047c5  eb0a                 JMP 0x004047d1
004047c7  8bc6                 MOV EAX,ESI
004047c9  8b5304               MOV EDX,dword ptr [EBX + 0x4]
004047cc  e8bbecffff           CALL 0x0040348c
004047d1  81c400040000         ADD ESP,0x400
004047d7  5e                   POP ESI
004047d8  5b                   POP EBX
004047d9  c3                   RET
; undefined 2 bytes at 004047da

; ==== FUNCTION FUN_004047dc entry=004047dc sig=int * __register FUN_004047dc(int * param_1)
004047dc  8b10                 MOV EDX,dword ptr [EAX]
004047de  85d2                 TEST EDX,EDX
004047e0  740e                 JZ 0x004047f0
004047e2  c70000000000         MOV dword ptr [EAX],0x0
004047e8  50                   PUSH EAX
004047e9  52                   PUSH EDX
004047ea  8b02                 MOV EAX,dword ptr [EDX]
004047ec  ff5008               CALL dword ptr [EAX + 0x8]
004047ef  58                   POP EAX
004047f0  c3                   RET
; undefined 3 bytes at 004047f1

; ==== FUNCTION FUN_004047f4 entry=004047f4 sig=undefined __register FUN_004047f4(int * param_1, int * param_2)
004047f4  8b08                 MOV ECX,dword ptr [EAX]
004047f6  8910                 MOV dword ptr [EAX],EDX
004047f8  85d2                 TEST EDX,EDX
004047fa  7408                 JZ 0x00404804
004047fc  51                   PUSH ECX
004047fd  52                   PUSH EDX
004047fe  8b02                 MOV EAX,dword ptr [EDX]
00404800  ff5004               CALL dword ptr [EAX + 0x4]
00404803  59                   POP ECX
00404804  85c9                 TEST ECX,ECX
00404806  7406                 JZ 0x0040480e
00404808  51                   PUSH ECX
00404809  8b01                 MOV EAX,dword ptr [ECX]
0040480b  ff5008               CALL dword ptr [EAX + 0x8]
0040480e  c3                   RET
; undefined 1 bytes at 0040480f

; ==== FUNCTION KERNEL32.DLL::GetCurrentThreadId entry=00404810 sig=DWORD __stdcall GetCurrentThreadId(void)
00404810  ff25b4f04000         JMP dword ptr [0x0040f0b4]
; undefined 2 bytes at 00404816

; ==== FUNCTION FUN_00404818 entry=00404818 sig=undefined FUN_00404818(void)
00404818  33d2                 XOR EDX,EDX
0040481a  895010               MOV dword ptr [EAX + 0x10],EDX
0040481d  89500c               MOV dword ptr [EAX + 0xc],EDX
00404820  52                   PUSH EDX
00404821  8d5010               LEA EDX,[EAX + 0x10]
00404824  52                   PUSH EDX
00404825  ff7008               PUSH dword ptr [EAX + 0x8]
00404828  ff7014               PUSH dword ptr [EAX + 0x14]
0040482b  ff30                 PUSH dword ptr [EAX]
0040482d  e8aac8ffff           CALL 0x004010dc
00404832  85c0                 TEST EAX,EAX
00404834  7403                 JZ 0x00404839
00404836  33c0                 XOR EAX,EAX
00404838  c3                   RET
00404839  e806c9ffff           CALL 0x00401144
0040483e  83f86d               CMP EAX,0x6d
00404841  74f3                 JZ 0x00404836
00404843  c3                   RET

; ==== FUNCTION FUN_00404844 entry=00404844 sig=undefined FUN_00404844(void)
00404844  33c0                 XOR EAX,EAX
00404846  c3                   RET

; ==== FUNCTION FUN_00404847 entry=00404847 sig=undefined FUN_00404847(void)
00404847  51                   PUSH ECX
00404848  8b500c               MOV EDX,dword ptr [EAX + 0xc]
0040484b  85d2                 TEST EDX,EDX
0040484d  7e1a                 JLE 0x00404869
0040484f  33c9                 XOR ECX,ECX
00404851  89480c               MOV dword ptr [EAX + 0xc],ECX
00404854  51                   PUSH ECX
00404855  8d4c2404             LEA ECX,[ESP + 0x4]
00404859  51                   PUSH ECX
0040485a  52                   PUSH EDX
0040485b  ff7014               PUSH dword ptr [EAX + 0x14]
0040485e  ff30                 PUSH dword ptr [EAX]
00404860  e89fc8ffff           CALL 0x00401104
00404865  85c0                 TEST EAX,EAX
00404867  7404                 JZ 0x0040486d
00404869  33c0                 XOR EAX,EAX
0040486b  59                   POP ECX
0040486c  c3                   RET
0040486d  e8d2c8ffff           CALL 0x00401144
00404872  ebf7                 JMP 0x0040486b

; ==== FUNCTION FUN_00404874 entry=00404874 sig=undefined FUN_00404874(void)
00404874  ff30                 PUSH dword ptr [EAX]
00404876  c74004b0d70000       MOV dword ptr [EAX + 0x4],0xd7b0
0040487d  e82ac8ffff           CALL 0x004010ac
00404882  48                   DEC EAX
00404883  7501                 JNZ 0x00404886
00404885  c3                   RET
00404886  e8b9c8ffff           CALL 0x00401144
0040488b  c3                   RET

; ==== FUNCTION FUN_0040488c entry=0040488c sig=undefined FUN_0040488c(void)
0040488c  56                   PUSH ESI
0040488d  8bf0                 MOV ESI,EAX
0040488f  33c0                 XOR EAX,EAX
00404891  89460c               MOV dword ptr [ESI + 0xc],EAX
00404894  894610               MOV dword ptr [ESI + 0x10],EAX
00404897  8b4604               MOV EAX,dword ptr [ESI + 0x4]
0040489a  2db1d70000           SUB EAX,0xd7b1
0040489f  740b                 JZ 0x004048ac
004048a1  48                   DEC EAX
004048a2  7420                 JZ 0x004048c4
004048a4  48                   DEC EAX
004048a5  742e                 JZ 0x004048d5
004048a7  e949010000           JMP 0x004049f5
004048ac  b800000080           MOV EAX,0x80000000
004048b1  ba01000000           MOV EDX,0x1
004048b6  b903000000           MOV ECX,0x3
004048bb  c7461c18484000       MOV dword ptr [ESI + 0x1c],0x404818
004048c2  eb27                 JMP 0x004048eb
004048c4  b800000040           MOV EAX,0x40000000
004048c9  ba01000000           MOV EDX,0x1
004048ce  b902000000           MOV ECX,0x2
004048d3  eb0f                 JMP 0x004048e4
004048d5  b8000000c0           MOV EAX,0xc0000000
004048da  ba01000000           MOV EDX,0x1
004048df  b903000000           MOV ECX,0x3
004048e4  c7461c47484000       MOV dword ptr [ESI + 0x1c],0x404847
004048eb  c7462474484000       MOV dword ptr [ESI + 0x24],0x404874
004048f2  c7462044484000       MOV dword ptr [ESI + 0x20],0x404844
004048f9  807e4800             CMP byte ptr [ESI + 0x48],0x0
004048fd  0f84ae000000         JZ 0x004049b1
00404903  6a00                 PUSH 0x0
00404905  6880000000           PUSH 0x80
0040490a  51                   PUSH ECX
0040490b  6a00                 PUSH 0x0
0040490d  52                   PUSH EDX
0040490e  50                   PUSH EAX
0040490f  8d4648               LEA EAX,[ESI + 0x48]
00404912  50                   PUSH EAX
00404913  e89cc7ffff           CALL 0x004010b4
00404918  83f8ff               CMP EAX,-0x1
0040491b  0f84eb000000         JZ 0x00404a0c
00404921  8906                 MOV dword ptr [ESI],EAX
00404923  817e04b3d70000       CMP dword ptr [ESI + 0x4],0xd7b3
0040492a  0f85a3000000         JNZ 0x004049d3
00404930  ff4e04               DEC dword ptr [ESI + 0x4]
00404933  6a00                 PUSH 0x0
00404935  ff36                 PUSH dword ptr [ESI]
00404937  e888c7ffff           CALL 0x004010c4
0040493c  40                   INC EAX
0040493d  0f84c9000000         JZ 0x00404a0c
00404943  2d81000000           SUB EAX,0x81
00404948  7302                 JNC 0x0040494c
0040494a  33c0                 XOR EAX,EAX
0040494c  6a00                 PUSH 0x0
0040494e  6a00                 PUSH 0x0
00404950  50                   PUSH EAX
00404951  ff36                 PUSH dword ptr [ESI]
00404953  e89cc7ffff           CALL 0x004010f4
00404958  40                   INC EAX
00404959  0f84ad000000         JZ 0x00404a0c
0040495f  6a00                 PUSH 0x0
00404961  8bd4                 MOV EDX,ESP
00404963  6a00                 PUSH 0x0
00404965  52                   PUSH EDX
00404966  6880000000           PUSH 0x80
0040496b  8d964c010000         LEA EDX,[ESI + 0x14c]
00404971  52                   PUSH EDX
00404972  ff36                 PUSH dword ptr [ESI]
00404974  e863c7ffff           CALL 0x004010dc
00404979  5a                   POP EDX
0040497a  48                   DEC EAX
0040497b  0f858b000000         JNZ 0x00404a0c
00404981  33c0                 XOR EAX,EAX
00404983  3bc2                 CMP EAX,EDX
00404985  734c                 JNC 0x004049d3
00404987  80bc064c0100001a     CMP byte ptr [ESI + EAX*0x1 + 0x14c],0x1a
0040498f  7403                 JZ 0x00404994
00404991  40                   INC EAX
00404992  ebef                 JMP 0x00404983
00404994  6a02                 PUSH 0x2
00404996  6a00                 PUSH 0x0
00404998  2bc2                 SUB EAX,EDX
0040499a  50                   PUSH EAX
0040499b  ff36                 PUSH dword ptr [ESI]
0040499d  e852c7ffff           CALL 0x004010f4
004049a2  40                   INC EAX
004049a3  7467                 JZ 0x00404a0c
004049a5  ff36                 PUSH dword ptr [ESI]
004049a7  e840c7ffff           CALL 0x004010ec
004049ac  48                   DEC EAX
004049ad  755d                 JNZ 0x00404a0c
004049af  eb22                 JMP 0x004049d3
004049b1  c7462444484000       MOV dword ptr [ESI + 0x24],0x404844
004049b8  817e04b2d70000       CMP dword ptr [ESI + 0x4],0xd7b2
004049bf  7404                 JZ 0x004049c5
004049c1  6af6                 PUSH -0xa
004049c3  eb02                 JMP 0x004049c7
004049c5  6af5                 PUSH -0xb
004049c7  e800c7ffff           CALL 0x004010cc
004049cc  83f8ff               CMP EAX,-0x1
004049cf  743b                 JZ 0x00404a0c
004049d1  8906                 MOV dword ptr [ESI],EAX
004049d3  817e04b1d70000       CMP dword ptr [ESI + 0x4],0xd7b1
004049da  7417                 JZ 0x004049f3
004049dc  ff36                 PUSH dword ptr [ESI]
004049de  e8d9c6ffff           CALL 0x004010bc
004049e3  85c0                 TEST EAX,EAX
004049e5  7410                 JZ 0x004049f7
004049e7  83f802               CMP EAX,0x2
004049ea  7507                 JNZ 0x004049f3
004049ec  c7462047484000       MOV dword ptr [ESI + 0x20],0x404847
004049f3  33c0                 XOR EAX,EAX
004049f5  5e                   POP ESI
004049f6  c3                   RET
004049f7  ff36                 PUSH dword ptr [ESI]
004049f9  e8aec6ffff           CALL 0x004010ac
004049fe  c74604b0d70000       MOV dword ptr [ESI + 0x4],0xd7b0
00404a05  b869000000           MOV EAX,0x69
00404a0a  ebe9                 JMP 0x004049f5
00404a0c  c74604b0d70000       MOV dword ptr [ESI + 0x4],0xd7b0
00404a13  e82cc7ffff           CALL 0x00401144
00404a18  ebdb                 JMP 0x004049f5

; ==== FUNCTION FUN_00404a1a entry=00404a1a sig=undefined __register FUN_00404a1a(undefined4 * param_1, char * param_2)
00404a1a  8d884c010000         LEA ECX,[EAX + 0x14c]
00404a20  894814               MOV dword ptr [EAX + 0x14],ECX
00404a23  33c9                 XOR ECX,ECX
00404a25  8908                 MOV dword ptr [EAX],ECX
00404a27  c74004b0d70000       MOV dword ptr [EAX + 0x4],0xd7b0
00404a2e  c7400880000000       MOV dword ptr [EAX + 0x8],0x80
00404a35  89480c               MOV dword ptr [EAX + 0xc],ECX
00404a38  894810               MOV dword ptr [EAX + 0x10],ECX
00404a3b  c740188c484000       MOV dword ptr [EAX + 0x18],0x40488c
00404a42  89481c               MOV dword ptr [EAX + 0x1c],ECX
00404a45  894820               MOV dword ptr [EAX + 0x20],ECX
00404a48  894824               MOV dword ptr [EAX + 0x24],ECX
00404a4b  8d4048               LEA EAX,[EAX + 0x48]
00404a4e  85d2                 TEST EDX,EDX
00404a50  741b                 JZ 0x00404a6d
00404a52  b582                 MOV CH,0x82
00404a54  8a0a                 MOV CL,byte ptr [EDX]
00404a56  42                   INC EDX
00404a57  8808                 MOV byte ptr [EAX],CL
00404a59  40                   INC EAX
00404a5a  84c9                 TEST CL,CL
00404a5c  7411                 JZ 0x00404a6f
00404a5e  8a0a                 MOV CL,byte ptr [EDX]
00404a60  42                   INC EDX
00404a61  8808                 MOV byte ptr [EAX],CL
00404a63  40                   INC EAX
00404a64  84c9                 TEST CL,CL
00404a66  7407                 JZ 0x00404a6f
00404a68  fecd                 DEC CH
00404a6a  75e8                 JNZ 0x00404a54
00404a6c  48                   DEC EAX
00404a6d  8828                 MOV byte ptr [EAX],CH
00404a6f  c3                   RET
; undefined 37 bytes at 00404a70

; ==== FUNCTION FUN_00404a95 entry=00404a95 sig=undefined __register FUN_00404a95(int param_1)
00404a95  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00404a98  81fab2d70000         CMP EDX,0xd7b2
00404a9e  7508                 JNZ 0x00404aa8
00404aa0  ff5020               CALL dword ptr [EAX + 0x20]
00404aa3  85c0                 TEST EAX,EAX
00404aa5  750e                 JNZ 0x00404ab5
00404aa7  c3                   RET
00404aa8  81fab1d70000         CMP EDX,0xd7b1
00404aae  74f7                 JZ 0x00404aa7
00404ab0  b867000000           MOV EAX,0x67
00404ab5  e9badbffff           JMP 0x00402674
; undefined 2 bytes at 00404aba

; ==== FUNCTION FUN_00404abc entry=00404abc sig=undefined __register FUN_00404abc(undefined * param_1)
00404abc  53                   PUSH EBX
00404abd  8bd8                 MOV EBX,EAX
00404abf  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00404ac2  81eab1d70000         SUB EDX,0xd7b1
00404ac8  740e                 JZ 0x00404ad8
00404aca  83fa02               CMP EDX,0x2
00404acd  7719                 JA 0x00404ae8
00404acf  ff501c               CALL dword ptr [EAX + 0x1c]
00404ad2  85c0                 TEST EAX,EAX
00404ad4  750b                 JNZ 0x00404ae1
00404ad6  8bc3                 MOV EAX,EBX
00404ad8  ff5324               CALL dword ptr [EBX + 0x24]
00404adb  85c0                 TEST EAX,EAX
00404add  7502                 JNZ 0x00404ae1
00404adf  5b                   POP EBX
00404ae0  c3                   RET
00404ae1  e88edbffff           CALL 0x00402674
00404ae6  ebf7                 JMP 0x00404adf
00404ae8  3d48e04000           CMP EAX,0x40e048
00404aed  74f0                 JZ 0x00404adf
00404aef  b867000000           MOV EAX,0x67
00404af4  ebeb                 JMP 0x00404ae1
; undefined 2 bytes at 00404af6

; ==== FUNCTION FUN_00404af8 entry=00404af8 sig=undefined __register FUN_00404af8(undefined * param_1, undefined4 param_2)
00404af8  53                   PUSH EBX
00404af9  56                   PUSH ESI
00404afa  8bf0                 MOV ESI,EAX
00404afc  8bda                 MOV EBX,EDX
00404afe  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00404b01  81eab0d70000         SUB EDX,0xd7b0
00404b07  740a                 JZ 0x00404b13
00404b09  83fa03               CMP EDX,0x3
00404b0c  7719                 JA 0x00404b27
00404b0e  e8a9ffffff           CALL 0x00404abc
00404b13  8bc6                 MOV EAX,ESI
00404b15  895e04               MOV dword ptr [ESI + 0x4],EBX
00404b18  ff5618               CALL dword ptr [ESI + 0x18]
00404b1b  85c0                 TEST EAX,EAX
00404b1d  7405                 JZ 0x00404b24
00404b1f  e850dbffff           CALL 0x00402674
00404b24  5e                   POP ESI
00404b25  5b                   POP EBX
00404b26  c3                   RET
00404b27  b866000000           MOV EAX,0x66
00404b2c  e843dbffff           CALL 0x00402674
00404b31  ebf1                 JMP 0x00404b24
; undefined 7 bytes at 00404b33

; ==== FUNCTION FUN_00404b3a entry=00404b3a sig=undefined __register FUN_00404b3a(undefined * param_1)
00404b3a  bab2d70000           MOV EDX,0xd7b2
00404b3f  ebb7                 JMP 0x00404af8
; undefined 7 bytes at 00404b41

; ==== FUNCTION FUN_00404b48 entry=00404b48 sig=undefined * __register FUN_00404b48(undefined * param_1, undefined1 * param_2, int param_3)
00404b48  56                   PUSH ESI
00404b49  57                   PUSH EDI
00404b4a  8bf2                 MOV ESI,EDX
00404b4c  817804b2d70000       CMP dword ptr [EAX + 0x4],0xd7b2
00404b53  752e                 JNZ 0x00404b83
00404b55  8b7814               MOV EDI,dword ptr [EAX + 0x14]
00404b58  03780c               ADD EDI,dword ptr [EAX + 0xc]
00404b5b  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00404b5e  2b500c               SUB EDX,dword ptr [EAX + 0xc]
00404b61  3bd1                 CMP EDX,ECX
00404b63  7f16                 JG 0x00404b7b
00404b65  01500c               ADD dword ptr [EAX + 0xc],EDX
00404b68  2bca                 SUB ECX,EDX
00404b6a  50                   PUSH EAX
00404b6b  51                   PUSH ECX
00404b6c  8bca                 MOV ECX,EDX
00404b6e  f3a4                 MOVSB.REP ES:EDI,ESI
00404b70  ff501c               CALL dword ptr [EAX + 0x1c]
00404b73  85c0                 TEST EAX,EAX
00404b75  7533                 JNZ 0x00404baa
00404b77  59                   POP ECX
00404b78  58                   POP EAX
00404b79  ebda                 JMP 0x00404b55
00404b7b  01480c               ADD dword ptr [EAX + 0xc],ECX
00404b7e  f3a4                 MOVSB.REP ES:EDI,ESI
00404b80  5f                   POP EDI
00404b81  5e                   POP ESI
00404b82  c3                   RET
00404b83  3d14e24000           CMP EAX,0x40e214
00404b88  7514                 JNZ 0x00404b9e
00404b8a  51                   PUSH ECX
00404b8b  52                   PUSH EDX
00404b8c  50                   PUSH EAX
00404b8d  e8a8ffffff           CALL 0x00404b3a
00404b92  58                   POP EAX
00404b93  5a                   POP EDX
00404b94  59                   POP ECX
00404b95  817804b2d70000       CMP dword ptr [EAX + 0x4],0xd7b2
00404b9c  74b7                 JZ 0x00404b55
00404b9e  b869000000           MOV EAX,0x69
00404ba3  e8ccdaffff           CALL 0x00402674
00404ba8  ebd6                 JMP 0x00404b80
00404baa  e8c5daffff           CALL 0x00402674
00404baf  59                   POP ECX
00404bb0  58                   POP EAX
00404bb1  ebcd                 JMP 0x00404b80

; ==== FUNCTION FUN_00404bb3 entry=00404bb3 sig=undefined * __register FUN_00404bb3(undefined * param_1, int param_2)
00404bb3  8bca                 MOV ECX,EDX
00404bb5  ba5cd04000           MOV EDX,0x40d05c
00404bba  83f940               CMP ECX,0x40
00404bbd  7e21                 JLE 0x00404be0
00404bbf  83e940               SUB ECX,0x40
00404bc2  50                   PUSH EAX
00404bc3  51                   PUSH ECX
00404bc4  b940000000           MOV ECX,0x40
00404bc9  e87affffff           CALL 0x00404b48
00404bce  e8a5080000           CALL 0x00405478
00404bd3  83b80400000000       CMP dword ptr [EAX + 0x4],0x0
00404bda  750d                 JNZ 0x00404be9
00404bdc  59                   POP ECX
00404bdd  58                   POP EAX
00404bde  ebd5                 JMP 0x00404bb5
00404be0  85c9                 TEST ECX,ECX
00404be2  0f8f60ffffff         JG 0x00404b48
00404be8  c3                   RET
00404be9  59                   POP ECX
00404bea  58                   POP EAX
00404beb  c3                   RET
; undefined 39 bytes at 00404bec

; ==== FUNCTION FUN_00404c13 entry=00404c13 sig=undefined __register FUN_00404c13(undefined * param_1)
00404c13  ba9cd04000           MOV EDX,0x40d09c
00404c18  b902000000           MOV ECX,0x2
00404c1d  e826ffffff           CALL 0x00404b48
00404c22  e96efeffff           JMP 0x00404a95
; undefined 105 bytes at 00404c27

; ==== FUNCTION FUN_00404c90 entry=00404c90 sig=undefined __register FUN_00404c90(undefined * param_1, char * param_2)
00404c90  33c9                 XOR ECX,ECX
00404c92  eb00                 JMP 0x00404c94
00404c94  56                   PUSH ESI
00404c95  57                   PUSH EDI
00404c96  8bf0                 MOV ESI,EAX
00404c98  51                   PUSH ECX
00404c99  8bfa                 MOV EDI,EDX
00404c9b  83c9ff               OR ECX,0xffffffff
00404c9e  b000                 MOV AL,0x0
00404ca0  f2ae                 SCASB.REPNE ES:EDI
00404ca2  f7d1                 NOT ECX
00404ca4  49                   DEC ECX
00404ca5  8bfa                 MOV EDI,EDX
00404ca7  5a                   POP EDX
00404ca8  2bd1                 SUB EDX,ECX
00404caa  8bc6                 MOV EAX,ESI
00404cac  51                   PUSH ECX
00404cad  e801ffffff           CALL 0x00404bb3
00404cb2  59                   POP ECX
00404cb3  8bc6                 MOV EAX,ESI
00404cb5  8bd7                 MOV EDX,EDI
00404cb7  5f                   POP EDI
00404cb8  5e                   POP ESI
00404cb9  e98afeffff           JMP 0x00404b48
; undefined 2 bytes at 00404cbe

; ==== FUNCTION FUN_00404cc0 entry=00404cc0 sig=undefined __register FUN_00404cc0(int param_1)
00404cc0  85c0                 TEST EAX,EAX
00404cc2  7c48                 JL 0x00404d0c
00404cc4  7445                 JZ 0x00404d0b
00404cc6  3d00140000           CMP EAX,0x1400
00404ccb  0f8d7f000000         JGE 0x00404d50
00404cd1  8bd0                 MOV EDX,EAX
00404cd3  83e21f               AND EDX,0x1f
00404cd6  8d1492               LEA EDX,[EDX + EDX*0x4]
00404cd9  db2c55644d4000       FLD extended double ptr [EDX*0x2 + 0x404d64]
00404ce0  dec9                 FMULP
00404ce2  c1e805               SHR EAX,0x5
00404ce5  7424                 JZ 0x00404d0b
00404ce7  8bd0                 MOV EDX,EAX
00404ce9  83e20f               AND EDX,0xf
00404cec  740c                 JZ 0x00404cfa
00404cee  8d1492               LEA EDX,[EDX + EDX*0x4]
00404cf1  db2c559a4e4000       FLD extended double ptr [EDX*0x2 + 0x404e9a]
00404cf8  dec9                 FMULP
00404cfa  c1e804               SHR EAX,0x4
00404cfd  740c                 JZ 0x00404d0b
00404cff  8d0480               LEA EAX,[EAX + EAX*0x4]
00404d02  db2c45304f4000       FLD extended double ptr [EAX*0x2 + 0x404f30]
00404d09  dec9                 FMULP
00404d0b  c3                   RET
00404d0c  f7d8                 NEG EAX
00404d0e  3d00140000           CMP EAX,0x1400
00404d13  7d42                 JGE 0x00404d57
00404d15  8bd0                 MOV EDX,EAX
00404d17  83e21f               AND EDX,0x1f
00404d1a  8d1492               LEA EDX,[EDX + EDX*0x4]
00404d1d  db2c55644d4000       FLD extended double ptr [EDX*0x2 + 0x404d64]
00404d24  def9                 FDIVP
00404d26  c1e805               SHR EAX,0x5
00404d29  74e0                 JZ 0x00404d0b
00404d2b  8bd0                 MOV EDX,EAX
00404d2d  83e20f               AND EDX,0xf
00404d30  740c                 JZ 0x00404d3e
00404d32  8d1492               LEA EDX,[EDX + EDX*0x4]
00404d35  db2c559a4e4000       FLD extended double ptr [EDX*0x2 + 0x404e9a]
00404d3c  def9                 FDIVP
00404d3e  c1e804               SHR EAX,0x4
00404d41  74c8                 JZ 0x00404d0b
00404d43  8d0480               LEA EAX,[EAX + EAX*0x4]
00404d46  db2c45304f4000       FLD extended double ptr [EAX*0x2 + 0x404f30]
00404d4d  def9                 FDIVP
00404d4f  c3                   RET
00404d50  db2d5a4d4000         FLD extended double ptr [0x00404d5a]
00404d56  c3                   RET
00404d57  d9ee                 FLDZ
00404d59  c3                   RET
; undefined 570 bytes at 00404d5a

; ==== FUNCTION FUN_00404f94 entry=00404f94 sig=int __register FUN_00404f94(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
00404f94  52                   PUSH EDX
00404f95  50                   PUSH EAX
00404f96  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404f9a  f72424               MUL dword ptr [ESP]
00404f9d  8bc8                 MOV ECX,EAX
00404f9f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404fa3  f764240c             MUL dword ptr [ESP + 0xc]
00404fa7  03c8                 ADD ECX,EAX
00404fa9  8b0424               MOV EAX,dword ptr [ESP]
00404fac  f764240c             MUL dword ptr [ESP + 0xc]
00404fb0  03d1                 ADD EDX,ECX
00404fb2  59                   POP ECX
00404fb3  59                   POP ECX
00404fb4  c20800               RET 0x8
; undefined 205 bytes at 00404fb7

; ==== FUNCTION FUN_00405084 entry=00405084 sig=int __register FUN_00405084(int param_1, uint param_2, undefined4 param_3, uint param_4, uint param_5)
00405084  55                   PUSH EBP
00405085  53                   PUSH EBX
00405086  56                   PUSH ESI
00405087  57                   PUSH EDI
00405088  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
0040508c  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00405090  0bc9                 OR ECX,ECX
00405092  7508                 JNZ 0x0040509c
00405094  0bd2                 OR EDX,EDX
00405096  742f                 JZ 0x004050c7
00405098  0bdb                 OR EBX,EBX
0040509a  742b                 JZ 0x004050c7
0040509c  8be9                 MOV EBP,ECX
0040509e  b940000000           MOV ECX,0x40
004050a3  33ff                 XOR EDI,EDI
004050a5  33f6                 XOR ESI,ESI
004050a7  d1e0                 SHL EAX,0x1
004050a9  d1d2                 RCL EDX,0x1
004050ab  d1d6                 RCL ESI,0x1
004050ad  d1d7                 RCL EDI,0x1
004050af  3bfd                 CMP EDI,EBP
004050b1  720b                 JC 0x004050be
004050b3  7704                 JA 0x004050b9
004050b5  3bf3                 CMP ESI,EBX
004050b7  7205                 JC 0x004050be
004050b9  2bf3                 SUB ESI,EBX
004050bb  1bfd                 SBB EDI,EBP
004050bd  40                   INC EAX
004050be  e2e7                 LOOP 0x004050a7
004050c0  5f                   POP EDI
004050c1  5e                   POP ESI
004050c2  5b                   POP EBX
004050c3  5d                   POP EBP
004050c4  c20800               RET 0x8
004050c7  f7f3                 DIV EBX
004050c9  33d2                 XOR EDX,EDX
004050cb  ebf3                 JMP 0x004050c0
; undefined 172 bytes at 004050cd

; ==== FUNCTION FUN_00405179 entry=00405179 sig=uint __register FUN_00405179(int param_1, uint param_2, undefined4 param_3, uint param_4, uint param_5)
00405179  55                   PUSH EBP
0040517a  53                   PUSH EBX
0040517b  56                   PUSH ESI
0040517c  57                   PUSH EDI
0040517d  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00405181  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00405185  0bc9                 OR ECX,ECX
00405187  7508                 JNZ 0x00405191
00405189  0bd2                 OR EDX,EDX
0040518b  7433                 JZ 0x004051c0
0040518d  0bdb                 OR EBX,EBX
0040518f  742f                 JZ 0x004051c0
00405191  8be9                 MOV EBP,ECX
00405193  b940000000           MOV ECX,0x40
00405198  33ff                 XOR EDI,EDI
0040519a  33f6                 XOR ESI,ESI
0040519c  d1e0                 SHL EAX,0x1
0040519e  d1d2                 RCL EDX,0x1
004051a0  d1d6                 RCL ESI,0x1
004051a2  d1d7                 RCL EDI,0x1
004051a4  3bfd                 CMP EDI,EBP
004051a6  720b                 JC 0x004051b3
004051a8  7704                 JA 0x004051ae
004051aa  3bf3                 CMP ESI,EBX
004051ac  7205                 JC 0x004051b3
004051ae  2bf3                 SUB ESI,EBX
004051b0  1bfd                 SBB EDI,EBP
004051b2  40                   INC EAX
004051b3  e2e7                 LOOP 0x0040519c
004051b5  8bc6                 MOV EAX,ESI
004051b7  8bd7                 MOV EDX,EDI
004051b9  5f                   POP EDI
004051ba  5e                   POP ESI
004051bb  5b                   POP EBX
004051bc  5d                   POP EBP
004051bd  c20800               RET 0x8
004051c0  f7f3                 DIV EBX
004051c2  92                   XCHG EAX,EDX
004051c3  33d2                 XOR EDX,EDX
004051c5  ebf2                 JMP 0x004051b9
; undefined 85 bytes at 004051c7

; ==== FUNCTION unit_001_finalization entry=0040521c sig=undefined __register unit_001_finalization(void)
0040521c  55                   PUSH EBP
0040521d  8bec                 MOV EBP,ESP
0040521f  33c0                 XOR EAX,EAX
00405221  55                   PUSH EBP
00405222  687a524000           PUSH 0x40527a
00405227  64ff30               PUSH dword ptr FS:[EAX]
0040522a  648920               MOV dword ptr FS:[EAX],ESP
0040522d  ff0524e44000         INC dword ptr [0x0040e424]
00405233  7537                 JNZ 0x0040526c
00405235  b848e04000           MOV EAX,0x40e048
0040523a  e87df8ffff           CALL 0x00404abc
0040523f  b814e24000           MOV EAX,0x40e214
00405244  e873f8ffff           CALL 0x00404abc
00405249  e872c7ffff           CALL 0x004019c0
0040524e  b80ce44000           MOV EAX,0x40e40c
00405253  e864edffff           CALL 0x00403fbc
00405258  b8fce34000           MOV EAX,0x40e3fc
0040525d  e85aedffff           CALL 0x00403fbc
00405262  b8ece34000           MOV EAX,0x40e3ec
00405267  e850edffff           CALL 0x00403fbc
0040526c  33c0                 XOR EAX,EAX
0040526e  5a                   POP EDX
0040526f  59                   POP ECX
00405270  59                   POP ECX
00405271  648910               MOV dword ptr FS:[EAX],EDX
00405274  6881524000           PUSH 0x405281
00405279  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040527a sig=undefined4 __register thunk_FUN_00402cf8(void)
0040527a  e979daffff           JMP 0x00402cf8
; undefined 2 bytes at 0040527f

; ==== FUNCTION FUN_00405281 entry=00405281 sig=undefined FUN_00405281(void)
00405281  5d                   POP EBP
00405282  c3                   RET
; undefined 1 bytes at 00405283

; ==== FUNCTION unit_001_initialization entry=00405284 sig=undefined __register unit_001_initialization(void)
00405284  55                   PUSH EBP
00405285  8bec                 MOV EBP,ESP
00405287  33c0                 XOR EAX,EAX
00405289  55                   PUSH EBP
0040528a  686c534000           PUSH 0x40536c
0040528f  64ff30               PUSH dword ptr FS:[EAX]
00405292  648920               MOV dword ptr FS:[EAX],ESP
00405295  832d24e4400001       SUB dword ptr [0x0040e424],0x1
0040529c  0f83bc000000         JNC 0x0040535e
004052a2  33c0                 XOR EAX,EAX
004052a4  a330e04000           MOV [0x0040e030],EAX
004052a9  33c0                 XOR EAX,EAX
004052ab  a338e04000           MOV [0x0040e038],EAX
004052b0  33c0                 XOR EAX,EAX
004052b2  a33ce04000           MOV [0x0040e03c],EAX
004052b7  c60542e0400002       MOV byte ptr [0x0040e042],0x2
004052be  c60543e0400002       MOV byte ptr [0x0040e043],0x2
004052c5  c60544e0400003       MOV byte ptr [0x0040e044],0x3
004052cc  66c705ece340000000   MOV word ptr [0x0040e3ec],0x0
004052d5  66c705fce340000100   MOV word ptr [0x0040e3fc],0x1
004052de  66c7050ce440000a00   MOV word ptr [0x0040e40c],0xa
004052e7  c70514e4400004000280 MOV dword ptr [0x0040e414],0x80020004
004052f1  c705e0e340002c3c4000 MOV dword ptr [0x0040e3e0],0x403c2c
004052fb  c705e4e34000243c4000 MOV dword ptr [0x0040e3e4],0x403c24
00405305  c705e8e340002c3c4000 MOV dword ptr [0x0040e3e8],0x403c2c
0040530f  e8d8d4ffff           CALL 0x004027ec
00405314  84c0                 TEST AL,AL
00405316  7405                 JZ 0x0040531d
00405318  e8ffd4ffff           CALL 0x0040281c
0040531d  e8bed5ffff           CALL 0x004028e0
00405322  b848e04000           MOV EAX,0x40e048
00405327  ba78534000           MOV EDX,0x405378
0040532c  e8e9f6ffff           CALL 0x00404a1a
00405331  b814e24000           MOV EAX,0x40e214
00405336  ba78534000           MOV EDX,0x405378
0040533b  e8daf6ffff           CALL 0x00404a1a
00405340  e8f7bdffff           CALL 0x0040113c
00405345  a32ce04000           MOV [0x0040e02c],EAX
0040534a  e8bdbeffff           CALL 0x0040120c
0040534f  a328e04000           MOV [0x0040e028],EAX
00405354  e8b7f4ffff           CALL 0x00404810
00405359  a320e04000           MOV [0x0040e020],EAX
0040535e  33c0                 XOR EAX,EAX
00405360  5a                   POP EDX
00405361  59                   POP ECX
00405362  59                   POP ECX
00405363  648910               MOV dword ptr FS:[EAX],EDX
00405366  6873534000           PUSH 0x405373
0040536b  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040536c sig=undefined4 __register thunk_FUN_00402cf8(void)
0040536c  e987d9ffff           JMP 0x00402cf8
; undefined 2 bytes at 00405371

; ==== FUNCTION FUN_00405373 entry=00405373 sig=undefined FUN_00405373(void)
00405373  5d                   POP EBP
00405374  c3                   RET
; undefined 7 bytes at 00405375

; ==== FUNCTION KERNEL32.DLL::GetModuleFileNameA entry=0040537c sig=DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
0040537c  ff25b4f14000         JMP dword ptr [0x0040f1b4]
; undefined 2 bytes at 00405382

; ==== FUNCTION KERNEL32.DLL::LocalAlloc entry=00405384 sig=HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
00405384  ff25b0f14000         JMP dword ptr [0x0040f1b0]
; undefined 2 bytes at 0040538a

; ==== FUNCTION KERNEL32.DLL::LocalFree entry=0040538c sig=HLOCAL __stdcall LocalFree(HLOCAL hMem)
0040538c  ff25acf14000         JMP dword ptr [0x0040f1ac]
; undefined 2 bytes at 00405392

; ==== FUNCTION KERNEL32.DLL::TlsAlloc entry=00405394 sig=DWORD __stdcall TlsAlloc(void)
00405394  ff25a8f14000         JMP dword ptr [0x0040f1a8]
; undefined 2 bytes at 0040539a

; ==== FUNCTION KERNEL32.DLL::TlsFree entry=0040539c sig=BOOL __stdcall TlsFree(DWORD dwTlsIndex)
0040539c  ff25a4f14000         JMP dword ptr [0x0040f1a4]
; undefined 2 bytes at 004053a2

; ==== FUNCTION KERNEL32.DLL::TlsGetValue entry=004053a4 sig=LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex)
004053a4  ff25a0f14000         JMP dword ptr [0x0040f1a0]
; undefined 2 bytes at 004053aa

; ==== FUNCTION KERNEL32.DLL::TlsSetValue entry=004053ac sig=BOOL __stdcall TlsSetValue(DWORD dwTlsIndex, LPVOID lpTlsValue)
004053ac  ff259cf14000         JMP dword ptr [0x0040f19c]
; undefined 2 bytes at 004053b2

; ==== FUNCTION FUN_004053b4 entry=004053b4 sig=undefined __register FUN_004053b4(void)
004053b4  53                   PUSH EBX
004053b5  b80c000000           MOV EAX,0xc
004053ba  85c0                 TEST EAX,EAX
004053bc  7443                 JZ 0x00405401
004053be  833dcce44000ff       CMP dword ptr [0x0040e4cc],-0x1
004053c5  750a                 JNZ 0x004053d1
004053c7  b8e2000000           MOV EAX,0xe2
004053cc  e8f7deffff           CALL 0x004032c8
004053d1  680c000000           PUSH 0xc
004053d6  6a40                 PUSH 0x40
004053d8  e8a7ffffff           CALL 0x00405384
004053dd  8bd8                 MOV EBX,EAX
004053df  85db                 TEST EBX,EBX
004053e1  750c                 JNZ 0x004053ef
004053e3  b8e2000000           MOV EAX,0xe2
004053e8  e8dbdeffff           CALL 0x004032c8
004053ed  eb0c                 JMP 0x004053fb
004053ef  53                   PUSH EBX
004053f0  a1cce44000           MOV EAX,[0x0040e4cc]
004053f5  50                   PUSH EAX
004053f6  e8b1ffffff           CALL 0x004053ac
004053fb  891de0e44000         MOV dword ptr [0x0040e4e0],EBX
00405401  5b                   POP EBX
00405402  c3                   RET
; undefined 1 bytes at 00405403

; ==== FUNCTION FUN_00405404 entry=00405404 sig=undefined FUN_00405404(void)
00405404  b80c000000           MOV EAX,0xc
00405409  85c0                 TEST EAX,EAX
0040540b  741c                 JZ 0x00405429
0040540d  e882ffffff           CALL 0x00405394
00405412  a3cce44000           MOV [0x0040e4cc],EAX
00405417  40                   INC EAX
00405418  750a                 JNZ 0x00405424
0040541a  b8e2000000           MOV EAX,0xe2
0040541f  e8a4deffff           CALL 0x004032c8
00405424  e88bffffff           CALL 0x004053b4
00405429  c3                   RET
; undefined 2 bytes at 0040542a

; ==== FUNCTION FUN_0040542c entry=0040542c sig=undefined __register FUN_0040542c(void)
0040542c  b80c000000           MOV EAX,0xc
00405431  85c0                 TEST EAX,EAX
00405433  741e                 JZ 0x00405453
00405435  833dcce44000ff       CMP dword ptr [0x0040e4cc],-0x1
0040543c  7415                 JZ 0x00405453
0040543e  a1cce44000           MOV EAX,[0x0040e4cc]
00405443  50                   PUSH EAX
00405444  e85bffffff           CALL 0x004053a4
00405449  85c0                 TEST EAX,EAX
0040544b  7406                 JZ 0x00405453
0040544d  50                   PUSH EAX
0040544e  e839ffffff           CALL 0x0040538c
00405453  c3                   RET

; ==== FUNCTION FUN_00405454 entry=00405454 sig=undefined FUN_00405454(void)
00405454  b80c000000           MOV EAX,0xc
00405459  85c0                 TEST EAX,EAX
0040545b  7419                 JZ 0x00405476
0040545d  e8caffffff           CALL 0x0040542c
00405462  833dcce44000ff       CMP dword ptr [0x0040e4cc],-0x1
00405469  740b                 JZ 0x00405476
0040546b  a1cce44000           MOV EAX,[0x0040e4cc]
00405470  50                   PUSH EAX
00405471  e826ffffff           CALL 0x0040539c
00405476  c3                   RET
; undefined 1 bytes at 00405477

; ==== FUNCTION FUN_00405478 entry=00405478 sig=LPVOID __register FUN_00405478(void)
00405478  8a0dc8e44000         MOV CL,byte ptr [0x0040e4c8]
0040547e  8b05cce44000         MOV EAX,dword ptr [0x0040e4cc]
00405484  84c9                 TEST CL,CL
00405486  7528                 JNZ 0x004054b0
00405488  648b152c000000       MOV EDX,dword ptr FS:[0x2c]
0040548f  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00405492  c3                   RET
00405493  e81cffffff           CALL 0x004053b4
00405498  8b05cce44000         MOV EAX,dword ptr [0x0040e4cc]
0040549e  50                   PUSH EAX
0040549f  e800ffffff           CALL 0x004053a4
004054a4  85c0                 TEST EAX,EAX
004054a6  7401                 JZ 0x004054a9
004054a8  c3                   RET
004054a9  8b05e0e44000         MOV EAX,dword ptr [0x0040e4e0]
004054af  c3                   RET
004054b0  50                   PUSH EAX
004054b1  e8eefeffff           CALL 0x004053a4
004054b6  85c0                 TEST EAX,EAX
004054b8  74d9                 JZ 0x00405493
004054ba  c3                   RET
; undefined 1 bytes at 004054bb

; ==== FUNCTION FUN_004054bc entry=004054bc sig=undefined __register FUN_004054bc(void)
004054bc  53                   PUSH EBX
004054bd  81c4f8feffff         ADD ESP,0xfffffef8
004054c3  6805010000           PUSH 0x105
004054c8  8d442404             LEA EAX,[ESP + 0x4]
004054cc  50                   PUSH EAX
004054cd  a1d4e44000           MOV EAX,[0x0040e4d4]
004054d2  50                   PUSH EAX
004054d3  e8a4feffff           CALL 0x0040537c
004054d8  8bc4                 MOV EAX,ESP
004054da  e83defffff           CALL 0x0040441c
004054df  8bd8                 MOV EBX,EAX
004054e1  891db0d04000         MOV dword ptr [0x0040d0b0],EBX
004054e7  85db                 TEST EBX,EBX
004054e9  750a                 JNZ 0x004054f5
004054eb  a1a4d04000           MOV EAX,[0x0040d0a4]
004054f0  a3b0d04000           MOV [0x0040d0b0],EAX
004054f5  b8a0d04000           MOV EAX,0x40d0a0
004054fa  e805f2ffff           CALL 0x00404704
004054ff  81c408010000         ADD ESP,0x108
00405505  5b                   POP EBX
00405506  c3                   RET
; undefined 1 bytes at 00405507

; ==== FUNCTION FUN_00405508 entry=00405508 sig=undefined __register FUN_00405508(undefined4 * param_1)
00405508  baa0d04000           MOV EDX,0x40d0a0
0040550d  837d0c01             CMP dword ptr [EBP + 0xc],0x1
00405511  752a                 JNZ 0x0040553d
00405513  50                   PUSH EAX
00405514  52                   PUSH EDX
00405515  c605c8e4400001       MOV byte ptr [0x0040e4c8],0x1
0040551c  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040551f  890dd4e44000         MOV dword ptr [0x0040e4d4],ECX
00405525  894a04               MOV dword ptr [EDX + 0x4],ECX
00405528  c7420800000000       MOV dword ptr [EDX + 0x8],0x0
0040552f  c7420c00000000       MOV dword ptr [EDX + 0xc],0x0
00405536  e881ffffff           CALL 0x004054bc
0040553b  5a                   POP EDX
0040553c  58                   POP EAX
0040553d  ff35d8e44000         PUSH dword ptr [0x0040e4d8]
00405543  b9b8d04000           MOV ECX,0x40d0b8
00405548  e8ebdaffff           CALL 0x00403038
0040554d  c3                   RET
; undefined 2 bytes at 0040554e

; ==== FUNCTION unit_000_finalization entry=00405550 sig=undefined unit_000_finalization(void)
00405550  55                   PUSH EBP
00405551  8bec                 MOV EBP,ESP
00405553  33c0                 XOR EAX,EAX
00405555  55                   PUSH EBP
00405556  6875554000           PUSH 0x405575
0040555b  64ff30               PUSH dword ptr FS:[EAX]
0040555e  648920               MOV dword ptr FS:[EAX],ESP
00405561  ff05dce44000         INC dword ptr [0x0040e4dc]
00405567  33c0                 XOR EAX,EAX
00405569  5a                   POP EDX
0040556a  59                   POP ECX
0040556b  59                   POP ECX
0040556c  648910               MOV dword ptr FS:[EAX],EDX
0040556f  687c554000           PUSH 0x40557c
00405574  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00405575 sig=undefined4 __register thunk_FUN_00402cf8(void)
00405575  e97ed7ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040557a

; ==== FUNCTION FUN_0040557c entry=0040557c sig=undefined FUN_0040557c(void)
0040557c  5d                   POP EBP
0040557d  c3                   RET
; undefined 2 bytes at 0040557e

; ==== FUNCTION unit_000_initialization entry=00405580 sig=undefined unit_000_initialization(void)
00405580  832ddce4400001       SUB dword ptr [0x0040e4dc],0x1
00405587  c3                   RET

; ==== FUNCTION KERNEL32.DLL::CloseHandle entry=00405588 sig=BOOL __stdcall CloseHandle(HANDLE hObject)
00405588  ff2520f24000         JMP dword ptr [0x0040f220]
; undefined 2 bytes at 0040558e

; ==== FUNCTION KERNEL32.DLL::CompareStringA entry=00405590 sig=int __stdcall CompareStringA(LCID Locale, DWORD dwCmpFlags, PCNZCH lpString1, int cchCount1, PCNZCH lpString2, int cchCount2)
00405590  ff251cf24000         JMP dword ptr [0x0040f21c]
; undefined 2 bytes at 00405596

; ==== FUNCTION KERNEL32.DLL::CreateEventA entry=00405598 sig=HANDLE __stdcall CreateEventA(LPSECURITY_ATTRIBUTES lpEventAttributes, BOOL bManualReset, BOOL bInitialState, LPCSTR lpName)
00405598  ff2518f24000         JMP dword ptr [0x0040f218]
; undefined 2 bytes at 0040559e

; ==== FUNCTION KERNEL32.DLL::CreateFileA entry=004055a0 sig=HANDLE __stdcall CreateFileA(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE hTemplateFile)
004055a0  ff2514f24000         JMP dword ptr [0x0040f214]
; undefined 2 bytes at 004055a6

; ==== FUNCTION KERNEL32.DLL::DeleteCriticalSection entry=004055a8 sig=void __stdcall DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
004055a8  ff2510f24000         JMP dword ptr [0x0040f210]
; undefined 2 bytes at 004055ae

; ==== FUNCTION KERNEL32.DLL::EnterCriticalSection entry=004055b0 sig=void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
004055b0  ff250cf24000         JMP dword ptr [0x0040f20c]
; undefined 2 bytes at 004055b6

; ==== FUNCTION KERNEL32.DLL::EnumCalendarInfoA entry=004055b8 sig=BOOL __stdcall EnumCalendarInfoA(CALINFO_ENUMPROCA lpCalInfoEnumProc, LCID Locale, CALID Calendar, CALTYPE CalType)
004055b8  ff2508f24000         JMP dword ptr [0x0040f208]
; undefined 2 bytes at 004055be

; ==== FUNCTION KERNEL32.DLL::FormatMessageA entry=004055c0 sig=DWORD __stdcall FormatMessageA(DWORD dwFlags, LPCVOID lpSource, DWORD dwMessageId, DWORD dwLanguageId, LPSTR lpBuffer, DWORD nSize, va_list * Arguments)
004055c0  ff2504f24000         JMP dword ptr [0x0040f204]
; undefined 2 bytes at 004055c6

; ==== FUNCTION KERNEL32.DLL::GetCPInfo entry=004055c8 sig=BOOL __stdcall GetCPInfo(UINT CodePage, LPCPINFO lpCPInfo)
004055c8  ff2500f24000         JMP dword ptr [0x0040f200]
; undefined 2 bytes at 004055ce

; ==== FUNCTION KERNEL32.DLL::GetCurrentThreadId entry=004055d0 sig=DWORD __stdcall GetCurrentThreadId(void)
004055d0  ff25fcf14000         JMP dword ptr [0x0040f1fc]
; undefined 2 bytes at 004055d6

; ==== FUNCTION KERNEL32.DLL::GetDiskFreeSpaceA entry=004055d8 sig=BOOL __stdcall GetDiskFreeSpaceA(LPCSTR lpRootPathName, LPDWORD lpSectorsPerCluster, LPDWORD lpBytesPerSector, LPDWORD lpNumberOfFreeClusters, LPDWORD lpTotalNumberOfClusters)
004055d8  ff25f8f14000         JMP dword ptr [0x0040f1f8]
; undefined 2 bytes at 004055de

; ==== FUNCTION KERNEL32.DLL::GetLastError entry=004055e0 sig=DWORD __stdcall GetLastError(void)
004055e0  ff25f4f14000         JMP dword ptr [0x0040f1f4]
; undefined 2 bytes at 004055e6

; ==== FUNCTION KERNEL32.DLL::GetLocaleInfoA entry=004055e8 sig=int __stdcall GetLocaleInfoA(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
004055e8  ff25f0f14000         JMP dword ptr [0x0040f1f0]
; undefined 2 bytes at 004055ee

; ==== FUNCTION KERNEL32.DLL::GetModuleFileNameA entry=004055f0 sig=DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
004055f0  ff25ecf14000         JMP dword ptr [0x0040f1ec]
; undefined 2 bytes at 004055f6

; ==== FUNCTION KERNEL32.DLL::GetModuleHandleA entry=004055f8 sig=HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
004055f8  ff25e8f14000         JMP dword ptr [0x0040f1e8]
; undefined 2 bytes at 004055fe

; ==== FUNCTION KERNEL32.DLL::GetProcAddress entry=00405600 sig=FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
00405600  ff25e4f14000         JMP dword ptr [0x0040f1e4]
; undefined 2 bytes at 00405606

; ==== FUNCTION KERNEL32.DLL::GetThreadLocale entry=00405608 sig=LCID __stdcall GetThreadLocale(void)
00405608  ff25e0f14000         JMP dword ptr [0x0040f1e0]
; undefined 2 bytes at 0040560e

; ==== FUNCTION KERNEL32.DLL::GetVersionExA entry=00405610 sig=BOOL __stdcall GetVersionExA(LPOSVERSIONINFOA lpVersionInformation)
00405610  ff25dcf14000         JMP dword ptr [0x0040f1dc]
; undefined 2 bytes at 00405616

; ==== FUNCTION KERNEL32.DLL::InitializeCriticalSection entry=00405618 sig=void __stdcall InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
00405618  ff25d8f14000         JMP dword ptr [0x0040f1d8]
; undefined 2 bytes at 0040561e

; ==== FUNCTION KERNEL32.DLL::LeaveCriticalSection entry=00405620 sig=void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
00405620  ff25d4f14000         JMP dword ptr [0x0040f1d4]
; undefined 2 bytes at 00405626

; ==== FUNCTION KERNEL32.DLL::ReadFile entry=00405628 sig=BOOL __stdcall ReadFile(HANDLE hFile, LPVOID lpBuffer, DWORD nNumberOfBytesToRead, LPDWORD lpNumberOfBytesRead, LPOVERLAPPED lpOverlapped)
00405628  ff25d0f14000         JMP dword ptr [0x0040f1d0]
; undefined 2 bytes at 0040562e

; ==== FUNCTION KERNEL32.DLL::SetEndOfFile entry=00405630 sig=BOOL __stdcall SetEndOfFile(HANDLE hFile)
00405630  ff25ccf14000         JMP dword ptr [0x0040f1cc]
; undefined 2 bytes at 00405636

; ==== FUNCTION KERNEL32.DLL::SetFilePointer entry=00405638 sig=DWORD __stdcall SetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
00405638  ff25c8f14000         JMP dword ptr [0x0040f1c8]
; undefined 2 bytes at 0040563e

; ==== FUNCTION KERNEL32.DLL::VirtualQuery entry=00405640 sig=SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress, PMEMORY_BASIC_INFORMATION lpBuffer, SIZE_T dwLength)
00405640  ff25c4f14000         JMP dword ptr [0x0040f1c4]
; undefined 2 bytes at 00405646

; ==== FUNCTION KERNEL32.DLL::WaitForSingleObject entry=00405648 sig=DWORD __stdcall WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds)
00405648  ff25c0f14000         JMP dword ptr [0x0040f1c0]
; undefined 2 bytes at 0040564e

; ==== FUNCTION KERNEL32.DLL::WriteFile entry=00405650 sig=BOOL __stdcall WriteFile(HANDLE hFile, LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite, LPDWORD lpNumberOfBytesWritten, LPOVERLAPPED lpOverlapped)
00405650  ff25bcf14000         JMP dword ptr [0x0040f1bc]
; undefined 2 bytes at 00405656

; ==== FUNCTION USER32.DLL::DestroyWindow entry=00405658 sig=BOOL __stdcall DestroyWindow(HWND hWnd)
00405658  ff2534f24000         JMP dword ptr [0x0040f234]
; undefined 2 bytes at 0040565e

; ==== FUNCTION USER32.DLL::GetSystemMetrics entry=00405660 sig=int __stdcall GetSystemMetrics(int nIndex)
00405660  ff2530f24000         JMP dword ptr [0x0040f230]
; undefined 2 bytes at 00405666

; ==== FUNCTION USER32.DLL::LoadStringA entry=00405668 sig=int __stdcall LoadStringA(HINSTANCE hInstance, UINT uID, LPSTR lpBuffer, int cchBufferMax)
00405668  ff252cf24000         JMP dword ptr [0x0040f22c]
; undefined 2 bytes at 0040566e

; ==== FUNCTION USER32.DLL::MessageBoxA entry=00405670 sig=int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
00405670  ff2528f24000         JMP dword ptr [0x0040f228]
; undefined 2 bytes at 00405676

; ==== FUNCTION unit_002_finalization entry=00405678 sig=undefined unit_002_finalization(void)
00405678  55                   PUSH EBP
00405679  8bec                 MOV EBP,ESP
0040567b  33c0                 XOR EAX,EAX
0040567d  55                   PUSH EBP
0040567e  689d564000           PUSH 0x40569d
00405683  64ff30               PUSH dword ptr FS:[EAX]
00405686  648920               MOV dword ptr FS:[EAX],ESP
00405689  ff05e4e44000         INC dword ptr [0x0040e4e4]
0040568f  33c0                 XOR EAX,EAX
00405691  5a                   POP EDX
00405692  59                   POP ECX
00405693  59                   POP ECX
00405694  648910               MOV dword ptr FS:[EAX],EDX
00405697  68a4564000           PUSH 0x4056a4
0040569c  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040569d sig=undefined4 __register thunk_FUN_00402cf8(void)
0040569d  e956d6ffff           JMP 0x00402cf8
; undefined 2 bytes at 004056a2

; ==== FUNCTION FUN_004056a4 entry=004056a4 sig=undefined FUN_004056a4(void)
004056a4  5d                   POP EBP
004056a5  c3                   RET
; undefined 2 bytes at 004056a6

; ==== FUNCTION unit_002_initialization entry=004056a8 sig=undefined unit_002_initialization(void)
004056a8  832de4e4400001       SUB dword ptr [0x0040e4e4],0x1
004056af  c3                   RET
004056b0  addr 0040e4d4
; undefined 4 bytes at 004056b4
004056b8  addr 0040e4d4
; undefined 4 bytes at 004056bc
004056c0  addr 0040e4d4
; undefined 4 bytes at 004056c4
004056c8  addr 0040e4d4
; undefined 4 bytes at 004056cc
004056d0  addr 0040e4d4
; undefined 4 bytes at 004056d4
004056d8  addr 0040e4d4
; undefined 4 bytes at 004056dc
004056e0  addr 0040e4d4
; undefined 4 bytes at 004056e4
004056e8  addr 0040e4d4
; undefined 4 bytes at 004056ec
004056f0  addr 0040e4d4
; undefined 4 bytes at 004056f4
004056f8  addr 0040e4d4
; undefined 4 bytes at 004056fc
00405700  addr 0040e4d4
; undefined 4 bytes at 00405704
00405708  addr 0040e4d4
; undefined 4 bytes at 0040570c
00405710  addr 0040e4d4
; undefined 4 bytes at 00405714
00405718  addr 0040e4d4
; undefined 4 bytes at 0040571c
00405720  addr 0040e4d4
; undefined 4 bytes at 00405724
00405728  addr 0040e4d4
; undefined 4 bytes at 0040572c
00405730  addr 0040e4d4
; undefined 4 bytes at 00405734
00405738  addr 0040e4d4
; undefined 4 bytes at 0040573c
00405740  addr 0040e4d4
; undefined 4 bytes at 00405744
00405748  addr 0040e4d4
; undefined 4 bytes at 0040574c
00405750  addr 0040e4d4
; undefined 4 bytes at 00405754
00405758  addr 0040e4d4
; undefined 4 bytes at 0040575c
00405760  addr 0040e4d4
00405764  undefined4 0000FFE6h
00405768  addr 0040e4d4
0040576c  undefined4 0000FFE7h
00405770  addr 0040e4d4
; undefined 4 bytes at 00405774
00405778  addr 0040e4d4
; undefined 4 bytes at 0040577c
00405780  addr 0040e4d4
; undefined 4 bytes at 00405784
00405788  addr 0040e4d4
; undefined 4 bytes at 0040578c
00405790  addr 0040e4d4
; undefined 4 bytes at 00405794
00405798  addr 0040e4d4
; undefined 4 bytes at 0040579c
004057a0  addr 0040e4d4
; undefined 4 bytes at 004057a4
004057a8  addr 0040e4d4
; undefined 4 bytes at 004057ac
004057b0  addr 0040e4d4
; undefined 4 bytes at 004057b4
004057b8  addr 0040e4d4
; undefined 4 bytes at 004057bc
004057c0  addr 0040e4d4
; undefined 4 bytes at 004057c4
004057c8  addr 0040e4d4
; undefined 4 bytes at 004057cc
004057d0  addr 0040e4d4
; undefined 4 bytes at 004057d4
004057d8  addr 0040e4d4
; undefined 4 bytes at 004057dc
004057e0  addr 0040e4d4
; undefined 4 bytes at 004057e4
004057e8  addr 0040e4d4
; undefined 4 bytes at 004057ec
004057f0  addr 0040e4d4
; undefined 4 bytes at 004057f4
004057f8  addr 0040e4d4
; undefined 4 bytes at 004057fc
00405800  addr 0040e4d4
; undefined 4 bytes at 00405804
00405808  addr 0040e4d4
; undefined 4 bytes at 0040580c
00405810  addr 0040e4d4
; undefined 4 bytes at 00405814
00405818  addr 0040e4d4
; undefined 4 bytes at 0040581c
00405820  addr 0040e4d4
; undefined 4 bytes at 00405824
00405828  addr 0040e4d4
; undefined 4 bytes at 0040582c
00405830  addr 0040e4d4
; undefined 4 bytes at 00405834
00405838  addr 0040e4d4
; undefined 4 bytes at 0040583c
00405840  addr 0040e4d4
; undefined 4 bytes at 00405844
00405848  addr 0040e4d4
; undefined 4 bytes at 0040584c
00405850  addr 0040e4d4
; undefined 4 bytes at 00405854
00405858  addr 0040e4d4
; undefined 4 bytes at 0040585c
00405860  addr 0040e4d4
; undefined 4 bytes at 00405864
00405868  addr 0040e4d4
; undefined 4 bytes at 0040586c
00405870  addr 0040e4d4
; undefined 4 bytes at 00405874
00405878  addr 0040e4d4
; undefined 4 bytes at 0040587c
00405880  addr 0040e4d4
; undefined 4 bytes at 00405884
00405888  addr 0040e4d4
; undefined 4 bytes at 0040588c
00405890  addr 0040e4d4
; undefined 4 bytes at 00405894
00405898  addr 0040e4d4
; undefined 4 bytes at 0040589c
004058a0  addr 0040e4d4
; undefined 4 bytes at 004058a4
004058a8  addr 0040e4d4
; undefined 4 bytes at 004058ac
004058b0  addr 0040e4d4
; undefined 4 bytes at 004058b4
004058b8  addr 0040e4d4
; undefined 4 bytes at 004058bc
004058c0  addr 0040e4d4
; undefined 4 bytes at 004058c4
004058c8  addr 0040e4d4
; undefined 4 bytes at 004058cc
004058d0  addr 0040e4d4
; undefined 4 bytes at 004058d4
004058d8  addr 0040e4d4
; undefined 4 bytes at 004058dc
004058e0  addr 0040e4d4
; undefined 4 bytes at 004058e4
004058e8  addr 0040e4d4
; undefined 4 bytes at 004058ec
004058f0  addr 0040e4d4
; undefined 4 bytes at 004058f4
004058f8  addr 0040e4d4
; undefined 4 bytes at 004058fc
00405900  addr 0040e4d4
; undefined 4 bytes at 00405904
00405908  addr 0040e4d4
; undefined 4 bytes at 0040590c
00405910  addr 0040e4d4
; undefined 4 bytes at 00405914
00405918  addr 0040e4d4
; undefined 4 bytes at 0040591c
00405920  addr 0040e4d4
; undefined 4 bytes at 00405924
00405928  addr 0040e4d4
; undefined 4 bytes at 0040592c

; ==== FUNCTION FUN_00405930 entry=00405930 sig=undefined FUN_00405930(void)
00405930  d4e4                 AAM 0xe4
00405932  40                   INC EAX
00405933  00a0ff000055         ADD byte ptr [EAX + 0x550000ff],AH
00405939  8bec                 MOV EBP,ESP
0040593b  33c0                 XOR EAX,EAX
0040593d  55                   PUSH EBP
0040593e  685d594000           PUSH 0x40595d
00405943  64ff30               PUSH dword ptr FS:[EAX]
00405946  648920               MOV dword ptr FS:[EAX],ESP
00405949  ff05e8e44000         INC dword ptr [0x0040e4e8]
0040594f  33c0                 XOR EAX,EAX
00405951  5a                   POP EDX
00405952  59                   POP ECX
00405953  59                   POP ECX
00405954  648910               MOV dword ptr FS:[EAX],EDX
00405957  6864594000           PUSH 0x405964
0040595c  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040595d sig=undefined4 __register thunk_FUN_00402cf8(void)
0040595d  e996d3ffff           JMP 0x00402cf8
; undefined 2 bytes at 00405962

; ==== FUNCTION FUN_00405964 entry=00405964 sig=undefined FUN_00405964(void)
00405964  5d                   POP EBP
00405965  c3                   RET
; undefined 2 bytes at 00405966

; ==== FUNCTION unit_003_initialization entry=00405968 sig=undefined unit_003_initialization(void)
00405968  832de8e4400001       SUB dword ptr [0x0040e4e8],0x1
0040596f  c3                   RET
00405970  addr 004059bc
; undefined 36 bytes at 00405974
00405998  addr 0040100c
0040599c  addr 00402a38
004059a0  addr 00402a44
004059a4  addr 00402a48
004059a8  addr 00402a4c
004059ac  addr 00402a40
004059b0  addr 00402908
004059b4  addr 0040291c
004059b8  addr 00402964
; undefined 28 bytes at 004059bc
004059d8  addr 00405a24
; undefined 36 bytes at 004059dc
00405a00  addr 00405970
00405a04  addr 00402a38
00405a08  addr 00402a44
00405a0c  addr 00402a48
00405a10  addr 00402a4c
00405a14  addr 00402a40
00405a18  addr 00402908
00405a1c  addr 004076fc
00405a20  addr 00402964
; undefined 16 bytes at 00405a24
00405a34  addr 00405a80
; undefined 36 bytes at 00405a38
00405a5c  addr 004059d8
00405a60  addr 00402a38
00405a64  addr 00402a44
00405a68  addr 00402a48
00405a6c  addr 00402a4c
00405a70  addr 00402a40
00405a74  addr 00402908
00405a78  addr 004076fc
00405a7c  addr 00402964
; undefined 16 bytes at 00405a80
00405a90  addr 00405adc
; undefined 36 bytes at 00405a94
00405ab8  addr 00405970
00405abc  addr 00402a38
00405ac0  addr 00402a44
00405ac4  addr 00402a48
00405ac8  addr 00402a4c
00405acc  addr 00402a40
00405ad0  addr 00402908
00405ad4  addr 0040291c
00405ad8  addr 00402964
; undefined 12 bytes at 00405adc
00405ae8  addr 00405b34
; undefined 36 bytes at 00405aec
00405b10  addr 00405970
00405b14  addr 00402a38
00405b18  addr 00402a44
00405b1c  addr 00402a48
00405b20  addr 00402a4c
00405b24  addr 00402a40
00405b28  addr 00402908
00405b2c  addr 0040291c
00405b30  addr 00402964
; undefined 12 bytes at 00405b34
00405b40  addr 00405b8c
; undefined 36 bytes at 00405b44
00405b68  addr 00405ae8
00405b6c  addr 00402a38
00405b70  addr 00402a44
00405b74  addr 00402a48
00405b78  addr 00402a4c
00405b7c  addr 00402a40
00405b80  addr 00402908
00405b84  addr 0040291c
00405b88  addr 00402964
; undefined 20 bytes at 00405b8c
00405ba0  addr 00405bec
; undefined 36 bytes at 00405ba4
00405bc8  addr 00405ae8
00405bcc  addr 00402a38
00405bd0  addr 00402a44
00405bd4  addr 00402a48
00405bd8  addr 00402a4c
00405bdc  addr 00402a40
00405be0  addr 00402908
00405be4  addr 0040291c
00405be8  addr 00402964
; undefined 52 bytes at 00405bec
00405c20  addr 00405ba0
00405c24  addr 00402a38
00405c28  addr 00402a44
00405c2c  addr 00402a48
00405c30  addr 00402a4c
00405c34  addr 00402a40
00405c38  addr 00402908
00405c3c  addr 0040291c
00405c40  addr 00402964
; undefined 52 bytes at 00405c44
00405c78  addr 00405ba0
00405c7c  addr 00402a38
00405c80  addr 00402a44
00405c84  addr 00402a48
00405c88  addr 00402a4c
00405c8c  addr 00402a40
00405c90  addr 00402908
00405c94  addr 0040291c
00405c98  addr 00402964
; undefined 52 bytes at 00405c9c
00405cd0  addr 00405ba0
00405cd4  addr 00402a38
00405cd8  addr 00402a44
00405cdc  addr 00402a48
00405ce0  addr 00402a4c
00405ce4  addr 00402a40
00405ce8  addr 00402908
00405cec  addr 0040291c
00405cf0  addr 00402964
; undefined 16 bytes at 00405cf4
00405d04  addr 00405d50
; undefined 36 bytes at 00405d08
00405d2c  addr 00405ae8
00405d30  addr 00402a38
00405d34  addr 00402a44
00405d38  addr 00402a48
00405d3c  addr 00402a4c
00405d40  addr 00402a40
00405d44  addr 00402908
00405d48  addr 0040291c
00405d4c  addr 00402964
; undefined 52 bytes at 00405d50
00405d84  addr 00405d04
00405d88  addr 00402a38
00405d8c  addr 00402a44
00405d90  addr 00402a48
00405d94  addr 00402a4c
00405d98  addr 00402a40
00405d9c  addr 00402908
00405da0  addr 0040291c
00405da4  addr 00402964
; undefined 52 bytes at 00405da8
00405ddc  addr 00405d04
00405de0  addr 00402a38
00405de4  addr 00402a44
00405de8  addr 00402a48
00405dec  addr 00402a4c
00405df0  addr 00402a40
00405df4  addr 00402908
00405df8  addr 0040291c
00405dfc  addr 00402964
; undefined 1 bytes at 00405e00
00405e01  ds "EZeroDivideX^@"
; undefined 36 bytes at 00405e10
00405e34  addr 00405d04
00405e38  addr 00402a38
00405e3c  addr 00402a44
00405e40  addr 00402a48
00405e44  addr 00402a4c
00405e48  addr 00402a40
00405e4c  addr 00402908
00405e50  addr 0040291c
00405e54  addr 00402964
; undefined 52 bytes at 00405e58
00405e8c  addr 00405d04
00405e90  addr 00402a38
00405e94  addr 00402a44
00405e98  addr 00402a48
00405e9c  addr 00402a4c
00405ea0  addr 00402a40
00405ea4  addr 00402908
00405ea8  addr 0040291c
00405eac  addr 00402964
; undefined 12 bytes at 00405eb0
00405ebc  addr 00405f08
; undefined 36 bytes at 00405ec0
00405ee4  addr 004059d8
00405ee8  addr 00402a38
00405eec  addr 00402a44
00405ef0  addr 00402a48
00405ef4  addr 00402a4c
00405ef8  addr 00402a40
00405efc  addr 00402908
00405f00  addr 004076fc
00405f04  addr 00402964
; undefined 1 bytes at 00405f08
00405f09  ds "EInvalidPointerd_@"
; undefined 36 bytes at 00405f1c
00405f40  addr 00405970
00405f44  addr 00402a38
00405f48  addr 00402a44
00405f4c  addr 00402a48
00405f50  addr 00402a4c
00405f54  addr 00402a40
00405f58  addr 00402908
00405f5c  addr 0040291c
00405f60  addr 00402964
; undefined 16 bytes at 00405f64
00405f74  addr 00405fc0
; undefined 36 bytes at 00405f78
00405f9c  addr 00405970
00405fa0  addr 00402a38
00405fa4  addr 00402a44
00405fa8  addr 00402a48
00405fac  addr 00402a4c
00405fb0  addr 00402a40
00405fb4  addr 00402908
00405fb8  addr 0040291c
00405fbc  addr 00402964
; undefined 16 bytes at 00405fc0
00405fd0  addr 0040601c
; undefined 36 bytes at 00405fd4
00405ff8  addr 00405ae8
00405ffc  addr 00402a38
00406000  addr 00402a44
00406004  addr 00402a48
00406008  addr 00402a4c
0040600c  addr 00402a40
00406010  addr 00402908
00406014  addr 0040291c
00406018  addr 00402964
; undefined 60 bytes at 0040601c
00406058  addr 00405ae8
0040605c  addr 00402a38
00406060  addr 00402a44
00406064  addr 00402a48
00406068  addr 00402a4c
0040606c  addr 00402a40
00406070  addr 00402908
00406074  addr 0040291c
00406078  addr 00402964
; undefined 52 bytes at 0040607c
004060b0  addr 00405ae8
004060b4  addr 00402a38
004060b8  addr 00402a44
004060bc  addr 00402a48
004060c0  addr 00402a4c
004060c4  addr 00402a40
004060c8  addr 00402908
004060cc  addr 0040291c
004060d0  addr 00402964
; undefined 56 bytes at 004060d4
0040610c  addr 00405ae8
00406110  addr 00402a38
00406114  addr 00402a44
00406118  addr 00402a48
0040611c  addr 00402a4c
00406120  addr 00402a40
00406124  addr 00402908
00406128  addr 0040291c
0040612c  addr 00402964
; undefined 52 bytes at 00406130
00406164  addr 00405970
00406168  addr 00402a38
0040616c  addr 00402a44
00406170  addr 00402a48
00406174  addr 00402a4c
00406178  addr 00402a40
0040617c  addr 00402908
00406180  addr 0040291c
00406184  addr 00402964
; undefined 16 bytes at 00406188
00406198  addr 004061e4
; undefined 36 bytes at 0040619c
004061c0  addr 00405970
004061c4  addr 00402a38
004061c8  addr 00402a44
004061cc  addr 00402a48
004061d0  addr 00402a4c
004061d4  addr 00402a40
004061d8  addr 00402908
004061dc  addr 0040291c
004061e0  addr 00402964
; undefined 20 bytes at 004061e4
004061f8  addr 00406244
; undefined 36 bytes at 004061fc
00406220  addr 00405970
00406224  addr 00402a38
00406228  addr 00402a44
0040622c  addr 00402a48
00406230  addr 00402a4c
00406234  addr 00402a40
00406238  addr 00402908
0040623c  addr 0040291c
00406240  addr 00402964
; undefined 56 bytes at 00406244
0040627c  addr 00405970
00406280  addr 00402a38
00406284  addr 00402a44
00406288  addr 00402a48
0040628c  addr 00402a4c
00406290  addr 00402a40
00406294  addr 00402908
00406298  addr 0040291c
0040629c  addr 00402964
; undefined 16 bytes at 004062a0
004062b0  addr 004062fc
; undefined 36 bytes at 004062b4
004062d8  addr 00405970
004062dc  addr 00402a38
004062e0  addr 00402a44
004062e4  addr 00402a48
004062e8  addr 00402a4c
004062ec  addr 00402a40
004062f0  addr 00402908
004062f4  addr 0040291c
004062f8  addr 00402964
; undefined 1 bytes at 004062fc
004062fd  ds "EWin32ErrorTc@"
; undefined 36 bytes at 0040630c
00406330  addr 00405970
00406334  addr 00402a38
00406338  addr 00402a44
0040633c  addr 00402a48
00406340  addr 00402a4c
00406344  addr 00402a40
00406348  addr 00402908
0040634c  addr 0040291c
00406350  addr 00402964
; undefined 32 bytes at 00406354
00406374  addr 00406378
; undefined 32 bytes at 00406378
00406398  addr 004063e4
; undefined 36 bytes at 0040639c
004063c0  addr 0040100c
004063c4  addr 00402a38
004063c8  addr 00402a44
004063cc  addr 00402a48
004063d0  addr 00402a4c
004063d4  addr 00402a40
004063d8  addr 00402908
004063dc  addr 0040291c
004063e0  addr 004084c4
; undefined 56 bytes at 004063e4

; ==== FUNCTION FUN_0040641c entry=0040641c sig=undefined __register FUN_0040641c(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
0040641c  55                   PUSH EBP
0040641d  8bec                 MOV EBP,ESP
0040641f  6a00                 PUSH 0x0
00406421  53                   PUSH EBX
00406422  56                   PUSH ESI
00406423  57                   PUSH EDI
00406424  8bf9                 MOV EDI,ECX
00406426  8bf2                 MOV ESI,EDX
00406428  8bd8                 MOV EBX,EAX
0040642a  33c0                 XOR EAX,EAX
0040642c  55                   PUSH EBP
0040642d  686e644000           PUSH 0x40646e
00406432  64ff30               PUSH dword ptr FS:[EAX]
00406435  648920               MOV dword ptr FS:[EAX],ESP
00406438  56                   PUSH ESI
00406439  57                   PUSH EDI
0040643a  8d55fc               LEA EDX,[EBP + -0x4]
0040643d  8bc3                 MOV EAX,EBX
0040643f  e840e3ffff           CALL 0x00404784
00406444  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00406447  b201                 MOV DL,0x1
00406449  a1745f4000           MOV EAX,[0x00405f74]
0040644e  e859110000           CALL 0x004075ac
00406453  e8d8c8ffff           CALL 0x00402d30
00406458  33c0                 XOR EAX,EAX
0040645a  5a                   POP EDX
0040645b  59                   POP ECX
0040645c  59                   POP ECX
0040645d  648910               MOV dword ptr FS:[EAX],EDX
00406460  6875644000           PUSH 0x406475
00406465  8d45fc               LEA EAX,[EBP + -0x4]
00406468  e867ceffff           CALL 0x004032d4
0040646d  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040646e sig=undefined4 __register thunk_FUN_00402cf8(void)
0040646e  e985c8ffff           JMP 0x00402cf8
; undefined 2 bytes at 00406473

; ==== FUNCTION FUN_00406475 entry=00406475 sig=undefined FUN_00406475(void)
00406475  5f                   POP EDI
00406476  5e                   POP ESI
00406477  5b                   POP EBX
00406478  59                   POP ECX
00406479  5d                   POP EBP
0040647a  c3                   RET
; undefined 1 bytes at 0040647b

; ==== FUNCTION FUN_0040647c entry=0040647c sig=int __register FUN_0040647c(char * param_1, char * param_2)
0040647c  56                   PUSH ESI
0040647d  57                   PUSH EDI
0040647e  53                   PUSH EBX
0040647f  89c6                 MOV ESI,EAX
00406481  89d7                 MOV EDI,EDX
00406483  09c0                 OR EAX,EAX
00406485  7403                 JZ 0x0040648a
00406487  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
0040648a  09d2                 OR EDX,EDX
0040648c  7403                 JZ 0x00406491
0040648e  8b52fc               MOV EDX,dword ptr [EDX + -0x4]
00406491  89c1                 MOV ECX,EAX
00406493  39d1                 CMP ECX,EDX
00406495  7602                 JBE 0x00406499
00406497  89d1                 MOV ECX,EDX
00406499  39c9                 CMP ECX,ECX
0040649b  f3a6                 CMPSB.REPE ES:EDI,ESI
0040649d  742a                 JZ 0x004064c9
0040649f  8a5eff               MOV BL,byte ptr [ESI + -0x1]
004064a2  80fb61               CMP BL,0x61
004064a5  7208                 JC 0x004064af
004064a7  80fb7a               CMP BL,0x7a
004064aa  7703                 JA 0x004064af
004064ac  80eb20               SUB BL,0x20
004064af  8a7fff               MOV BH,byte ptr [EDI + -0x1]
004064b2  80ff61               CMP BH,0x61
004064b5  7208                 JC 0x004064bf
004064b7  80ff7a               CMP BH,0x7a
004064ba  7703                 JA 0x004064bf
004064bc  80ef20               SUB BH,0x20
004064bf  38fb                 CMP BL,BH
004064c1  74d8                 JZ 0x0040649b
004064c3  0fb6c3               MOVZX EAX,BL
004064c6  0fb6d7               MOVZX EDX,BH
004064c9  29d0                 SUB EAX,EDX
004064cb  5b                   POP EBX
004064cc  5f                   POP EDI
004064cd  5e                   POP ESI
004064ce  c3                   RET
; undefined 1 bytes at 004064cf

; ==== FUNCTION FUN_004064d0 entry=004064d0 sig=undefined4 __register FUN_004064d0(char * param_1, char * param_2)
004064d0  39d0                 CMP EAX,EDX
004064d2  7419                 JZ 0x004064ed
004064d4  09c0                 OR EAX,EAX
004064d6  7417                 JZ 0x004064ef
004064d8  09d2                 OR EDX,EDX
004064da  7414                 JZ 0x004064f0
004064dc  8b48fc               MOV ECX,dword ptr [EAX + -0x4]
004064df  3b4afc               CMP ECX,dword ptr [EDX + -0x4]
004064e2  750c                 JNZ 0x004064f0
004064e4  e893ffffff           CALL 0x0040647c
004064e9  85c0                 TEST EAX,EAX
004064eb  7503                 JNZ 0x004064f0
004064ed  b001                 MOV AL,0x1
004064ef  c3                   RET
004064f0  31c0                 XOR EAX,EAX
004064f2  c3                   RET
; undefined 1 bytes at 004064f3

; ==== FUNCTION FUN_004064f4 entry=004064f4 sig=int __register FUN_004064f4(undefined * param_1, undefined * param_2)
004064f4  53                   PUSH EBX
004064f5  56                   PUSH ESI
004064f6  8bf2                 MOV ESI,EDX
004064f8  8bd8                 MOV EBX,EAX
004064fa  8bc6                 MOV EAX,ESI
004064fc  e82fd0ffff           CALL 0x00403530
00406501  50                   PUSH EAX
00406502  8bc6                 MOV EAX,ESI
00406504  e867d1ffff           CALL 0x00403670
00406509  50                   PUSH EAX
0040650a  8bc3                 MOV EAX,EBX
0040650c  e81fd0ffff           CALL 0x00403530
00406511  50                   PUSH EAX
00406512  8bc3                 MOV EAX,EBX
00406514  e857d1ffff           CALL 0x00403670
00406519  50                   PUSH EAX
0040651a  6a01                 PUSH 0x1
0040651c  6800040000           PUSH 0x400
00406521  e86af0ffff           CALL 0x00405590
00406526  83e802               SUB EAX,0x2
00406529  5e                   POP ESI
0040652a  5b                   POP EBX
0040652b  c3                   RET

; ==== FUNCTION FUN_0040652c entry=0040652c sig=undefined4 __register FUN_0040652c(byte * param_1, undefined4 param_2, int param_3)
0040652c  53                   PUSH EBX
0040652d  51                   PUSH ECX
0040652e  8bda                 MOV EBX,EDX
00406530  8bd4                 MOV EDX,ESP
00406532  e8e1c1ffff           CALL 0x00402718
00406537  833c2400             CMP dword ptr [ESP],0x0
0040653b  7402                 JZ 0x0040653f
0040653d  8bc3                 MOV EAX,EBX
0040653f  5a                   POP EDX
00406540  5b                   POP EBX
00406541  c3                   RET
; undefined 2 bytes at 00406542

; ==== FUNCTION FUN_00406544 entry=00406544 sig=undefined __register FUN_00406544(undefined * param_1, uint param_2)
00406544  53                   PUSH EBX
00406545  56                   PUSH ESI
00406546  8bda                 MOV EBX,EDX
00406548  8bf0                 MOV ESI,EAX
0040654a  6a00                 PUSH 0x0
0040654c  6880000000           PUSH 0x80
00406551  6a03                 PUSH 0x3
00406553  6a00                 PUSH 0x0
00406555  8bc3                 MOV EAX,EBX
00406557  25f0000000           AND EAX,0xf0
0040655c  c1e804               SHR EAX,0x4
0040655f  8b048514d14000       MOV EAX,dword ptr [EAX*0x4 + 0x40d114]
00406566  50                   PUSH EAX
00406567  83e303               AND EBX,0x3
0040656a  8b049d08d14000       MOV EAX,dword ptr [EBX*0x4 + 0x40d108]
00406571  50                   PUSH EAX
00406572  8bc6                 MOV EAX,ESI
00406574  e8f7d0ffff           CALL 0x00403670
00406579  50                   PUSH EAX
0040657a  e821f0ffff           CALL 0x004055a0
0040657f  5e                   POP ESI
00406580  5b                   POP EBX
00406581  c3                   RET
; undefined 2 bytes at 00406582

; ==== FUNCTION FUN_00406584 entry=00406584 sig=undefined __register FUN_00406584(undefined * param_1)
00406584  53                   PUSH EBX
00406585  8bd8                 MOV EBX,EAX
00406587  6a00                 PUSH 0x0
00406589  6880000000           PUSH 0x80
0040658e  6a02                 PUSH 0x2
00406590  6a00                 PUSH 0x0
00406592  6a00                 PUSH 0x0
00406594  68000000c0           PUSH 0xc0000000
00406599  8bc3                 MOV EAX,EBX
0040659b  e8d0d0ffff           CALL 0x00403670
004065a0  50                   PUSH EAX
004065a1  e8faefffff           CALL 0x004055a0
004065a6  5b                   POP EBX
004065a7  c3                   RET

; ==== FUNCTION FUN_004065a8 entry=004065a8 sig=DWORD __register FUN_004065a8(HANDLE param_1, LPVOID param_2, DWORD param_3)
004065a8  53                   PUSH EBX
004065a9  56                   PUSH ESI
004065aa  57                   PUSH EDI
004065ab  51                   PUSH ECX
004065ac  8bf9                 MOV EDI,ECX
004065ae  8bf2                 MOV ESI,EDX
004065b0  8bd8                 MOV EBX,EAX
004065b2  6a00                 PUSH 0x0
004065b4  8d442404             LEA EAX,[ESP + 0x4]
004065b8  50                   PUSH EAX
004065b9  57                   PUSH EDI
004065ba  56                   PUSH ESI
004065bb  53                   PUSH EBX
004065bc  e867f0ffff           CALL 0x00405628
004065c1  85c0                 TEST EAX,EAX
004065c3  7507                 JNZ 0x004065cc
004065c5  c70424ffffffff       MOV dword ptr [ESP],0xffffffff
004065cc  8b0424               MOV EAX,dword ptr [ESP]
004065cf  5a                   POP EDX
004065d0  5f                   POP EDI
004065d1  5e                   POP ESI
004065d2  5b                   POP EBX
004065d3  c3                   RET

; ==== FUNCTION FUN_004065d4 entry=004065d4 sig=DWORD __register FUN_004065d4(HANDLE param_1, LPCVOID param_2, DWORD param_3)
004065d4  53                   PUSH EBX
004065d5  56                   PUSH ESI
004065d6  57                   PUSH EDI
004065d7  51                   PUSH ECX
004065d8  8bf9                 MOV EDI,ECX
004065da  8bf2                 MOV ESI,EDX
004065dc  8bd8                 MOV EBX,EAX
004065de  6a00                 PUSH 0x0
004065e0  8d442404             LEA EAX,[ESP + 0x4]
004065e4  50                   PUSH EAX
004065e5  57                   PUSH EDI
004065e6  56                   PUSH ESI
004065e7  53                   PUSH EBX
004065e8  e863f0ffff           CALL 0x00405650
004065ed  85c0                 TEST EAX,EAX
004065ef  7507                 JNZ 0x004065f8
004065f1  c70424ffffffff       MOV dword ptr [ESP],0xffffffff
004065f8  8b0424               MOV EAX,dword ptr [ESP]
004065fb  5a                   POP EDX
004065fc  5f                   POP EDI
004065fd  5e                   POP ESI
004065fe  5b                   POP EBX
004065ff  c3                   RET

; ==== FUNCTION FUN_00406600 entry=00406600 sig=undefined __register FUN_00406600(HANDLE param_1, LONG param_2, DWORD param_3)
00406600  51                   PUSH ECX
00406601  6a00                 PUSH 0x0
00406603  52                   PUSH EDX
00406604  50                   PUSH EAX
00406605  e82ef0ffff           CALL 0x00405638
0040660a  c3                   RET
; undefined 1 bytes at 0040660b

; ==== FUNCTION FUN_0040660c entry=0040660c sig=undefined __register FUN_0040660c(HANDLE param_1)
0040660c  50                   PUSH EAX
0040660d  e876efffff           CALL 0x00405588
00406612  c3                   RET
; undefined 1 bytes at 00406613

; ==== FUNCTION FUN_00406614 entry=00406614 sig=int __register FUN_00406614(undefined * param_1, undefined * param_2)
00406614  53                   PUSH EBX
00406615  56                   PUSH ESI
00406616  57                   PUSH EDI
00406617  55                   PUSH EBP
00406618  8bf2                 MOV ESI,EDX
0040661a  8bd8                 MOV EBX,EAX
0040661c  8bc6                 MOV EAX,ESI
0040661e  e80dcfffff           CALL 0x00403530
00406623  8bf8                 MOV EDI,EAX
00406625  8bc3                 MOV EAX,EBX
00406627  e844d0ffff           CALL 0x00403670
0040662c  8be8                 MOV EBP,EAX
0040662e  85ff                 TEST EDI,EDI
00406630  7e28                 JLE 0x0040665a
00406632  8a5c3eff             MOV BL,byte ptr [ESI + EDI*0x1 + -0x1]
00406636  84db                 TEST BL,BL
00406638  741b                 JZ 0x00406655
0040663a  8bd3                 MOV EDX,EBX
0040663c  8bc5                 MOV EAX,EBP
0040663e  e89d010000           CALL 0x004067e0
00406643  85c0                 TEST EAX,EAX
00406645  740e                 JZ 0x00406655
00406647  8bd7                 MOV EDX,EDI
00406649  8bc6                 MOV EAX,ESI
0040664b  e814180000           CALL 0x00407e64
00406650  3c02                 CMP AL,0x2
00406652  7506                 JNZ 0x0040665a
00406654  4f                   DEC EDI
00406655  4f                   DEC EDI
00406656  85ff                 TEST EDI,EDI
00406658  7fd8                 JG 0x00406632
0040665a  8bc7                 MOV EAX,EDI
0040665c  5d                   POP EBP
0040665d  5f                   POP EDI
0040665e  5e                   POP ESI
0040665f  5b                   POP EBX
00406660  c3                   RET
; undefined 3 bytes at 00406661

; ==== FUNCTION FUN_00406664 entry=00406664 sig=undefined __register FUN_00406664(undefined * param_1, int * param_2)
00406664  53                   PUSH EBX
00406665  56                   PUSH ESI
00406666  57                   PUSH EDI
00406667  8bfa                 MOV EDI,EDX
00406669  8bd8                 MOV EBX,EAX
0040666b  8bd3                 MOV EDX,EBX
0040666d  b898664000           MOV EAX,0x406698
00406672  e89dffffff           CALL 0x00406614
00406677  8bf0                 MOV ESI,EAX
00406679  57                   PUSH EDI
0040667a  8d5601               LEA EDX,[ESI + 0x1]
0040667d  b9ffffff7f           MOV ECX,0x7fffffff
00406682  8bc3                 MOV EAX,EBX
00406684  e82bd0ffff           CALL 0x004036b4
00406689  5f                   POP EDI
0040668a  5e                   POP ESI
0040668b  5b                   POP EBX
0040668c  c3                   RET
; undefined 15 bytes at 0040668d

; ==== FUNCTION FUN_0040669c entry=0040669c sig=undefined FUN_0040669c(void)
0040669c  55                   PUSH EBP
0040669d  8bec                 MOV EBP,ESP
0040669f  83c4e8               ADD ESP,-0x18
004066a2  53                   PUSH EBX
004066a3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004066a6  85c0                 TEST EAX,EAX
004066a8  7502                 JNZ 0x004066ac
004066aa  33c0                 XOR EAX,EAX
004066ac  8d55f0               LEA EDX,[EBP + -0x10]
004066af  52                   PUSH EDX
004066b0  8d55f4               LEA EDX,[EBP + -0xc]
004066b3  52                   PUSH EDX
004066b4  8d55f8               LEA EDX,[EBP + -0x8]
004066b7  52                   PUSH EDX
004066b8  8d55fc               LEA EDX,[EBP + -0x4]
004066bb  52                   PUSH EDX
004066bc  50                   PUSH EAX
004066bd  e816efffff           CALL 0x004055d8
004066c2  8bd8                 MOV EBX,EAX
004066c4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004066c7  f76df8               IMUL dword ptr [EBP + -0x8]
004066ca  33d2                 XOR EDX,EDX
004066cc  8945e8               MOV dword ptr [EBP + -0x18],EAX
004066cf  8955ec               MOV dword ptr [EBP + -0x14],EDX
004066d2  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
004066d5  33d2                 XOR EDX,EDX
004066d7  52                   PUSH EDX
004066d8  50                   PUSH EAX
004066d9  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
004066dc  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
004066df  e8b0e8ffff           CALL 0x00404f94
004066e4  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
004066e7  8901                 MOV dword ptr [ECX],EAX
004066e9  895104               MOV dword ptr [ECX + 0x4],EDX
004066ec  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004066ef  33d2                 XOR EDX,EDX
004066f1  52                   PUSH EDX
004066f2  50                   PUSH EAX
004066f3  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
004066f6  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
004066f9  e896e8ffff           CALL 0x00404f94
004066fe  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00406701  8901                 MOV dword ptr [ECX],EAX
00406703  895104               MOV dword ptr [ECX + 0x4],EDX
00406706  8bc3                 MOV EAX,EBX
00406708  5b                   POP EBX
00406709  8be5                 MOV ESP,EBP
0040670b  5d                   POP EBP
0040670c  c21000               RET 0x10
; undefined 1 bytes at 0040670f

; ==== FUNCTION FUN_00406710 entry=00406710 sig=int __register FUN_00406710(char * param_1)
00406710  89fa                 MOV EDX,EDI
00406712  89c7                 MOV EDI,EAX
00406714  b9ffffffff           MOV ECX,0xffffffff
00406719  30c0                 XOR AL,AL
0040671b  f2ae                 SCASB.REPNE ES:EDI
0040671d  b8feffffff           MOV EAX,0xfffffffe
00406722  29c8                 SUB EAX,ECX
00406724  89d7                 MOV EDI,EDX
00406726  c3                   RET
; undefined 1 bytes at 00406727

; ==== FUNCTION FUN_00406728 entry=00406728 sig=undefined __register FUN_00406728(undefined4 * param_1, undefined4 * param_2, uint param_3)
00406728  56                   PUSH ESI
00406729  57                   PUSH EDI
0040672a  89d6                 MOV ESI,EDX
0040672c  89c7                 MOV EDI,EAX
0040672e  89ca                 MOV EDX,ECX
00406730  39f7                 CMP EDI,ESI
00406732  7711                 JA 0x00406745
00406734  742b                 JZ 0x00406761
00406736  c1e902               SHR ECX,0x2
00406739  f3a5                 MOVSD.REP ES:EDI,ESI
0040673b  89d1                 MOV ECX,EDX
0040673d  83e103               AND ECX,0x3
00406740  f3a4                 MOVSB.REP ES:EDI,ESI
00406742  5f                   POP EDI
00406743  5e                   POP ESI
00406744  c3                   RET
00406745  8d740eff             LEA ESI,[ESI + ECX*0x1 + -0x1]
00406749  8d7c0fff             LEA EDI,[EDI + ECX*0x1 + -0x1]
0040674d  83e103               AND ECX,0x3
00406750  fd                   STD
00406751  f3a4                 MOVSB.REP ES:EDI,ESI
00406753  83ee03               SUB ESI,0x3
00406756  83ef03               SUB EDI,0x3
00406759  89d1                 MOV ECX,EDX
0040675b  c1e902               SHR ECX,0x2
0040675e  f3a5                 MOVSD.REP ES:EDI,ESI
00406760  fc                   CLD
00406761  5f                   POP EDI
00406762  5e                   POP ESI
00406763  c3                   RET

; ==== FUNCTION FUN_00406764 entry=00406764 sig=char * __register FUN_00406764(char * param_1, char * param_2, int param_3)
00406764  57                   PUSH EDI
00406765  56                   PUSH ESI
00406766  53                   PUSH EBX
00406767  89c6                 MOV ESI,EAX
00406769  89d7                 MOV EDI,EDX
0040676b  89cb                 MOV EBX,ECX
0040676d  30c0                 XOR AL,AL
0040676f  85c9                 TEST ECX,ECX
00406771  7405                 JZ 0x00406778
00406773  f2ae                 SCASB.REPNE ES:EDI
00406775  7501                 JNZ 0x00406778
00406777  41                   INC ECX
00406778  29cb                 SUB EBX,ECX
0040677a  89f7                 MOV EDI,ESI
0040677c  89d6                 MOV ESI,EDX
0040677e  89fa                 MOV EDX,EDI
00406780  89d9                 MOV ECX,EBX
00406782  c1e902               SHR ECX,0x2
00406785  f3a5                 MOVSD.REP ES:EDI,ESI
00406787  89d9                 MOV ECX,EBX
00406789  83e103               AND ECX,0x3
0040678c  f3a4                 MOVSB.REP ES:EDI,ESI
0040678e  aa                   STOSB ES:EDI
0040678f  89d0                 MOV EAX,EDX
00406791  5b                   POP EBX
00406792  5e                   POP ESI
00406793  5f                   POP EDI
00406794  c3                   RET
; undefined 3 bytes at 00406795

; ==== FUNCTION FUN_00406798 entry=00406798 sig=undefined __register FUN_00406798(char * param_1, char * param_2, int param_3)
00406798  57                   PUSH EDI
00406799  56                   PUSH ESI
0040679a  53                   PUSH EBX
0040679b  89d7                 MOV EDI,EDX
0040679d  89c6                 MOV ESI,EAX
0040679f  89cb                 MOV EBX,ECX
004067a1  31c0                 XOR EAX,EAX
004067a3  09c9                 OR ECX,ECX
004067a5  7432                 JZ 0x004067d9
004067a7  f2ae                 SCASB.REPNE ES:EDI
004067a9  29cb                 SUB EBX,ECX
004067ab  89d9                 MOV ECX,EBX
004067ad  89d7                 MOV EDI,EDX
004067af  31d2                 XOR EDX,EDX
004067b1  f3a6                 CMPSB.REPE ES:EDI,ESI
004067b3  7424                 JZ 0x004067d9
004067b5  8a46ff               MOV AL,byte ptr [ESI + -0x1]
004067b8  80f861               CMP AL,0x61
004067bb  7208                 JC 0x004067c5
004067bd  80f87a               CMP AL,0x7a
004067c0  7703                 JA 0x004067c5
004067c2  80e820               SUB AL,0x20
004067c5  8a57ff               MOV DL,byte ptr [EDI + -0x1]
004067c8  80fa61               CMP DL,0x61
004067cb  7208                 JC 0x004067d5
004067cd  80fa7a               CMP DL,0x7a
004067d0  7703                 JA 0x004067d5
004067d2  80ea20               SUB DL,0x20
004067d5  29d0                 SUB EAX,EDX
004067d7  74d8                 JZ 0x004067b1
004067d9  5b                   POP EBX
004067da  5e                   POP ESI
004067db  5f                   POP EDI
004067dc  c3                   RET
; undefined 3 bytes at 004067dd

; ==== FUNCTION FUN_004067e0 entry=004067e0 sig=char * __register FUN_004067e0(char * param_1, char param_2)
004067e0  57                   PUSH EDI
004067e1  50                   PUSH EAX
004067e2  89c7                 MOV EDI,EAX
004067e4  b9ffffffff           MOV ECX,0xffffffff
004067e9  30c0                 XOR AL,AL
004067eb  f2ae                 SCASB.REPNE ES:EDI
004067ed  f7d1                 NOT ECX
004067ef  5f                   POP EDI
004067f0  88d0                 MOV AL,DL
004067f2  f2ae                 SCASB.REPNE ES:EDI
004067f4  b800000000           MOV EAX,0x0
004067f9  7503                 JNZ 0x004067fe
004067fb  89f8                 MOV EAX,EDI
004067fd  48                   DEC EAX
004067fe  5f                   POP EDI
004067ff  c3                   RET

; ==== FUNCTION FUN_00406800 entry=00406800 sig=int * __register FUN_00406800(int param_1)
00406800  53                   PUSH EBX
00406801  8bd8                 MOV EBX,EAX
00406803  83c304               ADD EBX,0x4
00406806  8bc3                 MOV EAX,EBX
00406808  e883bdffff           CALL 0x00402590
0040680d  8918                 MOV dword ptr [EAX],EBX
0040680f  83c004               ADD EAX,0x4
00406812  5b                   POP EBX
00406813  c3                   RET

; ==== FUNCTION FUN_00406814 entry=00406814 sig=undefined4 __register FUN_00406814(char * param_1)
00406814  53                   PUSH EBX
00406815  56                   PUSH ESI
00406816  8bd8                 MOV EBX,EAX
00406818  85db                 TEST EBX,EBX
0040681a  7505                 JNZ 0x00406821
0040681c  33c0                 XOR EAX,EAX
0040681e  5e                   POP ESI
0040681f  5b                   POP EBX
00406820  c3                   RET
00406821  8bc3                 MOV EAX,EBX
00406823  e8e8feffff           CALL 0x00406710
00406828  8bf0                 MOV ESI,EAX
0040682a  46                   INC ESI
0040682b  8bc6                 MOV EAX,ESI
0040682d  e8ceffffff           CALL 0x00406800
00406832  8bce                 MOV ECX,ESI
00406834  8bd3                 MOV EDX,EBX
00406836  e8edfeffff           CALL 0x00406728
0040683b  5e                   POP ESI
0040683c  5b                   POP EBX
0040683d  c3                   RET
; undefined 2 bytes at 0040683e

; ==== FUNCTION FUN_00406840 entry=00406840 sig=undefined __register FUN_00406840(int param_1, byte * param_2, uint param_3)
00406840  53                   PUSH EBX
00406841  56                   PUSH ESI
00406842  57                   PUSH EDI
00406843  83c4d8               ADD ESP,-0x28
00406846  8bd9                 MOV EBX,ECX
00406848  8bf2                 MOV ESI,EDX
0040684a  8bf8                 MOV EDI,EAX
0040684c  83fb1f               CMP EBX,0x1f
0040684f  7605                 JBE 0x00406856
00406851  bb1f000000           MOV EBX,0x1f
00406856  8bd3                 MOV EDX,EBX
00406858  4a                   DEC EDX
00406859  8bc6                 MOV EAX,ESI
0040685b  e828160000           CALL 0x00407e88
00406860  3c01                 CMP AL,0x1
00406862  7501                 JNZ 0x00406865
00406864  4b                   DEC EBX
00406865  8bc4                 MOV EAX,ESP
00406867  8bcb                 MOV ECX,EBX
00406869  8bd6                 MOV EDX,ESI
0040686b  e8b8feffff           CALL 0x00406728
00406870  c6041c00             MOV byte ptr [ESP + EBX*0x1],0x0
00406874  8bc4                 MOV EAX,ESP
00406876  89442420             MOV dword ptr [ESP + 0x20],EAX
0040687a  c644242406           MOV byte ptr [ESP + 0x24],0x6
0040687f  8d542420             LEA EDX,[ESP + 0x20]
00406883  8b04bd28d14000       MOV EAX,dword ptr [EDI*0x4 + 0x40d128]
0040688a  33c9                 XOR ECX,ECX
0040688c  e88bfbffff           CALL 0x0040641c
00406891  83c428               ADD ESP,0x28
00406894  5f                   POP EDI
00406895  5e                   POP ESI
00406896  5b                   POP EBX
00406897  c3                   RET

; ==== FUNCTION FUN_00406898 entry=00406898 sig=undefined __register FUN_00406898(int * param_1, VARIANTARG * param_2)
00406898  53                   PUSH EBX
00406899  56                   PUSH ESI
0040689a  8bf2                 MOV ESI,EDX
0040689c  8bd8                 MOV EBX,EAX
0040689e  8bc3                 MOV EAX,EBX
004068a0  8bd6                 MOV EDX,ESI
004068a2  e8d9d6ffff           CALL 0x00403f80
004068a7  5e                   POP ESI
004068a8  5b                   POP EBX
004068a9  c3                   RET
; undefined 2 bytes at 004068aa

; ==== FUNCTION FUN_004068ac entry=004068ac sig=undefined __register FUN_004068ac(int * param_1)
004068ac  53                   PUSH EBX
004068ad  8bd8                 MOV EBX,EAX
004068af  8bc3                 MOV EAX,EBX
004068b1  e81ecaffff           CALL 0x004032d4
004068b6  5b                   POP EBX
004068b7  c3                   RET

; ==== FUNCTION FUN_004068b8 entry=004068b8 sig=undefined __register FUN_004068b8(byte * param_1, byte * param_2, byte * param_3, undefined4 param_4, undefined4 param_5, int param_6)
004068b8  55                   PUSH EBP
004068b9  8bec                 MOV EBP,ESP
004068bb  83c48c               ADD ESP,-0x74
004068be  53                   PUSH EBX
004068bf  33db                 XOR EBX,EBX
004068c1  895df0               MOV dword ptr [EBP + -0x10],EBX
004068c4  53                   PUSH EBX
004068c5  56                   PUSH ESI
004068c6  57                   PUSH EDI
004068c7  89c7                 MOV EDI,EAX
004068c9  89ce                 MOV ESI,ECX
004068cb  034d10               ADD ECX,dword ptr [EBP + 0x10]
004068ce  897dfc               MOV dword ptr [EBP + -0x4],EDI
004068d1  31c0                 XOR EAX,EAX
004068d3  8945f8               MOV dword ptr [EBP + -0x8],EAX
004068d6  8945f4               MOV dword ptr [EBP + -0xc],EAX
004068d9  8945f0               MOV dword ptr [EBP + -0x10],EAX
004068dc  09d2                 OR EDX,EDX
004068de  740e                 JZ 0x004068ee
004068e0  39ce                 CMP ESI,ECX
004068e2  740a                 JZ 0x004068ee
004068e4  ac                   LODSB ESI
004068e5  80f825               CMP AL,0x25
004068e8  740e                 JZ 0x004068f8
004068ea  aa                   STOSB ES:EDI
004068eb  4a                   DEC EDX
004068ec  75f2                 JNZ 0x004068e0
004068ee  89f8                 MOV EAX,EDI
004068f0  2b45fc               SUB EAX,dword ptr [EBP + -0x4]
004068f3  e9a8030000           JMP 0x00406ca0
004068f8  39ce                 CMP ESI,ECX
004068fa  74f2                 JZ 0x004068ee
004068fc  ac                   LODSB ESI
004068fd  80f825               CMP AL,0x25
00406900  74e8                 JZ 0x004068ea
00406902  8d5efe               LEA EBX,[ESI + -0x2]
00406905  895dec               MOV dword ptr [EBP + -0x14],EBX
00406908  8845eb               MOV byte ptr [EBP + -0x15],AL
0040690b  80f82d               CMP AL,0x2d
0040690e  7505                 JNZ 0x00406915
00406910  39ce                 CMP ESI,ECX
00406912  74da                 JZ 0x004068ee
00406914  ac                   LODSB ESI
00406915  e880000000           CALL 0x0040699a
0040691a  80f83a               CMP AL,0x3a
0040691d  750a                 JNZ 0x00406929
0040691f  895df8               MOV dword ptr [EBP + -0x8],EBX
00406922  39ce                 CMP ESI,ECX
00406924  74c8                 JZ 0x004068ee
00406926  ac                   LODSB ESI
00406927  ebdf                 JMP 0x00406908
00406929  895de4               MOV dword ptr [EBP + -0x1c],EBX
0040692c  bbffffffff           MOV EBX,0xffffffff
00406931  80f82e               CMP AL,0x2e
00406934  750a                 JNZ 0x00406940
00406936  39ce                 CMP ESI,ECX
00406938  74b4                 JZ 0x004068ee
0040693a  ac                   LODSB ESI
0040693b  e85a000000           CALL 0x0040699a
00406940  895de0               MOV dword ptr [EBP + -0x20],EBX
00406943  8975dc               MOV dword ptr [EBP + -0x24],ESI
00406946  51                   PUSH ECX
00406947  52                   PUSH EDX
00406948  e896000000           CALL 0x004069e3
0040694d  5a                   POP EDX
0040694e  8b5de4               MOV EBX,dword ptr [EBP + -0x1c]
00406951  29cb                 SUB EBX,ECX
00406953  7302                 JNC 0x00406957
00406955  31db                 XOR EBX,EBX
00406957  807deb2d             CMP byte ptr [EBP + -0x15],0x2d
0040695b  750a                 JNZ 0x00406967
0040695d  29ca                 SUB EDX,ECX
0040695f  7304                 JNC 0x00406965
00406961  01d1                 ADD ECX,EDX
00406963  31d2                 XOR EDX,EDX
00406965  f3a4                 MOVSB.REP ES:EDI,ESI
00406967  87cb                 XCHG EBX,ECX
00406969  29ca                 SUB EDX,ECX
0040696b  7304                 JNC 0x00406971
0040696d  01d1                 ADD ECX,EDX
0040696f  31d2                 XOR EDX,EDX
00406971  b020                 MOV AL,0x20
00406973  f3aa                 STOSB.REP ES:EDI
00406975  87cb                 XCHG EBX,ECX
00406977  29ca                 SUB EDX,ECX
00406979  7304                 JNC 0x0040697f
0040697b  01d1                 ADD ECX,EDX
0040697d  31d2                 XOR EDX,EDX
0040697f  f3a4                 MOVSB.REP ES:EDI,ESI
00406981  837df400             CMP dword ptr [EBP + -0xc],0x0
00406985  740a                 JZ 0x00406991
00406987  52                   PUSH EDX
00406988  8d45f4               LEA EAX,[EBP + -0xc]
0040698b  e81cffffff           CALL 0x004068ac
00406990  5a                   POP EDX
00406991  59                   POP ECX
00406992  8b75dc               MOV ESI,dword ptr [EBP + -0x24]
00406995  e942ffffff           JMP 0x004068dc

; ==== FUNCTION FUN_0040699a entry=0040699a sig=uint __register FUN_0040699a(uint param_1, undefined4 param_2, byte * param_3)
0040699a  31db                 XOR EBX,EBX
0040699c  80f82a               CMP AL,0x2a
0040699f  7422                 JZ 0x004069c3
004069a1  80f830               CMP AL,0x30
004069a4  723c                 JC 0x004069e2
004069a6  80f839               CMP AL,0x39
004069a9  7737                 JA 0x004069e2
004069ab  6bdb0a               IMUL EBX,EBX,0xa
004069ae  80e830               SUB AL,0x30
004069b1  0fb6c0               MOVZX EAX,AL
004069b4  01c3                 ADD EBX,EAX
004069b6  39ce                 CMP ESI,ECX
004069b8  7403                 JZ 0x004069bd
004069ba  ac                   LODSB ESI
004069bb  ebe4                 JMP 0x004069a1
004069bd  58                   POP EAX
004069be  e92bffffff           JMP 0x004068ee
004069c3  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004069c6  3b4508               CMP EAX,dword ptr [EBP + 0x8]
004069c9  7712                 JA 0x004069dd
004069cb  ff45f8               INC dword ptr [EBP + -0x8]
004069ce  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
004069d1  807cc30400           CMP byte ptr [EBX + EAX*0x8 + 0x4],0x0
004069d6  8b1cc3               MOV EBX,dword ptr [EBX + EAX*0x8]
004069d9  7402                 JZ 0x004069dd
004069db  31db                 XOR EBX,EBX
004069dd  39ce                 CMP ESI,ECX
004069df  74dc                 JZ 0x004069bd
004069e1  ac                   LODSB ESI
004069e2  c3                   RET

; ==== FUNCTION FUN_004069e3 entry=004069e3 sig=VARIANTARG * __register FUN_004069e3(byte param_1)
004069e3  24df                 AND AL,0xdf
004069e5  88c1                 MOV CL,AL
004069e7  b801000000           MOV EAX,0x1
004069ec  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
004069ef  3b5d08               CMP EBX,dword ptr [EBP + 0x8]
004069f2  775c                 JA 0x00406a50
004069f4  ff45f8               INC dword ptr [EBP + -0x8]
004069f7  8b750c               MOV ESI,dword ptr [EBP + 0xc]
004069fa  8d34de               LEA ESI,[ESI + EBX*0x8]
004069fd  8b06                 MOV EAX,dword ptr [ESI]
004069ff  0fb65e04             MOVZX EBX,byte ptr [ESI + 0x4]
switchD_00406a03::switchD:
00406a03  ff249d0a6a4000       JMP dword ptr [EBX*0x4 + 0x406a0a]
switchD_00406a03::switchdataD_00406a0a:
00406a0a  addr 00406afe
00406a0e  addr 00406a4e
00406a12  addr 00406b65
00406a16  addr 00406c23
00406a1a  addr 00406b95
00406a1e  addr 00406c05
00406a22  addr 00406be5
00406a26  addr 00406a4e
00406a2a  addr 00406a4e
00406a2e  addr 00406a4e
00406a32  addr 00406ba6
00406a36  addr 00406bc9
00406a3a  addr 00406c1f
00406a3e  addr 00406b74
00406a42  addr 00406a4e
00406a46  addr 00406bad
00406a4a  addr 00406a62
switchD_00406a03::caseD_1:
00406a4e  31c0                 XOR EAX,EAX
00406a50  e840020000           CALL 0x00406c95
00406a55  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
00406a58  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
00406a5b  29d1                 SUB ECX,EDX
00406a5d  e8defdffff           CALL 0x00406840
switchD_00406a03::caseD_10:
00406a62  8d5dd0               LEA EBX,[EBP + -0x30]
00406a65  8b10                 MOV EDX,dword ptr [EAX]
00406a67  8913                 MOV dword ptr [EBX],EDX
00406a69  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00406a6c  895304               MOV dword ptr [EBX + 0x4],EDX
00406a6f  80f944               CMP CL,0x44
00406a72  7411                 JZ 0x00406a85
00406a74  80f955               CMP CL,0x55
00406a77  742a                 JZ 0x00406aa3
00406a79  80f958               CMP CL,0x58
00406a7c  75d0                 JNZ 0x00406a4e
00406a7e  b910000000           MOV ECX,0x10
00406a83  eb23                 JMP 0x00406aa8
00406a85  f7430400000080       TEST dword ptr [EBX + 0x4],0x80000000
00406a8c  7415                 JZ 0x00406aa3
00406a8e  f71b                 NEG dword ptr [EBX]
00406a90  83530400             ADC dword ptr [EBX + 0x4],0x0
00406a94  f75b04               NEG dword ptr [EBX + 0x4]
00406a97  e807000000           CALL 0x00406aa3
00406a9c  b02d                 MOV AL,0x2d
00406a9e  41                   INC ECX
00406a9f  4e                   DEC ESI
00406aa0  8806                 MOV byte ptr [ESI],AL
00406aa2  c3                   RET

; ==== FUNCTION FUN_00406aa3 entry=00406aa3 sig=undefined __register FUN_00406aa3(void)
00406aa3  b90a000000           MOV ECX,0xa
00406aa8  8d75af               LEA ESI,[EBP + -0x51]
00406aab  51                   PUSH ECX
00406aac  6a00                 PUSH 0x0
00406aae  51                   PUSH ECX
00406aaf  8b03                 MOV EAX,dword ptr [EBX]
00406ab1  8b5304               MOV EDX,dword ptr [EBX + 0x4]
00406ab4  e8c0e6ffff           CALL 0x00405179
00406ab9  59                   POP ECX
00406aba  92                   XCHG EAX,EDX
00406abb  80c230               ADD DL,0x30
00406abe  80fa3a               CMP DL,0x3a
00406ac1  7203                 JC 0x00406ac6
00406ac3  80c207               ADD DL,0x7
00406ac6  4e                   DEC ESI
00406ac7  8816                 MOV byte ptr [ESI],DL
00406ac9  51                   PUSH ECX
00406aca  6a00                 PUSH 0x0
00406acc  51                   PUSH ECX
00406acd  8b03                 MOV EAX,dword ptr [EBX]
00406acf  8b5304               MOV EDX,dword ptr [EBX + 0x4]
00406ad2  e8ade5ffff           CALL 0x00405084
00406ad7  59                   POP ECX
00406ad8  8903                 MOV dword ptr [EBX],EAX
00406ada  895304               MOV dword ptr [EBX + 0x4],EDX
00406add  09d0                 OR EAX,EDX
00406adf  75ca                 JNZ 0x00406aab
00406ae1  8d4daf               LEA ECX,[EBP + -0x51]
00406ae4  29f1                 SUB ECX,ESI
00406ae6  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
00406ae9  83fa10               CMP EDX,0x10
00406aec  7601                 JBE 0x00406aef
00406aee  c3                   RET
00406aef  29ca                 SUB EDX,ECX
00406af1  760a                 JBE 0x00406afd
00406af3  01d1                 ADD ECX,EDX
00406af5  b030                 MOV AL,0x30
00406af7  4e                   DEC ESI
00406af8  8806                 MOV byte ptr [ESI],AL
00406afa  4a                   DEC EDX
00406afb  75fa                 JNZ 0x00406af7
00406afd  c3                   RET

; ==== FUNCTION switchD_00406a03::caseD_0 entry=00406afe sig=undefined __register caseD_0(uint param_1, undefined4 param_2, char param_3)
00406afe  80f944               CMP CL,0x44
00406b01  7415                 JZ 0x00406b18
00406b03  80f955               CMP CL,0x55
00406b06  7422                 JZ 0x00406b2a
00406b08  80f958               CMP CL,0x58
00406b0b  0f853dffffff         JNZ 0x00406a4e
00406b11  b910000000           MOV ECX,0x10
00406b16  eb17                 JMP 0x00406b2f
00406b18  09c0                 OR EAX,EAX
00406b1a  790e                 JNS 0x00406b2a
00406b1c  f7d8                 NEG EAX
00406b1e  e807000000           CALL 0x00406b2a
00406b23  b02d                 MOV AL,0x2d
00406b25  41                   INC ECX
00406b26  4e                   DEC ESI
00406b27  8806                 MOV byte ptr [ESI],AL
00406b29  c3                   RET

; ==== FUNCTION FUN_00406b2a entry=00406b2a sig=undefined __register FUN_00406b2a(uint param_1)
00406b2a  b90a000000           MOV ECX,0xa
00406b2f  8d759f               LEA ESI,[EBP + -0x61]
00406b32  31d2                 XOR EDX,EDX
00406b34  f7f1                 DIV ECX
00406b36  80c230               ADD DL,0x30
00406b39  80fa3a               CMP DL,0x3a
00406b3c  7203                 JC 0x00406b41
00406b3e  80c207               ADD DL,0x7
00406b41  4e                   DEC ESI
00406b42  8816                 MOV byte ptr [ESI],DL
00406b44  09c0                 OR EAX,EAX
00406b46  75ea                 JNZ 0x00406b32
00406b48  8d4d9f               LEA ECX,[EBP + -0x61]
00406b4b  29f1                 SUB ECX,ESI
00406b4d  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
00406b50  83fa10               CMP EDX,0x10
00406b53  7601                 JBE 0x00406b56
00406b55  c3                   RET
00406b56  29ca                 SUB EDX,ECX
00406b58  760a                 JBE 0x00406b64
00406b5a  01d1                 ADD ECX,EDX
00406b5c  b030                 MOV AL,0x30
00406b5e  4e                   DEC ESI
00406b5f  8806                 MOV byte ptr [ESI],AL
00406b61  4a                   DEC EDX
00406b62  75fa                 JNZ 0x00406b5e
00406b64  c3                   RET
switchD_00406a03::caseD_2:
00406b65  80f953               CMP CL,0x53
00406b68  0f85e0feffff         JNZ 0x00406a4e
00406b6e  b901000000           MOV ECX,0x1
00406b73  c3                   RET
switchD_00406a03::caseD_d:
00406b74  80f953               CMP CL,0x53
00406b77  0f85d1feffff         JNZ 0x00406a4e
00406b7d  66833801             CMP word ptr [EAX],0x1
00406b81  760f                 JBE 0x00406b92
00406b83  89c2                 MOV EDX,EAX
00406b85  8d45f4               LEA EAX,[EBP + -0xc]
00406b88  e80bfdffff           CALL 0x00406898
00406b8d  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
00406b90  eb42                 JMP 0x00406bd4
00406b92  31c9                 XOR ECX,ECX
00406b94  c3                   RET
switchD_00406a03::caseD_4:
00406b95  80f953               CMP CL,0x53
00406b98  0f85b0feffff         JNZ 0x00406a4e
00406b9e  89c6                 MOV ESI,EAX
00406ba0  ac                   LODSB ESI
00406ba1  0fb6c8               MOVZX ECX,AL
00406ba4  eb35                 JMP 0x00406bdb
switchD_00406a03::caseD_a:
00406ba6  bebc344000           MOV ESI,0x4034bc
00406bab  eb05                 JMP 0x00406bb2
switchD_00406a03::caseD_f:
00406bad  be1c354000           MOV ESI,0x40351c
00406bb2  80f953               CMP CL,0x53
00406bb5  0f8593feffff         JNZ 0x00406a4e
00406bbb  89c2                 MOV EDX,EAX
00406bbd  8d45f0               LEA EAX,[EBP + -0x10]
00406bc0  ffd6                 CALL ESI
00406bc2  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
00406bc5  89f0                 MOV EAX,ESI
00406bc7  eb0b                 JMP 0x00406bd4
switchD_00406a03::caseD_b:
00406bc9  80f953               CMP CL,0x53
00406bcc  0f857cfeffff         JNZ 0x00406a4e
00406bd2  89c6                 MOV ESI,EAX
00406bd4  09f6                 OR ESI,ESI
00406bd6  74ba                 JZ 0x00406b92
00406bd8  8b4efc               MOV ECX,dword ptr [ESI + -0x4]
00406bdb  3b4de0               CMP ECX,dword ptr [EBP + -0x20]
00406bde  7701                 JA 0x00406be1
00406be0  c3                   RET
00406be1  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
00406be4  c3                   RET
switchD_00406a03::caseD_6:
00406be5  80f953               CMP CL,0x53
00406be8  0f8560feffff         JNZ 0x00406a4e
00406bee  89c6                 MOV ESI,EAX
00406bf0  57                   PUSH EDI
00406bf1  89c7                 MOV EDI,EAX
00406bf3  30c0                 XOR AL,AL
00406bf5  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
00406bf8  e305                 JECXZ 0x00406bff
00406bfa  f2ae                 SCASB.REPNE ES:EDI
00406bfc  7501                 JNZ 0x00406bff
00406bfe  4f                   DEC EDI
00406bff  89f9                 MOV ECX,EDI
00406c01  29f1                 SUB ECX,ESI
00406c03  5f                   POP EDI
00406c04  c3                   RET
switchD_00406a03::caseD_5:
00406c05  80f950               CMP CL,0x50
00406c08  0f8540feffff         JNZ 0x00406a4e
00406c0e  c745e008000000       MOV dword ptr [EBP + -0x20],0x8
00406c15  b910000000           MOV ECX,0x10
00406c1a  e910ffffff           JMP 0x00406b2f
switchD_00406a03::caseD_c:
00406c1f  b701                 MOV BH,0x1
00406c21  eb02                 JMP 0x00406c25
switchD_00406a03::caseD_3:
00406c23  b700                 MOV BH,0x0
00406c25  89c6                 MOV ESI,EAX
00406c27  b300                 MOV BL,0x0
00406c29  80f947               CMP CL,0x47
00406c2c  743f                 JZ 0x00406c6d
00406c2e  b301                 MOV BL,0x1
00406c30  80f945               CMP CL,0x45
00406c33  7438                 JZ 0x00406c6d
00406c35  b302                 MOV BL,0x2
00406c37  80f946               CMP CL,0x46
00406c3a  7412                 JZ 0x00406c4e
00406c3c  b303                 MOV BL,0x3
00406c3e  80f94e               CMP CL,0x4e
00406c41  740b                 JZ 0x00406c4e
00406c43  80f94d               CMP CL,0x4d
00406c46  0f8502feffff         JNZ 0x00406a4e
00406c4c  b304                 MOV BL,0x4
00406c4e  b812000000           MOV EAX,0x12
00406c53  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
00406c56  39c2                 CMP EDX,EAX
00406c58  7625                 JBE 0x00406c7f
00406c5a  ba02000000           MOV EDX,0x2
00406c5f  80f94d               CMP CL,0x4d
00406c62  751b                 JNZ 0x00406c7f
00406c64  0fb615f4e44000       MOVZX EDX,byte ptr [0x0040e4f4]
00406c6b  eb12                 JMP 0x00406c7f
00406c6d  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00406c70  ba03000000           MOV EDX,0x3
00406c75  83f812               CMP EAX,0x12
00406c78  7605                 JBE 0x00406c7f
00406c7a  b80f000000           MOV EAX,0xf
00406c7f  53                   PUSH EBX
00406c80  50                   PUSH EAX
00406c81  52                   PUSH EDX
00406c82  8d458f               LEA EAX,[EBP + -0x71]
00406c85  89f2                 MOV EDX,ESI
00406c87  0fb6cf               MOVZX ECX,BH
00406c8a  e8ff1b0000           CALL 0x0040888e
00406c8f  89c1                 MOV ECX,EAX
00406c91  8d758f               LEA ESI,[EBP + -0x71]
00406c94  c3                   RET

; ==== FUNCTION FUN_00406c95 entry=00406c95 sig=undefined4 __register FUN_00406c95(undefined4 param_1)
00406c95  50                   PUSH EAX
00406c96  8d45f0               LEA EAX,[EBP + -0x10]
00406c99  e836c6ffff           CALL 0x004032d4
00406c9e  58                   POP EAX
00406c9f  c3                   RET

; ==== FUNCTION FUN_00406ca0 entry=00406ca0 sig=undefined __register FUN_00406ca0(undefined4 param_1)
00406ca0  e8f0ffffff           CALL 0x00406c95
00406ca5  5f                   POP EDI
00406ca6  5e                   POP ESI
00406ca7  5b                   POP EBX
00406ca8  5b                   POP EBX
00406ca9  8be5                 MOV ESP,EBP
00406cab  5d                   POP EBP
00406cac  c20c00               RET 0xc
; undefined 1 bytes at 00406caf

; ==== FUNCTION FUN_00406cb0 entry=00406cb0 sig=byte * __register FUN_00406cb0(byte * param_1, byte * param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
00406cb0  55                   PUSH EBP
00406cb1  8bec                 MOV EBP,ESP
00406cb3  53                   PUSH EBX
00406cb4  56                   PUSH ESI
00406cb5  57                   PUSH EDI
00406cb6  8bf1                 MOV ESI,ECX
00406cb8  8bfa                 MOV EDI,EDX
00406cba  8bd8                 MOV EBX,EAX
00406cbc  8bc6                 MOV EAX,ESI
00406cbe  e84dfaffff           CALL 0x00406710
00406cc3  50                   PUSH EAX
00406cc4  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00406cc7  50                   PUSH EAX
00406cc8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00406ccb  50                   PUSH EAX
00406ccc  8bce                 MOV ECX,ESI
00406cce  8bc3                 MOV EAX,EBX
00406cd0  8bd7                 MOV EDX,EDI
00406cd2  e8e1fbffff           CALL 0x004068b8
00406cd7  c6040300             MOV byte ptr [EBX + EAX*0x1],0x0
00406cdb  8bc3                 MOV EAX,EBX
00406cdd  5f                   POP EDI
00406cde  5e                   POP ESI
00406cdf  5b                   POP EBX
00406ce0  5d                   POP EBP
00406ce1  c20800               RET 0x8

; ==== FUNCTION FUN_00406ce4 entry=00406ce4 sig=undefined __register FUN_00406ce4(byte * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
00406ce4  55                   PUSH EBP
00406ce5  8bec                 MOV EBP,ESP
00406ce7  51                   PUSH ECX
00406ce8  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00406ceb  91                   XCHG EAX,ECX
00406cec  87d1                 XCHG ECX,EDX
00406cee  e805000000           CALL 0x00406cf8
00406cf3  5d                   POP EBP
00406cf4  c20400               RET 0x4
; undefined 1 bytes at 00406cf7

; ==== FUNCTION FUN_00406cf8 entry=00406cf8 sig=undefined __register FUN_00406cf8(int * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
00406cf8  55                   PUSH EBP
00406cf9  8bec                 MOV EBP,ESP
00406cfb  81c404f0ffff         ADD ESP,0xfffff004
00406d01  50                   PUSH EAX
00406d02  83c4f4               ADD ESP,-0xc
00406d05  53                   PUSH EBX
00406d06  56                   PUSH ESI
00406d07  894df8               MOV dword ptr [EBP + -0x8],ECX
00406d0a  8955fc               MOV dword ptr [EBP + -0x4],EDX
00406d0d  8bf0                 MOV ESI,EAX
00406d0f  bb02100000           MOV EBX,0x1002
00406d14  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00406d17  e814c8ffff           CALL 0x00403530
00406d1c  8bd3                 MOV EDX,EBX
00406d1e  85d2                 TEST EDX,EDX
00406d20  7903                 JNS 0x00406d25
00406d22  83c203               ADD EDX,0x3
00406d25  c1fa02               SAR EDX,0x2
00406d28  8bcb                 MOV ECX,EBX
00406d2a  2bca                 SUB ECX,EDX
00406d2c  3bc1                 CMP EAX,ECX
00406d2e  7d24                 JGE 0x00406d54
00406d30  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00406d33  e8f8c7ffff           CALL 0x00403530
00406d38  50                   PUSH EAX
00406d39  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00406d3c  50                   PUSH EAX
00406d3d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00406d40  50                   PUSH EAX
00406d41  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00406d44  8bd3                 MOV EDX,EBX
00406d46  4a                   DEC EDX
00406d47  8d85f6efffff         LEA EAX,[EBP + 0xffffeff6]
00406d4d  e866fbffff           CALL 0x004068b8
00406d52  eb0c                 JMP 0x00406d60
00406d54  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00406d57  e8d4c7ffff           CALL 0x00403530
00406d5c  8bd8                 MOV EBX,EAX
00406d5e  8bc3                 MOV EAX,EBX
00406d60  8bd3                 MOV EDX,EBX
00406d62  4a                   DEC EDX
00406d63  3bc2                 CMP EAX,EDX
00406d65  7c43                 JL 0x00406daa
00406d67  eb30                 JMP 0x00406d99
00406d69  03db                 ADD EBX,EBX
00406d6b  8bc6                 MOV EAX,ESI
00406d6d  e862c5ffff           CALL 0x004032d4
00406d72  8bc6                 MOV EAX,ESI
00406d74  8bd3                 MOV EDX,EBX
00406d76  e879c9ffff           CALL 0x004036f4
00406d7b  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00406d7e  e8adc7ffff           CALL 0x00403530
00406d83  50                   PUSH EAX
00406d84  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00406d87  50                   PUSH EAX
00406d88  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00406d8b  50                   PUSH EAX
00406d8c  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00406d8f  8bd3                 MOV EDX,EBX
00406d91  4a                   DEC EDX
00406d92  8b06                 MOV EAX,dword ptr [ESI]
00406d94  e81ffbffff           CALL 0x004068b8
00406d99  8bd3                 MOV EDX,EBX
00406d9b  4a                   DEC EDX
00406d9c  3bc2                 CMP EAX,EDX
00406d9e  7dc9                 JGE 0x00406d69
00406da0  8bd6                 MOV EDX,ESI
00406da2  92                   XCHG EAX,EDX
00406da3  e84cc9ffff           CALL 0x004036f4
00406da8  eb0e                 JMP 0x00406db8
00406daa  8d95f6efffff         LEA EDX,[EBP + 0xffffeff6]
00406db0  8bce                 MOV ECX,ESI
00406db2  91                   XCHG EAX,ECX
00406db3  e804c6ffff           CALL 0x004033bc
00406db8  5e                   POP ESI
00406db9  5b                   POP EBX
00406dba  8be5                 MOV ESP,EBP
00406dbc  5d                   POP EBP
00406dbd  c20400               RET 0x4

; ==== FUNCTION FUN_00406dc0 entry=00406dc0 sig=undefined __register FUN_00406dc0(DWORD param_1, int * param_2)
00406dc0  53                   PUSH EBX
00406dc1  81c400ffffff         ADD ESP,0xffffff00
00406dc7  8bda                 MOV EBX,EDX
00406dc9  6a00                 PUSH 0x0
00406dcb  6800010000           PUSH 0x100
00406dd0  8d542408             LEA EDX,[ESP + 0x8]
00406dd4  52                   PUSH EDX
00406dd5  6a00                 PUSH 0x0
00406dd7  50                   PUSH EAX
00406dd8  6a00                 PUSH 0x0
00406dda  6800300000           PUSH 0x3000
00406ddf  e8dce7ffff           CALL 0x004055c0
00406de4  eb01                 JMP 0x00406de7
00406de6  48                   DEC EAX
00406de7  85c0                 TEST EAX,EAX
00406de9  7e0e                 JLE 0x00406df9
00406deb  8a5404ff             MOV DL,byte ptr [ESP + EAX*0x1 + -0x1]
00406def  80ea21               SUB DL,0x21
00406df2  72f2                 JC 0x00406de6
00406df4  80ea0d               SUB DL,0xd
00406df7  74ed                 JZ 0x00406de6
00406df9  8bd4                 MOV EDX,ESP
00406dfb  8bcb                 MOV ECX,EBX
00406dfd  91                   XCHG EAX,ECX
00406dfe  e8b9c5ffff           CALL 0x004033bc
00406e03  81c400010000         ADD ESP,0x100
00406e09  5b                   POP EBX
00406e0a  c3                   RET
; undefined 1 bytes at 00406e0b

; ==== FUNCTION FUN_00406e0c entry=00406e0c sig=undefined __register FUN_00406e0c(LCID param_1, LCTYPE param_2, undefined4 * param_3, int * param_4)
00406e0c  55                   PUSH EBP
00406e0d  8bec                 MOV EBP,ESP
00406e0f  81c400ffffff         ADD ESP,0xffffff00
00406e15  53                   PUSH EBX
00406e16  56                   PUSH ESI
00406e17  8bf1                 MOV ESI,ECX
00406e19  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00406e1c  6800010000           PUSH 0x100
00406e21  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
00406e27  51                   PUSH ECX
00406e28  52                   PUSH EDX
00406e29  50                   PUSH EAX
00406e2a  e8b9e7ffff           CALL 0x004055e8
00406e2f  85c0                 TEST EAX,EAX
00406e31  7e12                 JLE 0x00406e45
00406e33  8bc8                 MOV ECX,EAX
00406e35  49                   DEC ECX
00406e36  8d9500ffffff         LEA EDX,[EBP + 0xffffff00]
00406e3c  8bc3                 MOV EAX,EBX
00406e3e  e879c5ffff           CALL 0x004033bc
00406e43  eb09                 JMP 0x00406e4e
00406e45  8bc3                 MOV EAX,EBX
00406e47  8bd6                 MOV EDX,ESI
00406e49  e8dac4ffff           CALL 0x00403328
00406e4e  5e                   POP ESI
00406e4f  5b                   POP EBX
00406e50  8be5                 MOV ESP,EBP
00406e52  5d                   POP EBP
00406e53  c20400               RET 0x4
; undefined 2 bytes at 00406e56

; ==== FUNCTION FUN_00406e58 entry=00406e58 sig=uint __register FUN_00406e58(LCID param_1, LCTYPE param_2, uint param_3)
00406e58  53                   PUSH EBX
00406e59  56                   PUSH ESI
00406e5a  57                   PUSH EDI
00406e5b  51                   PUSH ECX
00406e5c  8bd9                 MOV EBX,ECX
00406e5e  8bf2                 MOV ESI,EDX
00406e60  8bf8                 MOV EDI,EAX
00406e62  6a02                 PUSH 0x2
00406e64  8d442404             LEA EAX,[ESP + 0x4]
00406e68  50                   PUSH EAX
00406e69  56                   PUSH ESI
00406e6a  57                   PUSH EDI
00406e6b  e878e7ffff           CALL 0x004055e8
00406e70  85c0                 TEST EAX,EAX
00406e72  7e05                 JLE 0x00406e79
00406e74  8a0424               MOV AL,byte ptr [ESP]
00406e77  eb02                 JMP 0x00406e7b
00406e79  8bc3                 MOV EAX,EBX
00406e7b  5a                   POP EDX
00406e7c  5f                   POP EDI
00406e7d  5e                   POP ESI
00406e7e  5b                   POP EBX
00406e7f  c3                   RET

; ==== FUNCTION FUN_00406e80 entry=00406e80 sig=undefined __register FUN_00406e80(LCTYPE param_1, int param_2, int param_3, int * param_4, undefined4 param_5, int param_6)
00406e80  55                   PUSH EBP
00406e81  8bec                 MOV EBP,ESP
00406e83  51                   PUSH ECX
00406e84  53                   PUSH EBX
00406e85  56                   PUSH ESI
00406e86  57                   PUSH EDI
00406e87  894dfc               MOV dword ptr [EBP + -0x4],ECX
00406e8a  8bfa                 MOV EDI,EDX
00406e8c  8bf0                 MOV ESI,EAX
00406e8e  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00406e91  53                   PUSH EBX
00406e92  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00406e95  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
00406e98  33c9                 XOR ECX,ECX
00406e9a  8bd6                 MOV EDX,ESI
00406e9c  e86bffffff           CALL 0x00406e0c
00406ea1  833b00               CMP dword ptr [EBX],0x0
00406ea4  750d                 JNZ 0x00406eb3
00406ea6  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00406ea9  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00406eac  8bd3                 MOV EDX,EBX
00406eae  e8d1d8ffff           CALL 0x00404784
00406eb3  5f                   POP EDI
00406eb4  5e                   POP ESI
00406eb5  5b                   POP EBX
00406eb6  59                   POP ECX
00406eb7  5d                   POP EBP
00406eb8  c20800               RET 0x8
; undefined 1 bytes at 00406ebb

; ==== FUNCTION FUN_00406ebc entry=00406ebc sig=undefined __register FUN_00406ebc(void)
00406ebc  55                   PUSH EBP
00406ebd  8bec                 MOV EBP,ESP
00406ebf  33c9                 XOR ECX,ECX
00406ec1  51                   PUSH ECX
00406ec2  51                   PUSH ECX
00406ec3  51                   PUSH ECX
00406ec4  51                   PUSH ECX
00406ec5  51                   PUSH ECX
00406ec6  51                   PUSH ECX
00406ec7  53                   PUSH EBX
00406ec8  56                   PUSH ESI
00406ec9  57                   PUSH EDI
00406eca  33c0                 XOR EAX,EAX
00406ecc  55                   PUSH EBP
00406ecd  68cf6f4000           PUSH 0x406fcf
00406ed2  64ff30               PUSH dword ptr FS:[EAX]
00406ed5  648920               MOV dword ptr FS:[EAX],ESP
00406ed8  e82be7ffff           CALL 0x00405608
00406edd  8945fc               MOV dword ptr [EBP + -0x4],EAX
00406ee0  bb01000000           MOV EBX,0x1
00406ee5  be14e54000           MOV ESI,0x40e514
00406eea  bf44e54000           MOV EDI,0x40e544
00406eef  55                   PUSH EBP
00406ef0  6a0b                 PUSH 0xb
00406ef2  8d45f4               LEA EAX,[EBP + -0xc]
00406ef5  50                   PUSH EAX
00406ef6  b930d14000           MOV ECX,0x40d130
00406efb  8bd3                 MOV EDX,EBX
00406efd  4a                   DEC EDX
00406efe  8d4344               LEA EAX,[EBX + 0x44]
00406f01  48                   DEC EAX
00406f02  e879ffffff           CALL 0x00406e80
00406f07  59                   POP ECX
00406f08  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
00406f0b  8bc6                 MOV EAX,ESI
00406f0d  e816c4ffff           CALL 0x00403328
00406f12  55                   PUSH EBP
00406f13  6a0b                 PUSH 0xb
00406f15  8d45f0               LEA EAX,[EBP + -0x10]
00406f18  50                   PUSH EAX
00406f19  b960d14000           MOV ECX,0x40d160
00406f1e  8bd3                 MOV EDX,EBX
00406f20  4a                   DEC EDX
00406f21  8d4338               LEA EAX,[EBX + 0x38]
00406f24  48                   DEC EAX
00406f25  e856ffffff           CALL 0x00406e80
00406f2a  59                   POP ECX
00406f2b  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
00406f2e  8bc7                 MOV EAX,EDI
00406f30  e8f3c3ffff           CALL 0x00403328
00406f35  43                   INC EBX
00406f36  83c704               ADD EDI,0x4
00406f39  83c604               ADD ESI,0x4
00406f3c  83fb0d               CMP EBX,0xd
00406f3f  75ae                 JNZ 0x00406eef
00406f41  bb01000000           MOV EBX,0x1
00406f46  be74e54000           MOV ESI,0x40e574
00406f4b  bf90e54000           MOV EDI,0x40e590
00406f50  8d4305               LEA EAX,[EBX + 0x5]
00406f53  b907000000           MOV ECX,0x7
00406f58  99                   CDQ
00406f59  f7f9                 IDIV ECX
00406f5b  8955f8               MOV dword ptr [EBP + -0x8],EDX
00406f5e  55                   PUSH EBP
00406f5f  6a06                 PUSH 0x6
00406f61  8d45ec               LEA EAX,[EBP + -0x14]
00406f64  50                   PUSH EAX
00406f65  b990d14000           MOV ECX,0x40d190
00406f6a  8bd3                 MOV EDX,EBX
00406f6c  4a                   DEC EDX
00406f6d  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00406f70  83c031               ADD EAX,0x31
00406f73  e808ffffff           CALL 0x00406e80
00406f78  59                   POP ECX
00406f79  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
00406f7c  8bc6                 MOV EAX,ESI
00406f7e  e8a5c3ffff           CALL 0x00403328
00406f83  55                   PUSH EBP
00406f84  6a06                 PUSH 0x6
00406f86  8d45e8               LEA EAX,[EBP + -0x18]
00406f89  50                   PUSH EAX
00406f8a  b9acd14000           MOV ECX,0x40d1ac
00406f8f  8bd3                 MOV EDX,EBX
00406f91  4a                   DEC EDX
00406f92  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00406f95  83c02a               ADD EAX,0x2a
00406f98  e8e3feffff           CALL 0x00406e80
00406f9d  59                   POP ECX
00406f9e  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
00406fa1  8bc7                 MOV EAX,EDI
00406fa3  e880c3ffff           CALL 0x00403328
00406fa8  43                   INC EBX
00406fa9  83c704               ADD EDI,0x4
00406fac  83c604               ADD ESI,0x4
00406faf  83fb08               CMP EBX,0x8
00406fb2  759c                 JNZ 0x00406f50
00406fb4  33c0                 XOR EAX,EAX
00406fb6  5a                   POP EDX
00406fb7  59                   POP ECX
00406fb8  59                   POP ECX
00406fb9  648910               MOV dword ptr FS:[EAX],EDX
00406fbc  68d66f4000           PUSH 0x406fd6
00406fc1  8d45e8               LEA EAX,[EBP + -0x18]
00406fc4  ba04000000           MOV EDX,0x4
00406fc9  e82ac3ffff           CALL 0x004032f8
00406fce  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00406fcf sig=undefined4 __register thunk_FUN_00402cf8(void)
00406fcf  e924bdffff           JMP 0x00402cf8
; undefined 2 bytes at 00406fd4

; ==== FUNCTION FUN_00406fd6 entry=00406fd6 sig=undefined FUN_00406fd6(void)
00406fd6  5f                   POP EDI
00406fd7  5e                   POP ESI
00406fd8  5b                   POP EBX
00406fd9  8be5                 MOV ESP,EBP
00406fdb  5d                   POP EBP
00406fdc  c3                   RET
; undefined 3 bytes at 00406fdd

; ==== FUNCTION FUN_00406fe0 entry=00406fe0 sig=undefined FUN_00406fe0(void)
00406fe0  55                   PUSH EBP
00406fe1  8bec                 MOV EBP,ESP
00406fe3  53                   PUSH EBX
00406fe4  56                   PUSH ESI
00406fe5  33f6                 XOR ESI,ESI
00406fe7  bb01000000           MOV EBX,0x1
00406fec  eb06                 JMP 0x00406ff4
00406fee  83fb07               CMP EBX,0x7
00406ff1  741f                 JZ 0x00407012
00406ff3  43                   INC EBX
00406ff4  833c9db4e5400000     CMP dword ptr [EBX*0x4 + 0x40e5b4],0x0
00406ffc  75f0                 JNZ 0x00406fee
00406ffe  8d049db4e54000       LEA EAX,[EBX*0x4 + 0x40e5b4]
00407005  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00407008  e87fc4ffff           CALL 0x0040348c
0040700d  be01000000           MOV ESI,0x1
00407012  8bc6                 MOV EAX,ESI
00407014  5e                   POP ESI
00407015  5b                   POP EBX
00407016  5d                   POP EBP
00407017  c20400               RET 0x4
; undefined 2 bytes at 0040701a

; ==== FUNCTION FUN_0040701c entry=0040701c sig=undefined FUN_0040701c(void)
0040701c  55                   PUSH EBP
0040701d  8bec                 MOV EBP,ESP
0040701f  6a00                 PUSH 0x0
00407021  53                   PUSH EBX
00407022  56                   PUSH ESI
00407023  33c0                 XOR EAX,EAX
00407025  55                   PUSH EBP
00407026  6881704000           PUSH 0x407081
0040702b  64ff30               PUSH dword ptr FS:[EAX]
0040702e  648920               MOV dword ptr FS:[EAX],ESP
00407031  33f6                 XOR ESI,ESI
00407033  bb01000000           MOV EBX,0x1
00407038  eb06                 JMP 0x00407040
0040703a  83fb07               CMP EBX,0x7
0040703d  742c                 JZ 0x0040706b
0040703f  43                   INC EBX
00407040  833c9dd0e54000ff     CMP dword ptr [EBX*0x4 + 0x40e5d0],-0x1
00407048  75f0                 JNZ 0x0040703a
0040704a  8d45fc               LEA EAX,[EBP + -0x4]
0040704d  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00407050  e837c4ffff           CALL 0x0040348c
00407055  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00407058  33d2                 XOR EDX,EDX
0040705a  e8cdf4ffff           CALL 0x0040652c
0040705f  89049dd0e54000       MOV dword ptr [EBX*0x4 + 0x40e5d0],EAX
00407066  be01000000           MOV ESI,0x1
0040706b  33c0                 XOR EAX,EAX
0040706d  5a                   POP EDX
0040706e  59                   POP ECX
0040706f  59                   POP ECX
00407070  648910               MOV dword ptr FS:[EAX],EDX
00407073  6888704000           PUSH 0x407088
00407078  8d45fc               LEA EAX,[EBP + -0x4]
0040707b  e854c2ffff           CALL 0x004032d4
00407080  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00407081 sig=undefined4 __register thunk_FUN_00402cf8(void)
00407081  e972bcffff           JMP 0x00402cf8
; undefined 2 bytes at 00407086

; ==== FUNCTION FUN_00407088 entry=00407088 sig=undefined FUN_00407088(void)
00407088  8bc6                 MOV EAX,ESI
0040708a  5e                   POP ESI
0040708b  5b                   POP EBX
0040708c  59                   POP ECX
0040708d  5d                   POP EBP
0040708e  c20400               RET 0x4
; undefined 3 bytes at 00407091

; ==== FUNCTION FUN_00407094 entry=00407094 sig=undefined __register FUN_00407094(void)
00407094  55                   PUSH EBP
00407095  8bec                 MOV EBP,ESP
00407097  6a00                 PUSH 0x0
00407099  56                   PUSH ESI
0040709a  33c0                 XOR EAX,EAX
0040709c  55                   PUSH EBP
0040709d  682b714000           PUSH 0x40712b
004070a2  64ff30               PUSH dword ptr FS:[EAX]
004070a5  648920               MOV dword ptr FS:[EAX],ESP
004070a8  8d45fc               LEA EAX,[EBP + -0x4]
004070ab  50                   PUSH EAX
004070ac  e857e5ffff           CALL 0x00405608
004070b1  b940714000           MOV ECX,0x407140
004070b6  ba0b100000           MOV EDX,0x100b
004070bb  e84cfdffff           CALL 0x00406e0c
004070c0  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004070c3  ba01000000           MOV EDX,0x1
004070c8  e85ff4ffff           CALL 0x0040652c
004070cd  8bf0                 MOV ESI,EAX
004070cf  8bc6                 MOV EAX,ESI
004070d1  83c0fd               ADD EAX,-0x3
004070d4  83e803               SUB EAX,0x3
004070d7  733c                 JNC 0x00407115
004070d9  6a04                 PUSH 0x4
004070db  56                   PUSH ESI
004070dc  e827e5ffff           CALL 0x00405608
004070e1  50                   PUSH EAX
004070e2  68e06f4000           PUSH 0x406fe0
004070e7  e8cce4ffff           CALL 0x004055b8
004070ec  ba07000000           MOV EDX,0x7
004070f1  b8d4e54000           MOV EAX,0x40e5d4
004070f6  c700ffffffff         MOV dword ptr [EAX],0xffffffff
004070fc  83c004               ADD EAX,0x4
004070ff  4a                   DEC EDX
00407100  75f4                 JNZ 0x004070f6
00407102  6a03                 PUSH 0x3
00407104  56                   PUSH ESI
00407105  e8fee4ffff           CALL 0x00405608
0040710a  50                   PUSH EAX
0040710b  681c704000           PUSH 0x40701c
00407110  e8a3e4ffff           CALL 0x004055b8
00407115  33c0                 XOR EAX,EAX
00407117  5a                   POP EDX
00407118  59                   POP ECX
00407119  59                   POP ECX
0040711a  648910               MOV dword ptr FS:[EAX],EDX
0040711d  6832714000           PUSH 0x407132
00407122  8d45fc               LEA EAX,[EBP + -0x4]
00407125  e8aac1ffff           CALL 0x004032d4
0040712a  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040712b sig=undefined4 __register thunk_FUN_00402cf8(void)
0040712b  e9c8bbffff           JMP 0x00402cf8
; undefined 2 bytes at 00407130

; ==== FUNCTION FUN_00407132 entry=00407132 sig=undefined FUN_00407132(void)
00407132  5e                   POP ESI
00407133  59                   POP ECX
00407134  5d                   POP EBP
00407135  c3                   RET
; undefined 14 bytes at 00407136

; ==== FUNCTION FUN_00407144 entry=00407144 sig=undefined __register FUN_00407144(undefined4 * param_1, int * param_2)
00407144  55                   PUSH EBP
00407145  8bec                 MOV EBP,ESP
00407147  33c9                 XOR ECX,ECX
00407149  51                   PUSH ECX
0040714a  51                   PUSH ECX
0040714b  51                   PUSH ECX
0040714c  51                   PUSH ECX
0040714d  53                   PUSH EBX
0040714e  56                   PUSH ESI
0040714f  57                   PUSH EDI
00407150  8bfa                 MOV EDI,EDX
00407152  8bf0                 MOV ESI,EAX
00407154  33c0                 XOR EAX,EAX
00407156  55                   PUSH EBP
00407157  6806734000           PUSH 0x407306
0040715c  64ff30               PUSH dword ptr FS:[EAX]
0040715f  648920               MOV dword ptr FS:[EAX],ESP
00407162  bb01000000           MOV EBX,0x1
00407167  8bc7                 MOV EAX,EDI
00407169  e866c1ffff           CALL 0x004032d4
0040716e  8d45fc               LEA EAX,[EBP + -0x4]
00407171  50                   PUSH EAX
00407172  e891e4ffff           CALL 0x00405608
00407177  b91c734000           MOV ECX,0x40731c
0040717c  ba09100000           MOV EDX,0x1009
00407181  e886fcffff           CALL 0x00406e0c
00407186  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00407189  ba01000000           MOV EDX,0x1
0040718e  e899f3ffff           CALL 0x0040652c
00407193  83c0fd               ADD EAX,-0x3
00407196  83e803               SUB EAX,0x3
00407199  0f823d010000         JC 0x004072dc
0040719f  66a1b0e54000         MOV AX,[0x0040e5b0]
004071a5  6683e804             SUB AX,0x4
004071a9  740d                 JZ 0x004071b8
004071ab  83c0f3               ADD EAX,-0xd
004071ae  6683e802             SUB AX,0x2
004071b2  7204                 JC 0x004071b8
004071b4  33c0                 XOR EAX,EAX
004071b6  eb02                 JMP 0x004071ba
004071b8  b001                 MOV AL,0x1
004071ba  84c0                 TEST AL,AL
004071bc  7435                 JZ 0x004071f3
004071be  eb23                 JMP 0x004071e3
004071c0  8a441eff             MOV AL,byte ptr [ESI + EBX*0x1 + -0x1]
004071c4  2c47                 SUB AL,0x47
004071c6  741a                 JZ 0x004071e2
004071c8  2c20                 SUB AL,0x20
004071ca  7416                 JZ 0x004071e2
004071cc  8d45f8               LEA EAX,[EBP + -0x8]
004071cf  8a541eff             MOV DL,byte ptr [ESI + EBX*0x1 + -0x1]
004071d3  e8a4c2ffff           CALL 0x0040347c
004071d8  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
004071db  8bc7                 MOV EAX,EDI
004071dd  e856c3ffff           CALL 0x00403538
004071e2  43                   INC EBX
004071e3  8bc6                 MOV EAX,ESI
004071e5  e846c3ffff           CALL 0x00403530
004071ea  3bd8                 CMP EBX,EAX
004071ec  7ed2                 JLE 0x004071c0
004071ee  e9f8000000           JMP 0x004072eb
004071f3  8bc7                 MOV EAX,EDI
004071f5  8bd6                 MOV EDX,ESI
004071f7  e82cc1ffff           CALL 0x00403328
004071fc  e9ea000000           JMP 0x004072eb
00407201  8a441eff             MOV AL,byte ptr [ESI + EBX*0x1 + -0x1]
00407205  25ff000000           AND EAX,0xff
0040720a  0fa305e0d04000       BT [0x40d0e0],EAX
00407211  7324                 JNC 0x00407237
00407213  8d45f4               LEA EAX,[EBP + -0xc]
00407216  50                   PUSH EAX
00407217  b902000000           MOV ECX,0x2
0040721c  8bd3                 MOV EDX,EBX
0040721e  8bc6                 MOV EAX,ESI
00407220  e88fc4ffff           CALL 0x004036b4
00407225  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
00407228  8bc7                 MOV EAX,EDI
0040722a  e809c3ffff           CALL 0x00403538
0040722f  83c302               ADD EBX,0x2
00407232  e9a5000000           JMP 0x004072dc
00407237  ba20734000           MOV EDX,0x407320
0040723c  8d441eff             LEA EAX,[ESI + EBX*0x1 + -0x1]
00407240  b902000000           MOV ECX,0x2
00407245  e84ef5ffff           CALL 0x00406798
0040724a  85c0                 TEST EAX,EAX
0040724c  750f                 JNZ 0x0040725d
0040724e  8bc7                 MOV EAX,EDI
00407250  ba2c734000           MOV EDX,0x40732c
00407255  e8dec2ffff           CALL 0x00403538
0040725a  43                   INC EBX
0040725b  eb7e                 JMP 0x004072db
0040725d  ba30734000           MOV EDX,0x407330
00407262  8d441eff             LEA EAX,[ESI + EBX*0x1 + -0x1]
00407266  b904000000           MOV ECX,0x4
0040726b  e828f5ffff           CALL 0x00406798
00407270  85c0                 TEST EAX,EAX
00407272  7511                 JNZ 0x00407285
00407274  8bc7                 MOV EAX,EDI
00407276  ba40734000           MOV EDX,0x407340
0040727b  e8b8c2ffff           CALL 0x00403538
00407280  83c303               ADD EBX,0x3
00407283  eb56                 JMP 0x004072db
00407285  ba48734000           MOV EDX,0x407348
0040728a  8d441eff             LEA EAX,[ESI + EBX*0x1 + -0x1]
0040728e  b902000000           MOV ECX,0x2
00407293  e800f5ffff           CALL 0x00406798
00407298  85c0                 TEST EAX,EAX
0040729a  750f                 JNZ 0x004072ab
0040729c  8bc7                 MOV EAX,EDI
0040729e  ba54734000           MOV EDX,0x407354
004072a3  e890c2ffff           CALL 0x00403538
004072a8  43                   INC EBX
004072a9  eb30                 JMP 0x004072db
004072ab  8a441eff             MOV AL,byte ptr [ESI + EBX*0x1 + -0x1]
004072af  2c59                 SUB AL,0x59
004072b1  7404                 JZ 0x004072b7
004072b3  2c20                 SUB AL,0x20
004072b5  750e                 JNZ 0x004072c5
004072b7  8bc7                 MOV EAX,EDI
004072b9  ba60734000           MOV EDX,0x407360
004072be  e875c2ffff           CALL 0x00403538
004072c3  eb16                 JMP 0x004072db
004072c5  8d45f0               LEA EAX,[EBP + -0x10]
004072c8  8a541eff             MOV DL,byte ptr [ESI + EBX*0x1 + -0x1]
004072cc  e8abc1ffff           CALL 0x0040347c
004072d1  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
004072d4  8bc7                 MOV EAX,EDI
004072d6  e85dc2ffff           CALL 0x00403538
004072db  43                   INC EBX
004072dc  8bc6                 MOV EAX,ESI
004072de  e84dc2ffff           CALL 0x00403530
004072e3  3bd8                 CMP EBX,EAX
004072e5  0f8e16ffffff         JLE 0x00407201
004072eb  33c0                 XOR EAX,EAX
004072ed  5a                   POP EDX
004072ee  59                   POP ECX
004072ef  59                   POP ECX
004072f0  648910               MOV dword ptr FS:[EAX],EDX
004072f3  680d734000           PUSH 0x40730d
004072f8  8d45f0               LEA EAX,[EBP + -0x10]
004072fb  ba04000000           MOV EDX,0x4
00407300  e8f3bfffff           CALL 0x004032f8
00407305  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00407306 sig=undefined4 __register thunk_FUN_00402cf8(void)
00407306  e9edb9ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040730b

; ==== FUNCTION FUN_0040730d entry=0040730d sig=undefined FUN_0040730d(void)
0040730d  5f                   POP EDI
0040730e  5e                   POP ESI
0040730f  5b                   POP EBX
00407310  8be5                 MOV ESP,EBP
00407312  5d                   POP EBP
00407313  c3                   RET
; undefined 76 bytes at 00407314

; ==== FUNCTION FUN_00407360 entry=00407360 sig=undefined FUN_00407360(void)
00407360  650000               ADD byte ptr GS:[EAX],AL
00407363  0085c074052d         ADD byte ptr [EBP + 0x2d0574c0],AL
00407369  0010                 ADD byte ptr [EAX],DL
0040736b  0000                 ADD byte ptr [EAX],AL
0040736d  c3                   RET
; undefined 2 bytes at 0040736e

; ==== FUNCTION FUN_00407370 entry=00407370 sig=undefined __register FUN_00407370(int * param_1, LPCVOID param_2, byte * param_3, byte * param_4)
00407370  55                   PUSH EBP
00407371  8bec                 MOV EBP,ESP
00407373  81c4a8fbffff         ADD ESP,0xfffffba8
00407379  53                   PUSH EBX
0040737a  56                   PUSH ESI
0040737b  57                   PUSH EDI
0040737c  894dfc               MOV dword ptr [EBP + -0x4],ECX
0040737f  8bda                 MOV EBX,EDX
00407381  8bf0                 MOV ESI,EAX
00407383  6a1c                 PUSH 0x1c
00407385  8d85d0fcffff         LEA EAX,[EBP + 0xfffffcd0]
0040738b  50                   PUSH EAX
0040738c  53                   PUSH EBX
0040738d  e8aee2ffff           CALL 0x00405640
00407392  81bde0fcffff00100000 CMP dword ptr [EBP + 0xfffffce0],0x1000
0040739c  751c                 JNZ 0x004073ba
0040739e  6805010000           PUSH 0x105
004073a3  8d85eefdffff         LEA EAX,[EBP + 0xfffffdee]
004073a9  50                   PUSH EAX
004073aa  8b85d4fcffff         MOV EAX,dword ptr [EBP + 0xfffffcd4]
004073b0  50                   PUSH EAX
004073b1  e83ae2ffff           CALL 0x004055f0
004073b6  85c0                 TEST EAX,EAX
004073b8  7523                 JNZ 0x004073dd
004073ba  6805010000           PUSH 0x105
004073bf  8d85eefdffff         LEA EAX,[EBP + 0xfffffdee]
004073c5  50                   PUSH EAX
004073c6  a1d4e44000           MOV EAX,[0x0040e4d4]
004073cb  50                   PUSH EAX
004073cc  e81fe2ffff           CALL 0x004055f0
004073d1  8bc3                 MOV EAX,EBX
004073d3  e88cffffff           CALL 0x00407364
004073d8  8945f8               MOV dword ptr [EBP + -0x8],EAX
004073db  eb09                 JMP 0x004073e6
004073dd  2b9dd4fcffff         SUB EBX,dword ptr [EBP + 0xfffffcd4]
004073e3  895df8               MOV dword ptr [EBP + -0x8],EBX
004073e6  8d85eefdffff         LEA EAX,[EBP + 0xfffffdee]
004073ec  b25c                 MOV DL,0x5c
004073ee  e8ad0a0000           CALL 0x00407ea0
004073f3  8bd0                 MOV EDX,EAX
004073f5  42                   INC EDX
004073f6  8d85f3feffff         LEA EAX,[EBP + 0xfffffef3]
004073fc  b904010000           MOV ECX,0x104
00407401  e85ef3ffff           CALL 0x00406764
00407406  bbf0744000           MOV EBX,0x4074f0
0040740b  bff0744000           MOV EDI,0x4074f0
00407410  8bc6                 MOV EAX,ESI
00407412  8b1570594000         MOV EDX,dword ptr [0x00405970]
00407418  e8bbb5ffff           CALL 0x004029d8
0040741d  84c0                 TEST AL,AL
0040741f  7421                 JZ 0x00407442
00407421  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00407424  e847c2ffff           CALL 0x00403670
00407429  8bd8                 MOV EBX,EAX
0040742b  8bc3                 MOV EAX,EBX
0040742d  e8def2ffff           CALL 0x00406710
00407432  85c0                 TEST EAX,EAX
00407434  740c                 JZ 0x00407442
00407436  807c03ff2e           CMP byte ptr [EBX + EAX*0x1 + -0x1],0x2e
0040743b  7405                 JZ 0x00407442
0040743d  bff4744000           MOV EDI,0x4074f4
00407442  6800010000           PUSH 0x100
00407447  8d85eefcffff         LEA EAX,[EBP + 0xfffffcee]
0040744d  50                   PUSH EAX
0040744e  a150d44000           MOV EAX,[0x0040d450]
00407453  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00407456  50                   PUSH EAX
00407457  a1d4e44000           MOV EAX,[0x0040e4d4]
0040745c  e8dbcdffff           CALL 0x0040423c
00407461  50                   PUSH EAX
00407462  e801e2ffff           CALL 0x00405668
00407467  8d95a8fbffff         LEA EDX,[EBP + 0xfffffba8]
0040746d  8b06                 MOV EAX,dword ptr [ESI]
0040746f  e880b4ffff           CALL 0x004028f4
00407474  8d85a8fbffff         LEA EAX,[EBP + 0xfffffba8]
0040747a  8985a8fcffff         MOV dword ptr [EBP + 0xfffffca8],EAX
00407480  c685acfcffff04       MOV byte ptr [EBP + 0xfffffcac],0x4
00407487  8d85f3feffff         LEA EAX,[EBP + 0xfffffef3]
0040748d  8985b0fcffff         MOV dword ptr [EBP + 0xfffffcb0],EAX
00407493  c685b4fcffff06       MOV byte ptr [EBP + 0xfffffcb4],0x6
0040749a  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040749d  8985b8fcffff         MOV dword ptr [EBP + 0xfffffcb8],EAX
004074a3  c685bcfcffff05       MOV byte ptr [EBP + 0xfffffcbc],0x5
004074aa  899dc0fcffff         MOV dword ptr [EBP + 0xfffffcc0],EBX
004074b0  c685c4fcffff06       MOV byte ptr [EBP + 0xfffffcc4],0x6
004074b7  89bdc8fcffff         MOV dword ptr [EBP + 0xfffffcc8],EDI
004074bd  c685ccfcffff06       MOV byte ptr [EBP + 0xfffffccc],0x6
004074c4  8d85a8fcffff         LEA EAX,[EBP + 0xfffffca8]
004074ca  50                   PUSH EAX
004074cb  6a04                 PUSH 0x4
004074cd  8d8deefcffff         LEA ECX,[EBP + 0xfffffcee]
004074d3  8b5508               MOV EDX,dword ptr [EBP + 0x8]
004074d6  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004074d9  e8d2f7ffff           CALL 0x00406cb0
004074de  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004074e1  e82af2ffff           CALL 0x00406710
004074e6  5f                   POP EDI
004074e7  5e                   POP ESI
004074e8  5b                   POP EBX
004074e9  8be5                 MOV ESP,EBP
004074eb  5d                   POP EBP
004074ec  c20400               RET 0x4
; undefined 9 bytes at 004074ef

; ==== FUNCTION FUN_004074f8 entry=004074f8 sig=undefined __register FUN_004074f8(int * param_1, LPCVOID param_2)
004074f8  81c4c0fbffff         ADD ESP,0xfffffbc0
004074fe  6800040000           PUSH 0x400
00407503  8d4c2444             LEA ECX,[ESP + 0x44]
00407507  e864feffff           CALL 0x00407370
0040750c  a1fcd34000           MOV EAX,[0x0040d3fc]
00407511  803800               CMP byte ptr [EAX],0x0
00407514  741a                 JZ 0x00407530
00407516  8d542440             LEA EDX,[ESP + 0x40]
0040751a  a140d34000           MOV EAX,[0x0040d340]
0040751f  e86cd7ffff           CALL 0x00404c90
00407524  e8ead6ffff           CALL 0x00404c13
00407529  e826b1ffff           CALL 0x00402654
0040752e  eb36                 JMP 0x00407566
00407530  6a40                 PUSH 0x40
00407532  8d442404             LEA EAX,[ESP + 0x4]
00407536  50                   PUSH EAX
00407537  a120d34000           MOV EAX,[0x0040d320]
0040753c  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040753f  50                   PUSH EAX
00407540  a1d4e44000           MOV EAX,[0x0040e4d4]
00407545  e8f2ccffff           CALL 0x0040423c
0040754a  50                   PUSH EAX
0040754b  e818e1ffff           CALL 0x00405668
00407550  6810200000           PUSH 0x2010
00407555  8d442404             LEA EAX,[ESP + 0x4]
00407559  50                   PUSH EAX
0040755a  8d442448             LEA EAX,[ESP + 0x48]
0040755e  50                   PUSH EAX
0040755f  6a00                 PUSH 0x0
00407561  e80ae1ffff           CALL 0x00405670
00407566  81c440040000         ADD ESP,0x440
0040756c  c3                   RET
; undefined 3 bytes at 0040756d

; ==== FUNCTION FUN_00407570 entry=00407570 sig=int * __register FUN_00407570(int * param_1, char param_2, undefined4 * param_3)
00407570  53                   PUSH EBX
00407571  56                   PUSH ESI
00407572  57                   PUSH EDI
00407573  84d2                 TEST DL,DL
00407575  7408                 JZ 0x0040757f
00407577  83c4f0               ADD ESP,-0x10
0040757a  e8f5b4ffff           CALL 0x00402a74
0040757f  8bf1                 MOV ESI,ECX
00407581  8bda                 MOV EBX,EDX
00407583  8bf8                 MOV EDI,EAX
00407585  8d4704               LEA EAX,[EDI + 0x4]
00407588  8bd6                 MOV EDX,ESI
0040758a  e899bdffff           CALL 0x00403328
0040758f  8bc7                 MOV EAX,EDI
00407591  84db                 TEST BL,BL
00407593  740f                 JZ 0x004075a4
00407595  e832b5ffff           CALL 0x00402acc
0040759a  648f0500000000       POP dword ptr FS:[0x0]
004075a1  83c40c               ADD ESP,0xc
004075a4  8bc7                 MOV EAX,EDI
004075a6  5f                   POP EDI
004075a7  5e                   POP ESI
004075a8  5b                   POP EBX
004075a9  c3                   RET
; undefined 2 bytes at 004075aa

; ==== FUNCTION FUN_004075ac entry=004075ac sig=undefined __register FUN_004075ac(int param_1, char param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
004075ac  55                   PUSH EBP
004075ad  8bec                 MOV EBP,ESP
004075af  6a00                 PUSH 0x0
004075b1  53                   PUSH EBX
004075b2  56                   PUSH ESI
004075b3  57                   PUSH EDI
004075b4  84d2                 TEST DL,DL
004075b6  7408                 JZ 0x004075c0
004075b8  83c4f0               ADD ESP,-0x10
004075bb  e8b4b4ffff           CALL 0x00402a74
004075c0  8bf1                 MOV ESI,ECX
004075c2  8bda                 MOV EBX,EDX
004075c4  8bf8                 MOV EDI,EAX
004075c6  33c0                 XOR EAX,EAX
004075c8  55                   PUSH EBP
004075c9  6806764000           PUSH 0x407606
004075ce  64ff30               PUSH dword ptr FS:[EAX]
004075d1  648920               MOV dword ptr FS:[EAX],ESP
004075d4  8d45fc               LEA EAX,[EBP + -0x4]
004075d7  50                   PUSH EAX
004075d8  8b550c               MOV EDX,dword ptr [EBP + 0xc]
004075db  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004075de  8bc6                 MOV EAX,ESI
004075e0  e8fff6ffff           CALL 0x00406ce4
004075e5  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
004075e8  8d4704               LEA EAX,[EDI + 0x4]
004075eb  e838bdffff           CALL 0x00403328
004075f0  33c0                 XOR EAX,EAX
004075f2  5a                   POP EDX
004075f3  59                   POP ECX
004075f4  59                   POP ECX
004075f5  648910               MOV dword ptr FS:[EAX],EDX
004075f8  680d764000           PUSH 0x40760d
004075fd  8d45fc               LEA EAX,[EBP + -0x4]
00407600  e8cfbcffff           CALL 0x004032d4
00407605  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00407606 sig=undefined4 __register thunk_FUN_00402cf8(void)
00407606  e9edb6ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040760b

; ==== FUNCTION FUN_0040760d entry=0040760d sig=undefined FUN_0040760d(void)
0040760d  8bc7                 MOV EAX,EDI
0040760f  84db                 TEST BL,BL
00407611  740f                 JZ 0x00407622
00407613  e8b4b4ffff           CALL 0x00402acc
00407618  648f0500000000       POP dword ptr FS:[0x0]
0040761f  83c40c               ADD ESP,0xc
00407622  8bc7                 MOV EAX,EDI
00407624  5f                   POP EDI
00407625  5e                   POP ESI
00407626  5b                   POP EBX
00407627  59                   POP ECX
00407628  5d                   POP EBP
00407629  c20800               RET 0x8

; ==== FUNCTION FUN_0040762c entry=0040762c sig=int * __register FUN_0040762c(int * param_1, char param_2, undefined4 * param_3)
0040762c  53                   PUSH EBX
0040762d  56                   PUSH ESI
0040762e  57                   PUSH EDI
0040762f  84d2                 TEST DL,DL
00407631  7408                 JZ 0x0040763b
00407633  83c4f0               ADD ESP,-0x10
00407636  e839b4ffff           CALL 0x00402a74
0040763b  8bf1                 MOV ESI,ECX
0040763d  8bda                 MOV EBX,EDX
0040763f  8bf8                 MOV EDI,EAX
00407641  8d5704               LEA EDX,[EDI + 0x4]
00407644  8bc6                 MOV EAX,ESI
00407646  e839d1ffff           CALL 0x00404784
0040764b  8bc7                 MOV EAX,EDI
0040764d  84db                 TEST BL,BL
0040764f  740f                 JZ 0x00407660
00407651  e876b4ffff           CALL 0x00402acc
00407656  648f0500000000       POP dword ptr FS:[0x0]
0040765d  83c40c               ADD ESP,0xc
00407660  8bc7                 MOV EAX,EDI
00407662  5f                   POP EDI
00407663  5e                   POP ESI
00407664  5b                   POP EBX
00407665  c3                   RET
; undefined 2 bytes at 00407666

; ==== FUNCTION FUN_00407668 entry=00407668 sig=undefined __register FUN_00407668(int param_1, char param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5)
00407668  55                   PUSH EBP
00407669  8bec                 MOV EBP,ESP
0040766b  6a00                 PUSH 0x0
0040766d  6a00                 PUSH 0x0
0040766f  53                   PUSH EBX
00407670  56                   PUSH ESI
00407671  57                   PUSH EDI
00407672  84d2                 TEST DL,DL
00407674  7408                 JZ 0x0040767e
00407676  83c4f0               ADD ESP,-0x10
00407679  e8f6b3ffff           CALL 0x00402a74
0040767e  8bf1                 MOV ESI,ECX
00407680  8bda                 MOV EBX,EDX
00407682  8bf8                 MOV EDI,EAX
00407684  33c0                 XOR EAX,EAX
00407686  55                   PUSH EBP
00407687  68d4764000           PUSH 0x4076d4
0040768c  64ff30               PUSH dword ptr FS:[EAX]
0040768f  648920               MOV dword ptr FS:[EAX],ESP
00407692  8d45fc               LEA EAX,[EBP + -0x4]
00407695  50                   PUSH EAX
00407696  8d55f8               LEA EDX,[EBP + -0x8]
00407699  8bc6                 MOV EAX,ESI
0040769b  e8e4d0ffff           CALL 0x00404784
004076a0  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004076a3  8b550c               MOV EDX,dword ptr [EBP + 0xc]
004076a6  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004076a9  e836f6ffff           CALL 0x00406ce4
004076ae  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
004076b1  8d4704               LEA EAX,[EDI + 0x4]
004076b4  e86fbcffff           CALL 0x00403328
004076b9  33c0                 XOR EAX,EAX
004076bb  5a                   POP EDX
004076bc  59                   POP ECX
004076bd  59                   POP ECX
004076be  648910               MOV dword ptr FS:[EAX],EDX
004076c1  68db764000           PUSH 0x4076db
004076c6  8d45f8               LEA EAX,[EBP + -0x8]
004076c9  ba02000000           MOV EDX,0x2
004076ce  e825bcffff           CALL 0x004032f8
004076d3  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=004076d4 sig=undefined4 __register thunk_FUN_00402cf8(void)
004076d4  e91fb6ffff           JMP 0x00402cf8
; undefined 2 bytes at 004076d9

; ==== FUNCTION FUN_004076db entry=004076db sig=undefined FUN_004076db(void)
004076db  8bc7                 MOV EAX,EDI
004076dd  84db                 TEST BL,BL
004076df  740f                 JZ 0x004076f0
004076e1  e8e6b3ffff           CALL 0x00402acc
004076e6  648f0500000000       POP dword ptr FS:[0x0]
004076ed  83c40c               ADD ESP,0xc
004076f0  8bc7                 MOV EAX,EDI
004076f2  5f                   POP EDI
004076f3  5e                   POP ESI
004076f4  5b                   POP EBX
004076f5  59                   POP ECX
004076f6  59                   POP ECX
004076f7  5d                   POP EBP
004076f8  c20800               RET 0x8
; undefined 1 bytes at 004076fb

; ==== FUNCTION EHeapException.FreeInstance entry=004076fc sig=undefined EHeapException.FreeInstance(void)
004076fc  80780c00             CMP byte ptr [EAX + 0xc],0x0
00407700  7405                 JZ 0x00407707
00407702  e815b2ffff           CALL 0x0040291c
00407707  c3                   RET
00407708  addr 0040770c
; undefined 28 bytes at 0040770c

; ==== FUNCTION FUN_00407728 entry=00407728 sig=undefined __register FUN_00407728(void)
00407728  53                   PUSH EBX
00407729  56                   PUSH ESI
0040772a  83c4f8               ADD ESP,-0x8
0040772d  33db                 XOR EBX,EBX
0040772f  e850afffff           CALL 0x00402684
00407734  8bf0                 MOV ESI,EAX
00407736  eb01                 JMP 0x00407739
00407738  43                   INC EBX
00407739  83fb06               CMP EBX,0x6
0040773c  7f09                 JG 0x00407747
0040773e  3b34ddc8d14000       CMP ESI,dword ptr [EBX*0x8 + 0x40d1c8]
00407745  75f1                 JNZ 0x00407738
00407747  83fb06               CMP EBX,0x6
0040774a  7f15                 JG 0x00407761
0040774c  8b0cddccd14000       MOV ECX,dword ptr [EBX*0x8 + 0x40d1cc]
00407753  b201                 MOV DL,0x1
00407755  a1905a4000           MOV EAX,[0x00405a90]
0040775a  e811feffff           CALL 0x00407570
0040775f  eb1d                 JMP 0x0040777e
00407761  893424               MOV dword ptr [ESP],ESI
00407764  c644240400           MOV byte ptr [ESP + 0x4],0x0
00407769  54                   PUSH ESP
0040776a  6a00                 PUSH 0x0
0040776c  8b0d1cd34000         MOV ECX,dword ptr [0x0040d31c]
00407772  b201                 MOV DL,0x1
00407774  a1905a4000           MOV EAX,[0x00405a90]
00407779  e8eafeffff           CALL 0x00407668
0040777e  89700c               MOV dword ptr [EAX + 0xc],ESI
00407781  59                   POP ECX
00407782  5a                   POP EDX
00407783  5e                   POP ESI
00407784  5b                   POP EBX
00407785  c3                   RET
; undefined 2 bytes at 00407786
00407788  addr 0040778c
; undefined 28 bytes at 0040778c

; ==== FUNCTION FUN_004077a8 entry=004077a8 sig=undefined FUN_004077a8(void)
004077a8  53                   PUSH EBX
004077a9  8bda                 MOV EBX,EDX
004077ab  8bd0                 MOV EDX,EAX
004077ad  4a                   DEC EDX
004077ae  740b                 JZ 0x004077bb
004077b0  4a                   DEC EDX
004077b1  740f                 JZ 0x004077c2
004077b3  4a                   DEC EDX
004077b4  83ea16               SUB EDX,0x16
004077b7  7210                 JC 0x004077c9
004077b9  eb23                 JMP 0x004077de
004077bb  a1f8e54000           MOV EAX,[0x0040e5f8]
004077c0  eb21                 JMP 0x004077e3
004077c2  a1fce54000           MOV EAX,[0x0040e5fc]
004077c7  eb1a                 JMP 0x004077e3
004077c9  8d04c5e8d14000       LEA EAX,[EAX*0x8 + 0x40d1e8]
004077d0  8b4804               MOV ECX,dword ptr [EAX + 0x4]
004077d3  8b00                 MOV EAX,dword ptr [EAX]
004077d5  b201                 MOV DL,0x1
004077d7  e894fdffff           CALL 0x00407570
004077dc  eb05                 JMP 0x004077e3
004077de  e845ffffff           CALL 0x00407728
004077e3  53                   PUSH EBX
004077e4  e947b5ffff           JMP 0x00402d30
; undefined 3 bytes at 004077e9

; ==== FUNCTION FUN_004077ec entry=004077ec sig=undefined __register FUN_004077ec(int param_1, undefined4 param_2, undefined4 param_3)
004077ec  55                   PUSH EBP
004077ed  8bec                 MOV EBP,ESP
004077ef  83c4e0               ADD ESP,-0x20
004077f2  53                   PUSH EBX
004077f3  56                   PUSH ESI
004077f4  57                   PUSH EDI
004077f5  33db                 XOR EBX,EBX
004077f7  895de0               MOV dword ptr [EBP + -0x20],EBX
004077fa  895dfc               MOV dword ptr [EBP + -0x4],EBX
004077fd  8bf9                 MOV EDI,ECX
004077ff  8bf2                 MOV ESI,EDX
00407801  8bd8                 MOV EBX,EAX
00407803  33c0                 XOR EAX,EAX
00407805  55                   PUSH EBP
00407806  6888784000           PUSH 0x407888
0040780b  64ff30               PUSH dword ptr FS:[EAX]
0040780e  648920               MOV dword ptr FS:[EAX],ESP
00407811  85db                 TEST EBX,EBX
00407813  740c                 JZ 0x00407821
00407815  8d45fc               LEA EAX,[EBP + -0x4]
00407818  8bd3                 MOV EDX,EBX
0040781a  e84dbbffff           CALL 0x0040336c
0040781f  eb0d                 JMP 0x0040782e
00407821  8d55fc               LEA EDX,[EBP + -0x4]
00407824  a1f0d34000           MOV EAX,[0x0040d3f0]
00407829  e856cfffff           CALL 0x00404784
0040782e  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00407831  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00407834  c645e80b             MOV byte ptr [EBP + -0x18],0xb
00407838  8975ec               MOV dword ptr [EBP + -0x14],ESI
0040783b  c645f00b             MOV byte ptr [EBP + -0x10],0xb
0040783f  897df4               MOV dword ptr [EBP + -0xc],EDI
00407842  c645f800             MOV byte ptr [EBP + -0x8],0x0
00407846  8d45e4               LEA EAX,[EBP + -0x1c]
00407849  50                   PUSH EAX
0040784a  6a02                 PUSH 0x2
0040784c  8d55e0               LEA EDX,[EBP + -0x20]
0040784f  a11cd44000           MOV EAX,[0x0040d41c]
00407854  e82bcfffff           CALL 0x00404784
00407859  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
0040785c  b201                 MOV DL,0x1
0040785e  a198614000           MOV EAX,[0x00406198]
00407863  e844fdffff           CALL 0x004075ac
00407868  8bd8                 MOV EBX,EAX
0040786a  33c0                 XOR EAX,EAX
0040786c  5a                   POP EDX
0040786d  59                   POP ECX
0040786e  59                   POP ECX
0040786f  648910               MOV dword ptr FS:[EAX],EDX
00407872  688f784000           PUSH 0x40788f
00407877  8d45e0               LEA EAX,[EBP + -0x20]
0040787a  e855baffff           CALL 0x004032d4
0040787f  8d45fc               LEA EAX,[EBP + -0x4]
00407882  e84dbaffff           CALL 0x004032d4
00407887  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00407888 sig=undefined4 __register thunk_FUN_00402cf8(void)
00407888  e96bb4ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040788d

; ==== FUNCTION FUN_0040788f entry=0040788f sig=undefined FUN_0040788f(void)
0040788f  8bc3                 MOV EAX,EBX
00407891  5f                   POP EDI
00407892  5e                   POP ESI
00407893  5b                   POP EBX
00407894  8be5                 MOV ESP,EBP
00407896  5d                   POP EBP
00407897  c3                   RET

; ==== FUNCTION FUN_00407898 entry=00407898 sig=undefined __register FUN_00407898(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
00407898  89cc                 MOV ESP,ECX
0040789a  891424               MOV dword ptr [ESP],EDX
0040789d  8b6d00               MOV EBP,dword ptr [EBP]
004078a0  e98bb4ffff           JMP 0x00402d30
; undefined 3 bytes at 004078a5

; ==== FUNCTION FUN_004078a8 entry=004078a8 sig=undefined FUN_004078a8(void)
004078a8  55                   PUSH EBP
004078a9  8bec                 MOV EBP,ESP
004078ab  e83cffffff           CALL 0x004077ec
004078b0  8d4d08               LEA ECX,[EBP + 0x8]
004078b3  83c104               ADD ECX,0x4
004078b6  8b5508               MOV EDX,dword ptr [EBP + 0x8]
004078b9  e8daffffff           CALL 0x00407898
004078be  5d                   POP EBP
004078bf  c20400               RET 0x4
; undefined 2 bytes at 004078c2

; ==== FUNCTION FUN_004078c4 entry=004078c4 sig=undefined FUN_004078c4(void)
004078c4  83c4f8               ADD ESP,-0x8
004078c7  33c0                 XOR EAX,EAX
004078c9  890424               MOV dword ptr [ESP],EAX
004078cc  c64424040b           MOV byte ptr [ESP + 0x4],0xb
004078d1  54                   PUSH ESP
004078d2  6a00                 PUSH 0x0
004078d4  8b0d34d34000         MOV ECX,dword ptr [0x0040d334]
004078da  b201                 MOV DL,0x1
004078dc  a1f8614000           MOV EAX,[0x004061f8]
004078e1  e882fdffff           CALL 0x00407668
004078e6  e845b4ffff           CALL 0x00402d30
004078eb  59                   POP ECX
004078ec  5a                   POP EDX
004078ed  c3                   RET
; undefined 2 bytes at 004078ee

; ==== FUNCTION FUN_004078f0 entry=004078f0 sig=undefined4 __register FUN_004078f0(int * param_1)
004078f0  8b00                 MOV EAX,dword ptr [EAX]
004078f2  3d920000c0           CMP EAX,0xc0000092
004078f7  7f2c                 JG 0x00407925
004078f9  7459                 JZ 0x00407954
004078fb  3d8e0000c0           CMP EAX,0xc000008e
00407900  7f15                 JG 0x00407917
00407902  7453                 JZ 0x00407957
00407904  2d050000c0           SUB EAX,0xc0000005
00407909  7455                 JZ 0x00407960
0040790b  2d87000000           SUB EAX,0x87
00407910  743c                 JZ 0x0040794e
00407912  48                   DEC EAX
00407913  7448                 JZ 0x0040795d
00407915  eb55                 JMP 0x0040796c
00407917  0571ffff3f           ADD EAX,0x3fffff71
0040791c  83e802               SUB EAX,0x2
0040791f  7233                 JC 0x00407954
00407921  7437                 JZ 0x0040795a
00407923  eb47                 JMP 0x0040796c
00407925  3d960000c0           CMP EAX,0xc0000096
0040792a  7f11                 JG 0x0040793d
0040792c  7435                 JZ 0x00407963
0040792e  2d930000c0           SUB EAX,0xc0000093
00407933  7428                 JZ 0x0040795d
00407935  48                   DEC EAX
00407936  7413                 JZ 0x0040794b
00407938  48                   DEC EAX
00407939  7416                 JZ 0x00407951
0040793b  eb2f                 JMP 0x0040796c
0040793d  2dfd0000c0           SUB EAX,0xc00000fd
00407942  7425                 JZ 0x00407969
00407944  83e83d               SUB EAX,0x3d
00407947  741d                 JZ 0x00407966
00407949  eb21                 JMP 0x0040796c
0040794b  b003                 MOV AL,0x3
0040794d  c3                   RET
0040794e  b004                 MOV AL,0x4
00407950  c3                   RET
00407951  b005                 MOV AL,0x5
00407953  c3                   RET
00407954  b006                 MOV AL,0x6
00407956  c3                   RET
00407957  b007                 MOV AL,0x7
00407959  c3                   RET
0040795a  b008                 MOV AL,0x8
0040795c  c3                   RET
0040795d  b009                 MOV AL,0x9
0040795f  c3                   RET
00407960  b00b                 MOV AL,0xb
00407962  c3                   RET
00407963  b00c                 MOV AL,0xc
00407965  c3                   RET
00407966  b00d                 MOV AL,0xd
00407968  c3                   RET
00407969  b00e                 MOV AL,0xe
0040796b  c3                   RET
0040796c  b016                 MOV AL,0x16
0040796e  c3                   RET
; undefined 1 bytes at 0040796f

; ==== FUNCTION FUN_00407970 entry=00407970 sig=undefined FUN_00407970(void)
00407970  e87bffffff           CALL 0x004078f0
00407975  25ff000000           AND EAX,0xff
0040797a  8b04c5e8d14000       MOV EAX,dword ptr [EAX*0x8 + 0x40d1e8]
00407981  c3                   RET
; undefined 2 bytes at 00407982

; ==== FUNCTION FUN_00407984 entry=00407984 sig=undefined __register FUN_00407984(void)
00407984  55                   PUSH EBP
00407985  8bec                 MOV EBP,ESP
00407987  81c490feffff         ADD ESP,0xfffffe90
0040798d  53                   PUSH EBX
0040798e  56                   PUSH ESI
0040798f  33c0                 XOR EAX,EAX
00407991  898590feffff         MOV dword ptr [EBP + 0xfffffe90],EAX
00407997  8985b4feffff         MOV dword ptr [EBP + 0xfffffeb4],EAX
0040799d  8985acfeffff         MOV dword ptr [EBP + 0xfffffeac],EAX
004079a3  8985b0feffff         MOV dword ptr [EBP + 0xfffffeb0],EAX
004079a9  8945fc               MOV dword ptr [EBP + -0x4],EAX
004079ac  33c0                 XOR EAX,EAX
004079ae  55                   PUSH EBP
004079af  683f7b4000           PUSH 0x407b3f
004079b4  64ff30               PUSH dword ptr FS:[EAX]
004079b7  648920               MOV dword ptr FS:[EAX],ESP
004079ba  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004079bd  8b58fc               MOV EBX,dword ptr [EAX + -0x4]
004079c0  837b1400             CMP dword ptr [EBX + 0x14],0x0
004079c4  750f                 JNZ 0x004079d5
004079c6  8d55fc               LEA EDX,[EBP + -0x4]
004079c9  a15cd44000           MOV EAX,[0x0040d45c]
004079ce  e8b1cdffff           CALL 0x00404784
004079d3  eb0d                 JMP 0x004079e2
004079d5  8d55fc               LEA EDX,[EBP + -0x4]
004079d8  a1e4d34000           MOV EAX,[0x0040d3e4]
004079dd  e8a2cdffff           CALL 0x00404784
004079e2  8b7318               MOV ESI,dword ptr [EBX + 0x18]
004079e5  6a1c                 PUSH 0x1c
004079e7  8d45e0               LEA EAX,[EBP + -0x20]
004079ea  50                   PUSH EAX
004079eb  8b430c               MOV EAX,dword ptr [EBX + 0xc]
004079ee  50                   PUSH EAX
004079ef  e84cdcffff           CALL 0x00405640
004079f4  817df000100000       CMP dword ptr [EBP + -0x10],0x1000
004079fb  0f85b3000000         JNZ 0x00407ab4
00407a01  6805010000           PUSH 0x105
00407a06  8d85dbfeffff         LEA EAX,[EBP + 0xfffffedb]
00407a0c  50                   PUSH EAX
00407a0d  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00407a10  50                   PUSH EAX
00407a11  e8dadbffff           CALL 0x004055f0
00407a16  85c0                 TEST EAX,EAX
00407a18  0f8496000000         JZ 0x00407ab4
00407a1e  8b430c               MOV EAX,dword ptr [EBX + 0xc]
00407a21  8985b8feffff         MOV dword ptr [EBP + 0xfffffeb8],EAX
00407a27  c685bcfeffff05       MOV byte ptr [EBP + 0xfffffebc],0x5
00407a2e  8d85b0feffff         LEA EAX,[EBP + 0xfffffeb0]
00407a34  8d95dbfeffff         LEA EDX,[EBP + 0xfffffedb]
00407a3a  b905010000           MOV ECX,0x105
00407a3f  e8c0baffff           CALL 0x00403504
00407a44  8b85b0feffff         MOV EAX,dword ptr [EBP + 0xfffffeb0]
00407a4a  8d95b4feffff         LEA EDX,[EBP + 0xfffffeb4]
00407a50  e80fecffff           CALL 0x00406664
00407a55  8b85b4feffff         MOV EAX,dword ptr [EBP + 0xfffffeb4]
00407a5b  8985c0feffff         MOV dword ptr [EBP + 0xfffffec0],EAX
00407a61  c685c4feffff0b       MOV byte ptr [EBP + 0xfffffec4],0xb
00407a68  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00407a6b  8985c8feffff         MOV dword ptr [EBP + 0xfffffec8],EAX
00407a71  c685ccfeffff0b       MOV byte ptr [EBP + 0xfffffecc],0xb
00407a78  89b5d0feffff         MOV dword ptr [EBP + 0xfffffed0],ESI
00407a7e  c685d4feffff05       MOV byte ptr [EBP + 0xfffffed4],0x5
00407a85  8d85b8feffff         LEA EAX,[EBP + 0xfffffeb8]
00407a8b  50                   PUSH EAX
00407a8c  6a03                 PUSH 0x3
00407a8e  8d95acfeffff         LEA EDX,[EBP + 0xfffffeac]
00407a94  a10cd44000           MOV EAX,[0x0040d40c]
00407a99  e8e6ccffff           CALL 0x00404784
00407a9e  8b8dacfeffff         MOV ECX,dword ptr [EBP + 0xfffffeac]
00407aa4  b201                 MOV DL,0x1
00407aa6  a1d05f4000           MOV EAX,[0x00405fd0]
00407aab  e8fcfaffff           CALL 0x004075ac
00407ab0  8bd8                 MOV EBX,EAX
00407ab2  eb5a                 JMP 0x00407b0e
00407ab4  8b430c               MOV EAX,dword ptr [EBX + 0xc]
00407ab7  898594feffff         MOV dword ptr [EBP + 0xfffffe94],EAX
00407abd  c68598feffff05       MOV byte ptr [EBP + 0xfffffe98],0x5
00407ac4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00407ac7  89859cfeffff         MOV dword ptr [EBP + 0xfffffe9c],EAX
00407acd  c685a0feffff0b       MOV byte ptr [EBP + 0xfffffea0],0xb
00407ad4  89b5a4feffff         MOV dword ptr [EBP + 0xfffffea4],ESI
00407ada  c685a8feffff05       MOV byte ptr [EBP + 0xfffffea8],0x5
00407ae1  8d8594feffff         LEA EAX,[EBP + 0xfffffe94]
00407ae7  50                   PUSH EAX
00407ae8  6a02                 PUSH 0x2
00407aea  8d9590feffff         LEA EDX,[EBP + 0xfffffe90]
00407af0  a12cd44000           MOV EAX,[0x0040d42c]
00407af5  e88accffff           CALL 0x00404784
00407afa  8b8d90feffff         MOV ECX,dword ptr [EBP + 0xfffffe90]
00407b00  b201                 MOV DL,0x1
00407b02  a1d05f4000           MOV EAX,[0x00405fd0]
00407b07  e8a0faffff           CALL 0x004075ac
00407b0c  8bd8                 MOV EBX,EAX
00407b0e  33c0                 XOR EAX,EAX
00407b10  5a                   POP EDX
00407b11  59                   POP ECX
00407b12  59                   POP ECX
00407b13  648910               MOV dword ptr FS:[EAX],EDX
00407b16  68467b4000           PUSH 0x407b46
00407b1b  8d8590feffff         LEA EAX,[EBP + 0xfffffe90]
00407b21  e8aeb7ffff           CALL 0x004032d4
00407b26  8d85acfeffff         LEA EAX,[EBP + 0xfffffeac]
00407b2c  ba03000000           MOV EDX,0x3
00407b31  e8c2b7ffff           CALL 0x004032f8
00407b36  8d45fc               LEA EAX,[EBP + -0x4]
00407b39  e896b7ffff           CALL 0x004032d4
00407b3e  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00407b3f sig=undefined4 __register thunk_FUN_00402cf8(void)
00407b3f  e9b4b1ffff           JMP 0x00402cf8
; undefined 2 bytes at 00407b44

; ==== FUNCTION FUN_00407b46 entry=00407b46 sig=undefined FUN_00407b46(void)
00407b46  8bc3                 MOV EAX,EBX
00407b48  5e                   POP ESI
00407b49  5b                   POP EBX
00407b4a  8be5                 MOV ESP,EBP
00407b4c  5d                   POP EBP
00407b4d  c3                   RET
; undefined 2 bytes at 00407b4e

; ==== FUNCTION FUN_00407b50 entry=00407b50 sig=undefined FUN_00407b50(void)
00407b50  55                   PUSH EBP
00407b51  8bec                 MOV EBP,ESP
00407b53  83c4f0               ADD ESP,-0x10
00407b56  53                   PUSH EBX
00407b57  33d2                 XOR EDX,EDX
00407b59  8955f0               MOV dword ptr [EBP + -0x10],EDX
00407b5c  8945fc               MOV dword ptr [EBP + -0x4],EAX
00407b5f  33c0                 XOR EAX,EAX
00407b61  55                   PUSH EBP
00407b62  68237c4000           PUSH 0x407c23
00407b67  64ff30               PUSH dword ptr FS:[EAX]
00407b6a  648920               MOV dword ptr FS:[EAX],ESP
00407b6d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00407b70  e87bfdffff           CALL 0x004078f0
00407b75  25ff000000           AND EAX,0xff
00407b7a  8bd0                 MOV EDX,EAX
00407b7c  83c2fd               ADD EDX,-0x3
00407b7f  83ea08               SUB EDX,0x8
00407b82  7208                 JC 0x00407b8c
00407b84  741d                 JZ 0x00407ba3
00407b86  4a                   DEC EDX
00407b87  83ea0a               SUB EDX,0xa
00407b8a  7322                 JNC 0x00407bae
00407b8c  8d04c5e8d14000       LEA EAX,[EAX*0x8 + 0x40d1e8]
00407b93  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00407b96  8b00                 MOV EAX,dword ptr [EAX]
00407b98  b201                 MOV DL,0x1
00407b9a  e8d1f9ffff           CALL 0x00407570
00407b9f  8bd8                 MOV EBX,EAX
00407ba1  eb3b                 JMP 0x00407bde
00407ba3  55                   PUSH EBP
00407ba4  e8dbfdffff           CALL 0x00407984
00407ba9  59                   POP ECX
00407baa  8bd8                 MOV EBX,EAX
00407bac  eb30                 JMP 0x00407bde
00407bae  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00407bb1  8b00                 MOV EAX,dword ptr [EAX]
00407bb3  8945f4               MOV dword ptr [EBP + -0xc],EAX
00407bb6  c645f800             MOV byte ptr [EBP + -0x8],0x0
00407bba  8d45f4               LEA EAX,[EBP + -0xc]
00407bbd  50                   PUSH EAX
00407bbe  6a00                 PUSH 0x0
00407bc0  8d55f0               LEA EDX,[EBP + -0x10]
00407bc3  a1f0d24000           MOV EAX,[0x0040d2f0]
00407bc8  e8b7cbffff           CALL 0x00404784
00407bcd  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00407bd0  b201                 MOV DL,0x1
00407bd2  a1405b4000           MOV EAX,[0x00405b40]
00407bd7  e8d0f9ffff           CALL 0x004075ac
00407bdc  8bd8                 MOV EBX,EAX
00407bde  8bc3                 MOV EAX,EBX
00407be0  8b15e85a4000         MOV EDX,dword ptr [0x00405ae8]
00407be6  e8edadffff           CALL 0x004029d8
00407beb  84c0                 TEST AL,AL
00407bed  741e                 JZ 0x00407c0d
00407bef  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00407bf2  89430c               MOV dword ptr [EBX + 0xc],EAX
00407bf5  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00407bf8  8138cefaef0e         CMP dword ptr [EAX],0xeefface
00407bfe  750d                 JNZ 0x00407c0d
00407c00  8d4304               LEA EAX,[EBX + 0x4]
00407c03  ba3c7c4000           MOV EDX,0x407c3c
00407c08  e81bb7ffff           CALL 0x00403328
00407c0d  33c0                 XOR EAX,EAX
00407c0f  5a                   POP EDX
00407c10  59                   POP ECX
00407c11  59                   POP ECX
00407c12  648910               MOV dword ptr FS:[EAX],EDX
00407c15  682a7c4000           PUSH 0x407c2a
00407c1a  8d45f0               LEA EAX,[EBP + -0x10]
00407c1d  e8b2b6ffff           CALL 0x004032d4
00407c22  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00407c23 sig=undefined4 __register thunk_FUN_00402cf8(void)
00407c23  e9d0b0ffff           JMP 0x00402cf8
; undefined 2 bytes at 00407c28

; ==== FUNCTION FUN_00407c2a entry=00407c2a sig=undefined FUN_00407c2a(void)
00407c2a  8bc3                 MOV EAX,EBX
00407c2c  5b                   POP EBX
00407c2d  8be5                 MOV ESP,EBP
00407c2f  5d                   POP EBP
00407c30  c3                   RET
; undefined 11 bytes at 00407c31
00407c3c  ds "C++ Exception"
; undefined 2 bytes at 00407c4a

; ==== FUNCTION FUN_00407c4c entry=00407c4c sig=undefined FUN_00407c4c(void)
00407c4c  e8a7f8ffff           CALL 0x004074f8
00407c51  b801000000           MOV EAX,0x1
00407c56  e861b6ffff           CALL 0x004032bc
00407c5b  c3                   RET

; ==== FUNCTION FUN_00407c5c entry=00407c5c sig=undefined __register FUN_00407c5c(void)
00407c5c  55                   PUSH EBP
00407c5d  8bec                 MOV EBP,ESP
00407c5f  6a00                 PUSH 0x0
00407c61  6a00                 PUSH 0x0
00407c63  33c0                 XOR EAX,EAX
00407c65  55                   PUSH EBP
00407c66  681d7d4000           PUSH 0x407d1d
00407c6b  64ff30               PUSH dword ptr FS:[EAX]
00407c6e  648920               MOV dword ptr FS:[EAX],ESP
00407c71  8d55fc               LEA EDX,[EBP + -0x4]
00407c74  a124d34000           MOV EAX,[0x0040d324]
00407c79  e806cbffff           CALL 0x00404784
00407c7e  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00407c81  b201                 MOV DL,0x1
00407c83  a1345a4000           MOV EAX,[0x00405a34]
00407c88  e8e3f8ffff           CALL 0x00407570
00407c8d  a3f8e54000           MOV [0x0040e5f8],EAX
00407c92  8d55f8               LEA EDX,[EBP + -0x8]
00407c95  a1c8d34000           MOV EAX,[0x0040d3c8]
00407c9a  e8e5caffff           CALL 0x00404784
00407c9f  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00407ca2  b201                 MOV DL,0x1
00407ca4  a1bc5e4000           MOV EAX,[0x00405ebc]
00407ca9  e8c2f8ffff           CALL 0x00407570
00407cae  a3fce54000           MOV [0x0040e5fc],EAX
00407cb3  a1f8d24000           MOV EAX,[0x0040d2f8]
00407cb8  c700a8774000         MOV dword ptr [EAX],0x4077a8
00407cbe  a158d34000           MOV EAX,[0x0040d358]
00407cc3  c7004c7c4000         MOV dword ptr [EAX],0x407c4c
00407cc9  a118d34000           MOV EAX,[0x0040d318]
00407cce  8b1570594000         MOV EDX,dword ptr [0x00405970]
00407cd4  8910                 MOV dword ptr [EAX],EDX
00407cd6  a150d34000           MOV EAX,[0x0040d350]
00407cdb  c70070794000         MOV dword ptr [EAX],0x407970
00407ce1  a15cd34000           MOV EAX,[0x0040d35c]
00407ce6  c700507b4000         MOV dword ptr [EAX],0x407b50
00407cec  a1dcd34000           MOV EAX,[0x0040d3dc]
00407cf1  c700a8784000         MOV dword ptr [EAX],0x4078a8
00407cf7  a1ecd24000           MOV EAX,[0x0040d2ec]
00407cfc  c700c4784000         MOV dword ptr [EAX],0x4078c4
00407d02  33c0                 XOR EAX,EAX
00407d04  5a                   POP EDX
00407d05  59                   POP ECX
00407d06  59                   POP ECX
00407d07  648910               MOV dword ptr FS:[EAX],EDX
00407d0a  68247d4000           PUSH 0x407d24
00407d0f  8d45f8               LEA EAX,[EBP + -0x8]
00407d12  ba02000000           MOV EDX,0x2
00407d17  e8dcb5ffff           CALL 0x004032f8
00407d1c  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00407d1d sig=undefined4 __register thunk_FUN_00402cf8(void)
00407d1d  e9d6afffff           JMP 0x00402cf8
; undefined 2 bytes at 00407d22

; ==== FUNCTION FUN_00407d24 entry=00407d24 sig=undefined FUN_00407d24(void)
00407d24  59                   POP ECX
00407d25  59                   POP ECX
00407d26  5d                   POP EBP
00407d27  c3                   RET

; ==== FUNCTION FUN_00407d28 entry=00407d28 sig=undefined __register FUN_00407d28(void)
00407d28  a1f8e54000           MOV EAX,[0x0040e5f8]
00407d2d  c6400c01             MOV byte ptr [EAX + 0xc],0x1
00407d31  a1f8e54000           MOV EAX,[0x0040e5f8]
00407d36  8b10                 MOV EDX,dword ptr [EAX]
00407d38  ff52f8               CALL dword ptr [EDX + -0x8]
00407d3b  33c0                 XOR EAX,EAX
00407d3d  a3f8e54000           MOV [0x0040e5f8],EAX
00407d42  a1fce54000           MOV EAX,[0x0040e5fc]
00407d47  c6400c01             MOV byte ptr [EAX + 0xc],0x1
00407d4b  a1fce54000           MOV EAX,[0x0040e5fc]
00407d50  e81facffff           CALL 0x00402974
00407d55  33c0                 XOR EAX,EAX
00407d57  a3fce54000           MOV [0x0040e5fc],EAX
00407d5c  a1f8d24000           MOV EAX,[0x0040d2f8]
00407d61  33d2                 XOR EDX,EDX
00407d63  8910                 MOV dword ptr [EAX],EDX
00407d65  a158d34000           MOV EAX,[0x0040d358]
00407d6a  33d2                 XOR EDX,EDX
00407d6c  8910                 MOV dword ptr [EAX],EDX
00407d6e  a118d34000           MOV EAX,[0x0040d318]
00407d73  33d2                 XOR EDX,EDX
00407d75  8910                 MOV dword ptr [EAX],EDX
00407d77  a150d34000           MOV EAX,[0x0040d350]
00407d7c  33d2                 XOR EDX,EDX
00407d7e  8910                 MOV dword ptr [EAX],EDX
00407d80  a15cd34000           MOV EAX,[0x0040d35c]
00407d85  33d2                 XOR EDX,EDX
00407d87  8910                 MOV dword ptr [EAX],EDX
00407d89  a1dcd34000           MOV EAX,[0x0040d3dc]
00407d8e  33d2                 XOR EDX,EDX
00407d90  8910                 MOV dword ptr [EAX],EDX
00407d92  c3                   RET
; undefined 1 bytes at 00407d93

; ==== FUNCTION FUN_00407d94 entry=00407d94 sig=undefined __register FUN_00407d94(void)
00407d94  81c46cffffff         ADD ESP,0xffffff6c
00407d9a  c7042494000000       MOV dword ptr [ESP],0x94
00407da1  54                   PUSH ESP
00407da2  e869d8ffff           CALL 0x00405610
00407da7  85c0                 TEST EAX,EAX
00407da9  7437                 JZ 0x00407de2
00407dab  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00407daf  a3ccd04000           MOV [0x0040d0cc],EAX
00407db4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00407db8  a3d0d04000           MOV [0x0040d0d0],EAX
00407dbd  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00407dc1  a3d4d04000           MOV [0x0040d0d4],EAX
00407dc6  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00407dca  a3d8d04000           MOV [0x0040d0d8],EAX
00407dcf  b8dcd04000           MOV EAX,0x40d0dc
00407dd4  8d542414             LEA EDX,[ESP + 0x14]
00407dd8  b980000000           MOV ECX,0x80
00407ddd  e822b7ffff           CALL 0x00403504
00407de2  81c494000000         ADD ESP,0x94
00407de8  c3                   RET
; undefined 3 bytes at 00407de9

; ==== FUNCTION FUN_00407dec entry=00407dec sig=undefined4 __register FUN_00407dec(byte * param_1, int param_2)
00407dec  56                   PUSH ESI
00407ded  57                   PUSH EDI
00407dee  8bfa                 MOV EDI,EDX
00407df0  33d2                 XOR EDX,EDX
00407df2  85c0                 TEST EAX,EAX
00407df4  7466                 JZ 0x00407e5c
00407df6  803c3800             CMP byte ptr [EAX + EDI*0x1],0x0
00407dfa  7460                 JZ 0x00407e5c
00407dfc  85ff                 TEST EDI,EDI
00407dfe  7514                 JNZ 0x00407e14
00407e00  8a00                 MOV AL,byte ptr [EAX]
00407e02  25ff000000           AND EAX,0xff
00407e07  0fa305e0d04000       BT [0x40d0e0],EAX
00407e0e  734c                 JNC 0x00407e5c
00407e10  b201                 MOV DL,0x1
00407e12  eb48                 JMP 0x00407e5c
00407e14  8bf7                 MOV ESI,EDI
00407e16  4e                   DEC ESI
00407e17  eb01                 JMP 0x00407e1a
00407e19  4e                   DEC ESI
00407e1a  85f6                 TEST ESI,ESI
00407e1c  7c12                 JL 0x00407e30
00407e1e  8a0c30               MOV CL,byte ptr [EAX + ESI*0x1]
00407e21  81e1ff000000         AND ECX,0xff
00407e27  0fa30de0d04000       BT [0x40d0e0],ECX
00407e2e  72e9                 JC 0x00407e19
00407e30  8bcf                 MOV ECX,EDI
00407e32  2bce                 SUB ECX,ESI
00407e34  81e101000080         AND ECX,0x80000001
00407e3a  7905                 JNS 0x00407e41
00407e3c  49                   DEC ECX
00407e3d  83c9fe               OR ECX,0xfffffffe
00407e40  41                   INC ECX
00407e41  85c9                 TEST ECX,ECX
00407e43  7504                 JNZ 0x00407e49
00407e45  b202                 MOV DL,0x2
00407e47  eb13                 JMP 0x00407e5c
00407e49  8a0438               MOV AL,byte ptr [EAX + EDI*0x1]
00407e4c  25ff000000           AND EAX,0xff
00407e51  0fa305e0d04000       BT [0x40d0e0],EAX
00407e58  7302                 JNC 0x00407e5c
00407e5a  b201                 MOV DL,0x1
00407e5c  8bc2                 MOV EAX,EDX
00407e5e  5f                   POP EDI
00407e5f  5e                   POP ESI
00407e60  c3                   RET
; undefined 3 bytes at 00407e61

; ==== FUNCTION FUN_00407e64 entry=00407e64 sig=undefined4 __register FUN_00407e64(undefined * param_1, int param_2)
00407e64  53                   PUSH EBX
00407e65  56                   PUSH ESI
00407e66  8bf2                 MOV ESI,EDX
00407e68  8bd8                 MOV EBX,EAX
00407e6a  33c0                 XOR EAX,EAX
00407e6c  803db4e5400000       CMP byte ptr [0x0040e5b4],0x0
00407e73  740f                 JZ 0x00407e84
00407e75  8bc3                 MOV EAX,EBX
00407e77  e8f4b7ffff           CALL 0x00403670
00407e7c  8bd6                 MOV EDX,ESI
00407e7e  4a                   DEC EDX
00407e7f  e868ffffff           CALL 0x00407dec
00407e84  5e                   POP ESI
00407e85  5b                   POP EBX
00407e86  c3                   RET
; undefined 1 bytes at 00407e87

; ==== FUNCTION FUN_00407e88 entry=00407e88 sig=undefined4 __register FUN_00407e88(byte * param_1, int param_2)
00407e88  33c9                 XOR ECX,ECX
00407e8a  803db4e5400000       CMP byte ptr [0x0040e5b4],0x0
00407e91  7407                 JZ 0x00407e9a
00407e93  e854ffffff           CALL 0x00407dec
00407e98  8bc8                 MOV ECX,EAX
00407e9a  8bc1                 MOV EAX,ECX
00407e9c  c3                   RET
; undefined 3 bytes at 00407e9d

; ==== FUNCTION FUN_00407ea0 entry=00407ea0 sig=char * __register FUN_00407ea0(byte * param_1, char param_2)
00407ea0  53                   PUSH EBX
00407ea1  56                   PUSH ESI
00407ea2  8bda                 MOV EBX,EDX
00407ea4  8bd3                 MOV EDX,EBX
00407ea6  e81d000000           CALL 0x00407ec8
00407eab  8bf0                 MOV ESI,EAX
00407ead  84db                 TEST BL,BL
00407eaf  7412                 JZ 0x00407ec3
00407eb1  85c0                 TEST EAX,EAX
00407eb3  740e                 JZ 0x00407ec3
00407eb5  8bf0                 MOV ESI,EAX
00407eb7  40                   INC EAX
00407eb8  8bd3                 MOV EDX,EBX
00407eba  e809000000           CALL 0x00407ec8
00407ebf  85c0                 TEST EAX,EAX
00407ec1  75f2                 JNZ 0x00407eb5
00407ec3  8bc6                 MOV EAX,ESI
00407ec5  5e                   POP ESI
00407ec6  5b                   POP EBX
00407ec7  c3                   RET

; ==== FUNCTION FUN_00407ec8 entry=00407ec8 sig=char * __register FUN_00407ec8(byte * param_1, char param_2)
00407ec8  53                   PUSH EBX
00407ec9  56                   PUSH ESI
00407eca  57                   PUSH EDI
00407ecb  8bda                 MOV EBX,EDX
00407ecd  8bf0                 MOV ESI,EAX
00407ecf  8bd3                 MOV EDX,EBX
00407ed1  8bc6                 MOV EAX,ESI
00407ed3  e808e9ffff           CALL 0x004067e0
00407ed8  8bf8                 MOV EDI,EAX
00407eda  85ff                 TEST EDI,EDI
00407edc  7424                 JZ 0x00407f02
00407ede  8bd7                 MOV EDX,EDI
00407ee0  2bd6                 SUB EDX,ESI
00407ee2  8bc6                 MOV EAX,ESI
00407ee4  e89fffffff           CALL 0x00407e88
00407ee9  2c01                 SUB AL,0x1
00407eeb  7215                 JC 0x00407f02
00407eed  7402                 JZ 0x00407ef1
00407eef  eb01                 JMP 0x00407ef2
00407ef1  47                   INC EDI
00407ef2  47                   INC EDI
00407ef3  8bd3                 MOV EDX,EBX
00407ef5  8bc7                 MOV EAX,EDI
00407ef7  e8e4e8ffff           CALL 0x004067e0
00407efc  8bf8                 MOV EDI,EAX
00407efe  85ff                 TEST EDI,EDI
00407f00  75dc                 JNZ 0x00407ede
00407f02  8bc7                 MOV EAX,EDI
00407f04  5f                   POP EDI
00407f05  5e                   POP ESI
00407f06  5b                   POP EBX
00407f07  c3                   RET

; ==== FUNCTION FUN_00407f08 entry=00407f08 sig=undefined __register FUN_00407f08(void)
00407f08  53                   PUSH EBX
00407f09  56                   PUSH ESI
00407f0a  57                   PUSH EDI
00407f0b  55                   PUSH EBP
00407f0c  83c4e8               ADD ESP,-0x18
00407f0f  bfe0d04000           MOV EDI,0x40d0e0
00407f14  8d6c2404             LEA EBP,[ESP + 0x4]
00407f18  beace54000           MOV ESI,0x40e5ac
00407f1d  c70609040000         MOV dword ptr [ESI],0x409
00407f23  66c746040900         MOV word ptr [ESI + 0x4],0x9
00407f29  66c746060100         MOV word ptr [ESI + 0x6],0x1
00407f2f  e8d4d6ffff           CALL 0x00405608
00407f34  85c0                 TEST EAX,EAX
00407f36  7402                 JZ 0x00407f3a
00407f38  8906                 MOV dword ptr [ESI],EAX
00407f3a  6685c0               TEST AX,AX
00407f3d  7415                 JZ 0x00407f54
00407f3f  8bd0                 MOV EDX,EAX
00407f41  6681e2ff03           AND DX,0x3ff
00407f46  66895604             MOV word ptr [ESI + 0x4],DX
00407f4a  0fb7c0               MOVZX EAX,AX
00407f4d  c1e80a               SHR EAX,0xa
00407f50  66894606             MOV word ptr [ESI + 0x6],AX
00407f54  6a4a                 PUSH 0x4a
00407f56  e805d7ffff           CALL 0x00405660
00407f5b  85c0                 TEST EAX,EAX
00407f5d  0f95c0               SETNZ AL
00407f60  884609               MOV byte ptr [ESI + 0x9],AL
00407f63  6a2a                 PUSH 0x2a
00407f65  e8f6d6ffff           CALL 0x00405660
00407f6a  85c0                 TEST EAX,EAX
00407f6c  0f95c3               SETNZ BL
00407f6f  885e08               MOV byte ptr [ESI + 0x8],BL
00407f72  84db                 TEST BL,BL
00407f74  7440                 JZ 0x00407fb6
00407f76  55                   PUSH EBP
00407f77  6a00                 PUSH 0x0
00407f79  e84ad6ffff           CALL 0x004055c8
00407f7e  33f6                 XOR ESI,ESI
00407f80  eb25                 JMP 0x00407fa7
00407f82  8a443506             MOV AL,byte ptr [EBP + ESI*0x1 + 0x6]
00407f86  8a5c3507             MOV BL,byte ptr [EBP + ESI*0x1 + 0x7]
00407f8a  2ad8                 SUB BL,AL
00407f8c  7216                 JC 0x00407fa4
00407f8e  43                   INC EBX
00407f8f  880424               MOV byte ptr [ESP],AL
00407f92  8a0424               MOV AL,byte ptr [ESP]
00407f95  25ff000000           AND EAX,0xff
00407f9a  0fab07               BTS [EDI],EAX
00407f9d  fe0424               INC byte ptr [ESP]
00407fa0  fecb                 DEC BL
00407fa2  75ee                 JNZ 0x00407f92
00407fa4  83c602               ADD ESI,0x2
00407fa7  83fe0c               CMP ESI,0xc
00407faa  7d0a                 JGE 0x00407fb6
00407fac  8a443506             MOV AL,byte ptr [EBP + ESI*0x1 + 0x6]
00407fb0  0a443507             OR AL,byte ptr [EBP + ESI*0x1 + 0x7]
00407fb4  75cc                 JNZ 0x00407f82
00407fb6  83c418               ADD ESP,0x18
00407fb9  5d                   POP EBP
00407fba  5f                   POP EDI
00407fbb  5e                   POP ESI
00407fbc  5b                   POP EBX
00407fbd  c3                   RET
; undefined 2 bytes at 00407fbe

; ==== FUNCTION FUN_00407fc0 entry=00407fc0 sig=undefined __register FUN_00407fc0(void)
00407fc0  55                   PUSH EBP
00407fc1  8bec                 MOV EBP,ESP
00407fc3  b908000000           MOV ECX,0x8
00407fc8  6a00                 PUSH 0x0
00407fca  6a00                 PUSH 0x0
00407fcc  49                   DEC ECX
00407fcd  75f9                 JNZ 0x00407fc8
00407fcf  53                   PUSH EBX
00407fd0  33c0                 XOR EAX,EAX
00407fd2  55                   PUSH EBP
00407fd3  688b824000           PUSH 0x40828b
00407fd8  64ff30               PUSH dword ptr FS:[EAX]
00407fdb  648920               MOV dword ptr FS:[EAX],ESP
00407fde  e825ffffff           CALL 0x00407f08
00407fe3  e8d4eeffff           CALL 0x00406ebc
00407fe8  803db4e5400000       CMP byte ptr [0x0040e5b4],0x0
00407fef  7405                 JZ 0x00407ff6
00407ff1  e89ef0ffff           CALL 0x00407094
00407ff6  e80dd6ffff           CALL 0x00405608
00407ffb  8bd8                 MOV EBX,EAX
00407ffd  8d45f0               LEA EAX,[EBP + -0x10]
00408000  50                   PUSH EAX
00408001  33c9                 XOR ECX,ECX
00408003  ba14000000           MOV EDX,0x14
00408008  8bc3                 MOV EAX,EBX
0040800a  e8fdedffff           CALL 0x00406e0c
0040800f  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
00408012  b8ece44000           MOV EAX,0x40e4ec
00408017  e80cb3ffff           CALL 0x00403328
0040801c  8d45ec               LEA EAX,[EBP + -0x14]
0040801f  50                   PUSH EAX
00408020  b9a0824000           MOV ECX,0x4082a0
00408025  ba1b000000           MOV EDX,0x1b
0040802a  8bc3                 MOV EAX,EBX
0040802c  e8dbedffff           CALL 0x00406e0c
00408031  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00408034  33d2                 XOR EDX,EDX
00408036  e8f1e4ffff           CALL 0x0040652c
0040803b  a2f0e44000           MOV [0x0040e4f0],AL
00408040  8d45e8               LEA EAX,[EBP + -0x18]
00408043  50                   PUSH EAX
00408044  b9a0824000           MOV ECX,0x4082a0
00408049  ba1c000000           MOV EDX,0x1c
0040804e  8bc3                 MOV EAX,EBX
00408050  e8b7edffff           CALL 0x00406e0c
00408055  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
00408058  33d2                 XOR EDX,EDX
0040805a  e8cde4ffff           CALL 0x0040652c
0040805f  a2f1e44000           MOV [0x0040e4f1],AL
00408064  b12c                 MOV CL,0x2c
00408066  ba0f000000           MOV EDX,0xf
0040806b  8bc3                 MOV EAX,EBX
0040806d  e8e6edffff           CALL 0x00406e58
00408072  a2f2e44000           MOV [0x0040e4f2],AL
00408077  b12e                 MOV CL,0x2e
00408079  ba0e000000           MOV EDX,0xe
0040807e  8bc3                 MOV EAX,EBX
00408080  e8d3edffff           CALL 0x00406e58
00408085  a2f3e44000           MOV [0x0040e4f3],AL
0040808a  8d45e4               LEA EAX,[EBP + -0x1c]
0040808d  50                   PUSH EAX
0040808e  b9a0824000           MOV ECX,0x4082a0
00408093  ba19000000           MOV EDX,0x19
00408098  8bc3                 MOV EAX,EBX
0040809a  e86dedffff           CALL 0x00406e0c
0040809f  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
004080a2  33d2                 XOR EDX,EDX
004080a4  e883e4ffff           CALL 0x0040652c
004080a9  a2f4e44000           MOV [0x0040e4f4],AL
004080ae  b12f                 MOV CL,0x2f
004080b0  ba1d000000           MOV EDX,0x1d
004080b5  8bc3                 MOV EAX,EBX
004080b7  e89cedffff           CALL 0x00406e58
004080bc  a2f5e44000           MOV [0x0040e4f5],AL
004080c1  8d45dc               LEA EAX,[EBP + -0x24]
004080c4  50                   PUSH EAX
004080c5  b9ac824000           MOV ECX,0x4082ac
004080ca  ba1f000000           MOV EDX,0x1f
004080cf  8bc3                 MOV EAX,EBX
004080d1  e836edffff           CALL 0x00406e0c
004080d6  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
004080d9  8d55e0               LEA EDX,[EBP + -0x20]
004080dc  e863f0ffff           CALL 0x00407144
004080e1  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
004080e4  b8f8e44000           MOV EAX,0x40e4f8
004080e9  e83ab2ffff           CALL 0x00403328
004080ee  8d45d4               LEA EAX,[EBP + -0x2c]
004080f1  50                   PUSH EAX
004080f2  b9bc824000           MOV ECX,0x4082bc
004080f7  ba20000000           MOV EDX,0x20
004080fc  8bc3                 MOV EAX,EBX
004080fe  e809edffff           CALL 0x00406e0c
00408103  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00408106  8d55d8               LEA EDX,[EBP + -0x28]
00408109  e836f0ffff           CALL 0x00407144
0040810e  8b55d8               MOV EDX,dword ptr [EBP + -0x28]
00408111  b8fce44000           MOV EAX,0x40e4fc
00408116  e80db2ffff           CALL 0x00403328
0040811b  b13a                 MOV CL,0x3a
0040811d  ba1e000000           MOV EDX,0x1e
00408122  8bc3                 MOV EAX,EBX
00408124  e82fedffff           CALL 0x00406e58
00408129  a200e54000           MOV [0x0040e500],AL
0040812e  8d45d0               LEA EAX,[EBP + -0x30]
00408131  50                   PUSH EAX
00408132  b9d4824000           MOV ECX,0x4082d4
00408137  ba28000000           MOV EDX,0x28
0040813c  8bc3                 MOV EAX,EBX
0040813e  e8c9ecffff           CALL 0x00406e0c
00408143  8b55d0               MOV EDX,dword ptr [EBP + -0x30]
00408146  b804e54000           MOV EAX,0x40e504
0040814b  e8d8b1ffff           CALL 0x00403328
00408150  8d45cc               LEA EAX,[EBP + -0x34]
00408153  50                   PUSH EAX
00408154  b9e0824000           MOV ECX,0x4082e0
00408159  ba29000000           MOV EDX,0x29
0040815e  8bc3                 MOV EAX,EBX
00408160  e8a7ecffff           CALL 0x00406e0c
00408165  8b55cc               MOV EDX,dword ptr [EBP + -0x34]
00408168  b808e54000           MOV EAX,0x40e508
0040816d  e8b6b1ffff           CALL 0x00403328
00408172  8d45f8               LEA EAX,[EBP + -0x8]
00408175  e85ab1ffff           CALL 0x004032d4
0040817a  8d45f4               LEA EAX,[EBP + -0xc]
0040817d  e852b1ffff           CALL 0x004032d4
00408182  8d45c8               LEA EAX,[EBP + -0x38]
00408185  50                   PUSH EAX
00408186  b9a0824000           MOV ECX,0x4082a0
0040818b  ba25000000           MOV EDX,0x25
00408190  8bc3                 MOV EAX,EBX
00408192  e875ecffff           CALL 0x00406e0c
00408197  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
0040819a  33d2                 XOR EDX,EDX
0040819c  e88be3ffff           CALL 0x0040652c
004081a1  85c0                 TEST EAX,EAX
004081a3  750f                 JNZ 0x004081b4
004081a5  8d45fc               LEA EAX,[EBP + -0x4]
004081a8  baec824000           MOV EDX,0x4082ec
004081ad  e8bab1ffff           CALL 0x0040336c
004081b2  eb0d                 JMP 0x004081c1
004081b4  8d45fc               LEA EAX,[EBP + -0x4]
004081b7  baf8824000           MOV EDX,0x4082f8
004081bc  e8abb1ffff           CALL 0x0040336c
004081c1  8d45c4               LEA EAX,[EBP + -0x3c]
004081c4  50                   PUSH EAX
004081c5  b9a0824000           MOV ECX,0x4082a0
004081ca  ba23000000           MOV EDX,0x23
004081cf  8bc3                 MOV EAX,EBX
004081d1  e836ecffff           CALL 0x00406e0c
004081d6  8b45c4               MOV EAX,dword ptr [EBP + -0x3c]
004081d9  33d2                 XOR EDX,EDX
004081db  e84ce3ffff           CALL 0x0040652c
004081e0  85c0                 TEST EAX,EAX
004081e2  753f                 JNZ 0x00408223
004081e4  8d45c0               LEA EAX,[EBP + -0x40]
004081e7  50                   PUSH EAX
004081e8  b9a0824000           MOV ECX,0x4082a0
004081ed  ba05100000           MOV EDX,0x1005
004081f2  8bc3                 MOV EAX,EBX
004081f4  e813ecffff           CALL 0x00406e0c
004081f9  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
004081fc  33d2                 XOR EDX,EDX
004081fe  e829e3ffff           CALL 0x0040652c
00408203  85c0                 TEST EAX,EAX
00408205  750f                 JNZ 0x00408216
00408207  8d45f4               LEA EAX,[EBP + -0xc]
0040820a  ba04834000           MOV EDX,0x408304
0040820f  e858b1ffff           CALL 0x0040336c
00408214  eb0d                 JMP 0x00408223
00408216  8d45f8               LEA EAX,[EBP + -0x8]
00408219  ba14834000           MOV EDX,0x408314
0040821e  e849b1ffff           CALL 0x0040336c
00408223  ff75f8               PUSH dword ptr [EBP + -0x8]
00408226  ff75fc               PUSH dword ptr [EBP + -0x4]
00408229  6824834000           PUSH 0x408324
0040822e  ff75f4               PUSH dword ptr [EBP + -0xc]
00408231  b80ce54000           MOV EAX,0x40e50c
00408236  ba04000000           MOV EDX,0x4
0040823b  e83cb3ffff           CALL 0x0040357c
00408240  ff75f8               PUSH dword ptr [EBP + -0x8]
00408243  ff75fc               PUSH dword ptr [EBP + -0x4]
00408246  6830834000           PUSH 0x408330
0040824b  ff75f4               PUSH dword ptr [EBP + -0xc]
0040824e  b810e54000           MOV EAX,0x40e510
00408253  ba04000000           MOV EDX,0x4
00408258  e81fb3ffff           CALL 0x0040357c
0040825d  b12c                 MOV CL,0x2c
0040825f  ba0c000000           MOV EDX,0xc
00408264  8bc3                 MOV EAX,EBX
00408266  e8edebffff           CALL 0x00406e58
0040826b  a2f0e54000           MOV [0x0040e5f0],AL
00408270  33c0                 XOR EAX,EAX
00408272  5a                   POP EDX
00408273  59                   POP ECX
00408274  59                   POP ECX
00408275  648910               MOV dword ptr FS:[EAX],EDX
00408278  6892824000           PUSH 0x408292
0040827d  8d45c0               LEA EAX,[EBP + -0x40]
00408280  ba10000000           MOV EDX,0x10
00408285  e86eb0ffff           CALL 0x004032f8
0040828a  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040828b sig=undefined4 __register thunk_FUN_00402cf8(void)
0040828b  e968aaffff           JMP 0x00402cf8
; undefined 2 bytes at 00408290

; ==== FUNCTION FUN_00408292 entry=00408292 sig=undefined FUN_00408292(void)
00408292  5b                   POP EBX
00408293  8be5                 MOV ESP,EBP
00408295  5d                   POP EBP
00408296  c3                   RET
; undefined 21 bytes at 00408297
004082ac  ds "m/d/yy"
; undefined 9 bytes at 004082b3
004082bc  ds "mmmm d, yyyy"
; undefined 59 bytes at 004082c9
00408304  ds " AMPM"
; undefined 10 bytes at 0040830a
00408314  ds "AMPM "
; undefined 22 bytes at 0040831a
00408330  ds ":mm:ss"
; undefined 1 bytes at 00408337

; ==== FUNCTION FUN_00408338 entry=00408338 sig=undefined __register FUN_00408338(void)
00408338  55                   PUSH EBP
00408339  8bec                 MOV EBP,ESP
0040833b  83c4ec               ADD ESP,-0x14
0040833e  53                   PUSH EBX
0040833f  33c0                 XOR EAX,EAX
00408341  8945ec               MOV dword ptr [EBP + -0x14],EAX
00408344  33c0                 XOR EAX,EAX
00408346  55                   PUSH EBP
00408347  68c2834000           PUSH 0x4083c2
0040834c  64ff30               PUSH dword ptr FS:[EAX]
0040834f  648920               MOV dword ptr FS:[EAX],ESP
00408352  e889d2ffff           CALL 0x004055e0
00408357  8bd8                 MOV EBX,EAX
00408359  85db                 TEST EBX,EBX
0040835b  7435                 JZ 0x00408392
0040835d  895df0               MOV dword ptr [EBP + -0x10],EBX
00408360  c645f400             MOV byte ptr [EBP + -0xc],0x0
00408364  8d55ec               LEA EDX,[EBP + -0x14]
00408367  8bc3                 MOV EAX,EBX
00408369  e852eaffff           CALL 0x00406dc0
0040836e  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00408371  8945f8               MOV dword ptr [EBP + -0x8],EAX
00408374  c645fc0b             MOV byte ptr [EBP + -0x4],0xb
00408378  8d45f0               LEA EAX,[EBP + -0x10]
0040837b  50                   PUSH EAX
0040837c  6a01                 PUSH 0x1
0040837e  8b0d00d34000         MOV ECX,dword ptr [0x0040d300]
00408384  b201                 MOV DL,0x1
00408386  a1b0624000           MOV EAX,[0x004062b0]
0040838b  e8d8f2ffff           CALL 0x00407668
00408390  eb12                 JMP 0x004083a4
00408392  8b0d4cd34000         MOV ECX,dword ptr [0x0040d34c]
00408398  b201                 MOV DL,0x1
0040839a  a1b0624000           MOV EAX,[0x004062b0]
0040839f  e888f2ffff           CALL 0x0040762c
004083a4  89580c               MOV dword ptr [EAX + 0xc],EBX
004083a7  e884a9ffff           CALL 0x00402d30
004083ac  33c0                 XOR EAX,EAX
004083ae  5a                   POP EDX
004083af  59                   POP ECX
004083b0  59                   POP ECX
004083b1  648910               MOV dword ptr FS:[EAX],EDX
004083b4  68c9834000           PUSH 0x4083c9
004083b9  8d45ec               LEA EAX,[EBP + -0x14]
004083bc  e813afffff           CALL 0x004032d4
004083c1  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=004083c2 sig=undefined4 __register thunk_FUN_00402cf8(void)
004083c2  e931a9ffff           JMP 0x00402cf8
; undefined 2 bytes at 004083c7

; ==== FUNCTION FUN_004083c9 entry=004083c9 sig=undefined FUN_004083c9(void)
004083c9  5b                   POP EBX
004083ca  8be5                 MOV ESP,EBP
004083cc  5d                   POP EBP
004083cd  c3                   RET
; undefined 2 bytes at 004083ce

; ==== FUNCTION FUN_004083d0 entry=004083d0 sig=int __register FUN_004083d0(int param_1)
004083d0  53                   PUSH EBX
004083d1  8bd8                 MOV EBX,EAX
004083d3  85db                 TEST EBX,EBX
004083d5  7505                 JNZ 0x004083dc
004083d7  e85cffffff           CALL 0x00408338
004083dc  8bc3                 MOV EAX,EBX
004083de  5b                   POP EBX
004083df  c3                   RET

; ==== FUNCTION FUN_004083e0 entry=004083e0 sig=undefined __register FUN_004083e0(void)
004083e0  53                   PUSH EBX
004083e1  bbb0d24000           MOV EBX,0x40d2b0
004083e6  eb10                 JMP 0x004083f8
004083e8  8b03                 MOV EAX,dword ptr [EBX]
004083ea  8b10                 MOV EDX,dword ptr [EAX]
004083ec  8913                 MOV dword ptr [EBX],EDX
004083ee  ba08000000           MOV EDX,0x8
004083f3  e8b0a1ffff           CALL 0x004025a8
004083f8  833b00               CMP dword ptr [EBX],0x0
004083fb  75eb                 JNZ 0x004083e8
004083fd  5b                   POP EBX
004083fe  c3                   RET
; undefined 1 bytes at 004083ff

; ==== FUNCTION FUN_00408400 entry=00408400 sig=undefined __register FUN_00408400(void)
00408400  53                   PUSH EBX
00408401  6838844000           PUSH 0x408438
00408406  e8edd1ffff           CALL 0x004055f8
0040840b  8bd8                 MOV EBX,EAX
0040840d  85db                 TEST EBX,EBX
0040840f  7410                 JZ 0x00408421
00408411  6848844000           PUSH 0x408448
00408416  53                   PUSH EBX
00408417  e8e4d1ffff           CALL 0x00405600
0040841c  a304d14000           MOV [0x0040d104],EAX
00408421  833d04d1400000       CMP dword ptr [0x0040d104],0x0
00408428  750a                 JNZ 0x00408434
0040842a  b89c664000           MOV EAX,0x40669c
0040842f  a304d14000           MOV [0x0040d104],EAX
00408434  5b                   POP EBX
00408435  c3                   RET
; undefined 2 bytes at 00408436
00408438  ds "kernel32.dll"
; undefined 3 bytes at 00408445
00408448  ds "GetDiskFreeSpaceExA"

; ==== FUNCTION FUN_0040845c entry=0040845c sig=int * __register FUN_0040845c(int * param_1, char param_2, undefined4 param_3)
0040845c  53                   PUSH EBX
0040845d  56                   PUSH ESI
0040845e  84d2                 TEST DL,DL
00408460  7408                 JZ 0x0040846a
00408462  83c4f0               ADD ESP,-0x10
00408465  e80aa6ffff           CALL 0x00402a74
0040846a  8bda                 MOV EBX,EDX
0040846c  8bf0                 MOV ESI,EAX
0040846e  33d2                 XOR EDX,EDX
00408470  8bc6                 MOV EAX,ESI
00408472  e8cda4ffff           CALL 0x00402944
00408477  8d4604               LEA EAX,[ESI + 0x4]
0040847a  50                   PUSH EAX
0040847b  e898d1ffff           CALL 0x00405618
00408480  6a00                 PUSH 0x0
00408482  6aff                 PUSH -0x1
00408484  6aff                 PUSH -0x1
00408486  6a00                 PUSH 0x0
00408488  e80bd1ffff           CALL 0x00405598
0040848d  89461c               MOV dword ptr [ESI + 0x1c],EAX
00408490  6a04                 PUSH 0x4
00408492  8d4628               LEA EAX,[ESI + 0x28]
00408495  b901000000           MOV ECX,0x1
0040849a  8b1574634000         MOV EDX,dword ptr [0x00406374]
004084a0  e8ffbcffff           CALL 0x004041a4
004084a5  83c404               ADD ESP,0x4
004084a8  8bc6                 MOV EAX,ESI
004084aa  84db                 TEST BL,BL
004084ac  740f                 JZ 0x004084bd
004084ae  e819a6ffff           CALL 0x00402acc
004084b3  648f0500000000       POP dword ptr FS:[0x0]
004084ba  83c40c               ADD ESP,0xc
004084bd  8bc6                 MOV EAX,ESI
004084bf  5e                   POP ESI
004084c0  5b                   POP EBX
004084c1  c3                   RET
; undefined 2 bytes at 004084c2

; ==== FUNCTION TMultiReadExclusiveWriteSynchronizer.Destroy entry=004084c4 sig=undefined TMultiReadExclusiveWriteSynchronizer.Destroy(void)
004084c4  53                   PUSH EBX
004084c5  56                   PUSH ESI
004084c6  e809a6ffff           CALL 0x00402ad4
004084cb  8bda                 MOV EBX,EDX
004084cd  8bf0                 MOV ESI,EAX
004084cf  8bc6                 MOV EAX,ESI
004084d1  e86a000000           CALL 0x00408540
004084d6  8bd3                 MOV EDX,EBX
004084d8  80e2fc               AND DL,0xfc
004084db  8bc6                 MOV EAX,ESI
004084dd  e882a4ffff           CALL 0x00402964
004084e2  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
004084e5  50                   PUSH EAX
004084e6  e89dd0ffff           CALL 0x00405588
004084eb  8d4604               LEA EAX,[ESI + 0x4]
004084ee  50                   PUSH EAX
004084ef  e8b4d0ffff           CALL 0x004055a8
004084f4  84db                 TEST BL,BL
004084f6  7e07                 JLE 0x004084ff
004084f8  8bc6                 MOV EAX,ESI
004084fa  e8c5a5ffff           CALL 0x00402ac4
004084ff  5e                   POP ESI
00408500  5b                   POP EBX
00408501  c3                   RET
; undefined 2 bytes at 00408502

; ==== FUNCTION FUN_00408504 entry=00408504 sig=bool __register FUN_00408504(int param_1)
00408504  53                   PUSH EBX
00408505  56                   PUSH ESI
00408506  8bf0                 MOV ESI,EAX
00408508  33c0                 XOR EAX,EAX
0040850a  837e2c00             CMP dword ptr [ESI + 0x2c],0x0
0040850e  742a                 JZ 0x0040853a
00408510  33db                 XOR EBX,EBX
00408512  8b4628               MOV EAX,dword ptr [ESI + 0x28]
00408515  e8d6baffff           CALL 0x00403ff0
0040851a  8bd0                 MOV EDX,EAX
0040851c  eb01                 JMP 0x0040851f
0040851e  43                   INC EBX
0040851f  3bd3                 CMP EDX,EBX
00408521  7e12                 JLE 0x00408535
00408523  8b4628               MOV EAX,dword ptr [ESI + 0x28]
00408526  8b04d8               MOV EAX,dword ptr [EAX + EBX*0x8]
00408529  85c0                 TEST EAX,EAX
0040852b  74f1                 JZ 0x0040851e
0040852d  8b4e28               MOV ECX,dword ptr [ESI + 0x28]
00408530  3b462c               CMP EAX,dword ptr [ESI + 0x2c]
00408533  74e9                 JZ 0x0040851e
00408535  3bd3                 CMP EDX,EBX
00408537  0f9ec0               SETLE AL
0040853a  5e                   POP ESI
0040853b  5b                   POP EBX
0040853c  c3                   RET
; undefined 3 bytes at 0040853d

; ==== FUNCTION FUN_00408540 entry=00408540 sig=undefined __register FUN_00408540(int param_1)
00408540  53                   PUSH EBX
00408541  8bd8                 MOV EBX,EAX
00408543  8d4304               LEA EAX,[EBX + 0x4]
00408546  50                   PUSH EAX
00408547  e864d0ffff           CALL 0x004055b0
0040854c  807b3400             CMP byte ptr [EBX + 0x34],0x0
00408550  7532                 JNZ 0x00408584
00408552  e879d0ffff           CALL 0x004055d0
00408557  89432c               MOV dword ptr [EBX + 0x2c],EAX
0040855a  8bc3                 MOV EAX,EBX
0040855c  e8a3ffffff           CALL 0x00408504
00408561  84c0                 TEST AL,AL
00408563  750b                 JNZ 0x00408570
00408565  6aff                 PUSH -0x1
00408567  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
0040856a  50                   PUSH EAX
0040856b  e8d8d0ffff           CALL 0x00405648
00408570  8b4320               MOV EAX,dword ptr [EBX + 0x20]
00408573  894324               MOV dword ptr [EBX + 0x24],EAX
00408576  33c0                 XOR EAX,EAX
00408578  894320               MOV dword ptr [EBX + 0x20],EAX
0040857b  33c0                 XOR EAX,EAX
0040857d  89432c               MOV dword ptr [EBX + 0x2c],EAX
00408580  c6433401             MOV byte ptr [EBX + 0x34],0x1
00408584  ff4320               INC dword ptr [EBX + 0x20]
00408587  5b                   POP EBX
00408588  c3                   RET
; undefined 3 bytes at 00408589

; ==== FUNCTION FUN_0040858c entry=0040858c sig=undefined __register FUN_0040858c(undefined4 * param_1)
0040858c  8b10                 MOV EDX,dword ptr [EAX]
0040858e  33c9                 XOR ECX,ECX
00408590  8908                 MOV dword ptr [EAX],ECX
00408592  8bc2                 MOV EAX,EDX
00408594  e8dba3ffff           CALL 0x00402974
00408599  c3                   RET
; undefined 6 bytes at 0040859a
004085a0  addr 0040d2ac
004085a4  addr 0040d3e0
004085a8  addr 0040d2a4
004085ac  addr 0040d38c
004085b0  addr 0040d29c
004085b4  addr 0040d2f0
004085b8  addr 0040d294
004085bc  addr 0040d3f0
004085c0  addr 0040d28c
004085c4  addr 0040d404
004085c8  addr 0040d284
004085cc  addr 0040d348
004085d0  addr 0040d27c
004085d4  addr 0040d37c
004085d8  addr 0040d274
004085dc  addr 0040d2d4
004085e0  addr 0040d26c
004085e4  addr 0040d398
004085e8  addr 0040d264
004085ec  addr 0040d3a8
004085f0  addr 0040d25c
004085f4  addr 0040d364
004085f8  addr 0040d254
004085fc  addr 0040d368
00408600  addr 0040d24c
00408604  addr 0040d438
00408608  addr 0040d244
0040860c  addr 0040d42c
00408610  addr 0040d23c
00408614  addr 0040d454
00408618  addr 0040d234
0040861c  addr 0040d3d0
00408620  addr 0040d22c
00408624  addr 0040d3c0
00408628  addr 0040d224
0040862c  addr 0040d458
00408630  addr 0040d21c
00408634  addr 0040d448
00408638  addr 0040d214
0040863c  addr 0040d374
00408640  addr 0040d20c
00408644  addr 0040d43c
00408648  addr 0040d204
0040864c  addr 0040d440
00408650  addr 0040d1fc
00408654  addr 0040d32c
00408658  addr 0040d1f4
0040865c  addr 0040d308
00408660  addr 0040d1ec
00408664  addr 0040d3bc
00408668  addr 0040d1e4
0040866c  addr 0040d3ec
00408670  addr 0040d1dc
00408674  addr 0040d2d8
00408678  addr 0040d1d4
0040867c  addr 0040d434
00408680  addr 0040d1cc
00408684  addr 0040d370
; undefined 4 bytes at 00408688
0040868c  addr 0040d1c4
00408690  addr 0040d424
; undefined 4 bytes at 00408694
00408698  addr 0040d1c0
0040869c  addr 0040d2f4
; undefined 4 bytes at 004086a0
004086a4  addr 0040d1bc
004086a8  addr 0040d3e8
; undefined 4 bytes at 004086ac
004086b0  addr 0040d1b8
004086b4  addr 0040d2e4
; undefined 4 bytes at 004086b8
004086bc  addr 0040d1b4
004086c0  addr 0040d314
; undefined 4 bytes at 004086c4
004086c8  addr 0040d1b0
004086cc  addr 0040d30c
; undefined 4 bytes at 004086d0
004086d4  addr 0040d1ac
004086d8  addr 0040d2fc
; undefined 4 bytes at 004086dc
004086e0  addr 0040d1a8
004086e4  addr 0040d36c
; undefined 4 bytes at 004086e8
004086ec  addr 0040d1a4
004086f0  addr 0040d3cc
; undefined 4 bytes at 004086f4
004086f8  addr 0040d1a0
004086fc  addr 0040d310
; undefined 4 bytes at 00408700
00408704  addr 0040d19c
00408708  addr 0040d3b4
; undefined 4 bytes at 0040870c
00408710  addr 0040d198
00408714  addr 0040d400
; undefined 4 bytes at 00408718
0040871c  addr 0040d194
00408720  addr 0040d3f8
; undefined 4 bytes at 00408724
00408728  addr 0040d190
0040872c  addr 0040d3d8
; undefined 4 bytes at 00408730
00408734  addr 0040d18c
00408738  addr 0040d360
; undefined 4 bytes at 0040873c
00408740  addr 0040d188
00408744  addr 0040d344
; undefined 4 bytes at 00408748
0040874c  addr 0040d184
00408750  addr 0040d2e0
; undefined 4 bytes at 00408754
00408758  addr 0040d180
0040875c  addr 0040d3f4
; undefined 4 bytes at 00408760
00408764  addr 0040d17c
00408768  addr 0040d3a0
; undefined 4 bytes at 0040876c
00408770  addr 0040d178
00408774  addr 0040d33c
; undefined 4 bytes at 00408778
0040877c  addr 0040d174
00408780  addr 0040d394
; undefined 4 bytes at 00408784
00408788  addr 0040d170
0040878c  addr 0040d3c4
; undefined 4 bytes at 00408790
00408794  addr 0040d16c
00408798  addr 0040d39c
; undefined 4 bytes at 0040879c
004087a0  addr 0040d168
004087a4  addr 0040d354
; undefined 4 bytes at 004087a8
004087ac  addr 0040d164
004087b0  addr 0040d2dc
; undefined 4 bytes at 004087b4
004087b8  addr 0040d160
004087bc  addr 0040d380
; undefined 4 bytes at 004087c0
004087c4  addr 0040d15c
004087c8  addr 0040d444
; undefined 4 bytes at 004087cc
004087d0  addr 0040d158
004087d4  addr 0040d420
; undefined 4 bytes at 004087d8
004087dc  addr 0040d154
004087e0  addr 0040d3b0
; undefined 4 bytes at 004087e4
004087e8  addr 0040d150
004087ec  addr 0040d328
; undefined 4 bytes at 004087f0
004087f4  addr 0040d14c
004087f8  addr 0040d2e8
; undefined 4 bytes at 004087fc
00408800  addr 0040d148
00408804  addr 0040d418
; undefined 4 bytes at 00408808
0040880c  addr 0040d144
00408810  addr 0040d460
; undefined 4 bytes at 00408814
00408818  addr 0040d140
0040881c  addr 0040d304
; undefined 4 bytes at 00408820
00408824  addr 0040d13c
00408828  addr 0040d2d0
; undefined 4 bytes at 0040882c
00408830  addr 0040d138
00408834  addr 0040d428
; undefined 4 bytes at 00408838
0040883c  addr 0040d134
00408840  addr 0040d3ac
; undefined 4 bytes at 00408844
00408848  addr 0040d130
0040884c  addr 0040d44c
; undefined 4 bytes at 00408850
00408854  addr 0040d12c
00408858  addr 0040d378
; undefined 4 bytes at 0040885c
00408860  addr 0040d128
00408864  addr 0040d330
00408868  undefined4 00000000h
; undefined 12 bytes at 0040886c
00408878  undefined4 00002710h
; undefined 18 bytes at 0040887c

; ==== FUNCTION FUN_0040888e entry=0040888e sig=int __register FUN_0040888e(undefined1 * param_1, undefined4 param_2, char param_3, undefined4 param_4, int param_5, byte param_6)
0040888e  55                   PUSH EBP
0040888f  8bec                 MOV EBP,ESP
00408891  83ec1c               SUB ESP,0x1c
00408894  57                   PUSH EDI
00408895  56                   PUSH ESI
00408896  53                   PUSH EBX
00408897  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040889a  b813000000           MOV EAX,0x13
0040889f  80f900               CMP CL,0x0
004088a2  7517                 JNZ 0x004088bb
004088a4  8b450c               MOV EAX,dword ptr [EBP + 0xc]
004088a7  83f802               CMP EAX,0x2
004088aa  7d05                 JGE 0x004088b1
004088ac  b802000000           MOV EAX,0x2
004088b1  83f812               CMP EAX,0x12
004088b4  7e05                 JLE 0x004088bb
004088b6  b812000000           MOV EAX,0x12
004088bb  89450c               MOV dword ptr [EBP + 0xc],EAX
004088be  50                   PUSH EAX
004088bf  b80f270000           MOV EAX,0x270f
004088c4  807d1002             CMP byte ptr [EBP + 0x10],0x2
004088c8  7203                 JC 0x004088cd
004088ca  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004088cd  50                   PUSH EAX
004088ce  8d45e4               LEA EAX,[EBP + -0x1c]
004088d1  e85b050000           CALL 0x00408e31
004088d6  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
004088d9  0fb745e4             MOVZX EAX,word ptr [EBP + -0x1c]
004088dd  2dff7f0000           SUB EAX,0x7fff
004088e2  83f802               CMP EAX,0x2
004088e5  7317                 JNC 0x004088fe
004088e7  8bc8                 MOV ECX,EAX
004088e9  e85e000000           CALL 0x0040894c
004088ee  8db44988884000       LEA ESI,[ECX + ECX*0x2 + 0x408888]
004088f5  b903000000           MOV ECX,0x3
004088fa  f3a4                 MOVSB.REP ES:EDI,ESI
004088fc  eb23                 JMP 0x00408921
004088fe  8d75e7               LEA ESI,[EBP + -0x19]
00408901  0fb65d10             MOVZX EBX,byte ptr [EBP + 0x10]
00408905  80fb01               CMP BL,0x1
00408908  7410                 JZ 0x0040891a
0040890a  80fb04               CMP BL,0x4
0040890d  7709                 JA 0x00408918
0040890f  0fbf45e4             MOVSX EAX,word ptr [EBP + -0x1c]
00408913  3b450c               CMP EAX,dword ptr [EBP + 0xc]
00408916  7e02                 JLE 0x0040891a
00408918  b300                 MOV BL,0x0
0040891a  ff149d2f894000       CALL dword ptr [EBX*0x4 + 0x40892f]
00408921  8bc7                 MOV EAX,EDI
00408923  2b45fc               SUB EAX,dword ptr [EBP + -0x4]
00408926  5b                   POP EBX
00408927  5e                   POP ESI
00408928  5f                   POP EDI
00408929  8be5                 MOV ESP,EBP
0040892b  5d                   POP EBP
0040892c  c20c00               RET 0xc
; undefined 29 bytes at 0040892f

; ==== FUNCTION FUN_0040894c entry=0040894c sig=undefined __register FUN_0040894c(void)
0040894c  807de600             CMP byte ptr [EBP + -0x1a],0x0
00408950  7403                 JZ 0x00408955
00408952  b02d                 MOV AL,0x2d
00408954  aa                   STOSB ES:EDI
00408955  c3                   RET
; undefined 1243 bytes at 00408956

; ==== FUNCTION FUN_00408e31 entry=00408e31 sig=undefined __register FUN_00408e31(undefined4 param_1, undefined4 param_2, char param_3)
00408e31  55                   PUSH EBP
00408e32  8bec                 MOV EBP,ESP
00408e34  83ec1a               SUB ESP,0x1a
00408e37  57                   PUSH EDI
00408e38  56                   PUSH ESI
00408e39  53                   PUSH EBX
00408e3a  8bd8                 MOV EBX,EAX
00408e3c  8bf2                 MOV ESI,EDX
00408e3e  80f900               CMP CL,0x0
00408e41  7407                 JZ 0x00408e4a
00408e43  e817010000           CALL 0x00408f5f
00408e48  eb05                 JMP 0x00408e4f
00408e4a  e809000000           CALL 0x00408e58
00408e4f  5b                   POP EBX
00408e50  5e                   POP ESI
00408e51  5f                   POP EDI
00408e52  8be5                 MOV ESP,EBP
00408e54  5d                   POP EBP
00408e55  c20800               RET 0x8

; ==== FUNCTION FUN_00408e58 entry=00408e58 sig=undefined __register FUN_00408e58(void)
00408e58  668b4608             MOV AX,word ptr [ESI + 0x8]
00408e5c  8bd0                 MOV EDX,EAX
00408e5e  25ff7f0000           AND EAX,0x7fff
00408e63  741e                 JZ 0x00408e83
00408e65  3dff7f0000           CMP EAX,0x7fff
00408e6a  7522                 JNZ 0x00408e8e
00408e6c  66f746060080         TEST word ptr [ESI + 0x6],0x8000
00408e72  7411                 JZ 0x00408e85
00408e74  833e00               CMP dword ptr [ESI],0x0
00408e77  7509                 JNZ 0x00408e82
00408e79  817e0400000080       CMP dword ptr [ESI + 0x4],0x80000000
00408e80  7403                 JZ 0x00408e85
00408e82  40                   INC EAX
00408e83  33d2                 XOR EDX,EDX
00408e85  c6430300             MOV byte ptr [EBX + 0x3],0x0
00408e89  e9c2000000           JMP 0x00408f50
00408e8e  db2e                 FLD extended double ptr [ESI]
00408e90  2dff3f0000           SUB EAX,0x3fff
00408e95  69c0104d0000         IMUL EAX,EAX,0x4d10
00408e9b  c1f810               SAR EAX,0x10
00408e9e  40                   INC EAX
00408e9f  8945f8               MOV dword ptr [EBP + -0x8],EAX
00408ea2  b812000000           MOV EAX,0x12
00408ea7  2b45f8               SUB EAX,dword ptr [EBP + -0x8]
00408eaa  d9e1                 FABS
00408eac  e80fbeffff           CALL 0x00404cc0
00408eb1  d9fc                 FRNDINT
00408eb3  db2d7c884000         FLD extended double ptr [0x0040887c]
00408eb9  d8d9                 FCOMP
00408ebb  9bdd7dfc             FSTSW word ptr [EBP + -0x4]
00408ebf  9b                   WAIT
00408ec0  66f745fc0041         TEST word ptr [EBP + -0x4],0x4100
00408ec6  7409                 JZ 0x00408ed1
00408ec8  da356c884000         FIDIV dword ptr [0x0040886c]
00408ece  ff45f8               INC dword ptr [EBP + -0x8]
00408ed1  df75e6               FBSTP tword ptr [EBP + -0x1a]
00408ed4  8d7b03               LEA EDI,[EBX + 0x3]
00408ed7  ba09000000           MOV EDX,0x9
00408edc  9b                   WAIT
00408edd  8a4415e5             MOV AL,byte ptr [EBP + EDX*0x1 + -0x1b]
00408ee1  8ae0                 MOV AH,AL
00408ee3  c0e804               SHR AL,0x4
00408ee6  80e40f               AND AH,0xf
00408ee9  66053030             ADD AX,0x3030
00408eed  66ab                 STOSW ES:EDI
00408eef  4a                   DEC EDX
00408ef0  75eb                 JNZ 0x00408edd
00408ef2  32c0                 XOR AL,AL
00408ef4  aa                   STOSB ES:EDI
00408ef5  8b7df8               MOV EDI,dword ptr [EBP + -0x8]
00408ef8  037d08               ADD EDI,dword ptr [EBP + 0x8]
00408efb  7904                 JNS 0x00408f01
00408efd  33c0                 XOR EAX,EAX
00408eff  eb82                 JMP 0x00408e83
00408f01  3b7d0c               CMP EDI,dword ptr [EBP + 0xc]
00408f04  7203                 JC 0x00408f09
00408f06  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00408f09  83ff12               CMP EDI,0x12
00408f0c  7327                 JNC 0x00408f35
00408f0e  807c3b0335           CMP byte ptr [EBX + EDI*0x1 + 0x3],0x35
00408f13  7225                 JC 0x00408f3a
00408f15  c6443b0300           MOV byte ptr [EBX + EDI*0x1 + 0x3],0x0
00408f1a  4f                   DEC EDI
00408f1b  780d                 JS 0x00408f2a
00408f1d  fe443b03             INC byte ptr [EBX + EDI*0x1 + 0x3]
00408f21  807c3b0339           CMP byte ptr [EBX + EDI*0x1 + 0x3],0x39
00408f26  77ed                 JA 0x00408f15
00408f28  eb1f                 JMP 0x00408f49
00408f2a  66c743033100         MOV word ptr [EBX + 0x3],0x31
00408f30  ff45f8               INC dword ptr [EBP + -0x8]
00408f33  eb14                 JMP 0x00408f49
00408f35  bf12000000           MOV EDI,0x12
00408f3a  c6443b0300           MOV byte ptr [EBX + EDI*0x1 + 0x3],0x0
00408f3f  4f                   DEC EDI
00408f40  7819                 JS 0x00408f5b
00408f42  807c3b0330           CMP byte ptr [EBX + EDI*0x1 + 0x3],0x30
00408f47  74f1                 JZ 0x00408f3a
00408f49  668b5608             MOV DX,word ptr [ESI + 0x8]
00408f4d  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00408f50  66c1ea0f             SHR DX,0xf
00408f54  668903               MOV word ptr [EBX],AX
00408f57  885302               MOV byte ptr [EBX + 0x2],DL
00408f5a  c3                   RET
00408f5b  33d2                 XOR EDX,EDX
00408f5d  ebee                 JMP 0x00408f4d

; ==== FUNCTION FUN_00408f5f entry=00408f5f sig=undefined __register FUN_00408f5f(void)
00408f5f  8b06                 MOV EAX,dword ptr [ESI]
00408f61  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00408f64  8bc8                 MOV ECX,EAX
00408f66  0bca                 OR ECX,EDX
00408f68  0f84b4000000         JZ 0x00409022
00408f6e  0bd2                 OR EDX,EDX
00408f70  7907                 JNS 0x00408f79
00408f72  f7da                 NEG EDX
00408f74  f7d8                 NEG EAX
00408f76  83da00               SBB EDX,0x0
00408f79  33c9                 XOR ECX,ECX
00408f7b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00408f7e  0bff                 OR EDI,EDI
00408f80  7d02                 JGE 0x00408f84
00408f82  33ff                 XOR EDI,EDI
00408f84  83ff04               CMP EDI,0x4
00408f87  7c1f                 JL 0x00408fa8
00408f89  bf04000000           MOV EDI,0x4
00408f8e  41                   INC ECX
00408f8f  2d000064a7           SUB EAX,0xa7640000
00408f94  81dab3b6e00d         SBB EDX,0xde0b6b3
00408f9a  73f2                 JNC 0x00408f8e
00408f9c  49                   DEC ECX
00408f9d  05000064a7           ADD EAX,0xa7640000
00408fa2  81d2b3b6e00d         ADC EDX,0xde0b6b3
00408fa8  8945f0               MOV dword ptr [EBP + -0x10],EAX
00408fab  8955f4               MOV dword ptr [EBP + -0xc],EDX
00408fae  df6df0               FILD qword ptr [EBP + -0x10]
00408fb1  8bd7                 MOV EDX,EDI
00408fb3  b804000000           MOV EAX,0x4
00408fb8  2bc2                 SUB EAX,EDX
00408fba  7407                 JZ 0x00408fc3
00408fbc  da348568884000       FIDIV dword ptr [EAX*0x4 + 0x408868]
00408fc3  df75e6               FBSTP tword ptr [EBP + -0x1a]
00408fc6  8d7b03               LEA EDI,[EBX + 0x3]
00408fc9  9b                   WAIT
00408fca  0bc9                 OR ECX,ECX
00408fcc  751b                 JNZ 0x00408fe9
00408fce  b909000000           MOV ECX,0x9
00408fd3  8a440de5             MOV AL,byte ptr [EBP + ECX*0x1 + -0x1b]
00408fd7  8ae0                 MOV AH,AL
00408fd9  c0e804               SHR AL,0x4
00408fdc  751e                 JNZ 0x00408ffc
00408fde  8ac4                 MOV AL,AH
00408fe0  240f                 AND AL,0xf
00408fe2  751f                 JNZ 0x00409003
00408fe4  49                   DEC ECX
00408fe5  75ec                 JNZ 0x00408fd3
00408fe7  eb39                 JMP 0x00409022
00408fe9  8ac1                 MOV AL,CL
00408feb  0430                 ADD AL,0x30
00408fed  aa                   STOSB ES:EDI
00408fee  b909000000           MOV ECX,0x9
00408ff3  8a440de5             MOV AL,byte ptr [EBP + ECX*0x1 + -0x1b]
00408ff7  8ae0                 MOV AH,AL
00408ff9  c0e804               SHR AL,0x4
00408ffc  0430                 ADD AL,0x30
00408ffe  aa                   STOSB ES:EDI
00408fff  8ac4                 MOV AL,AH
00409001  240f                 AND AL,0xf
00409003  0430                 ADD AL,0x30
00409005  aa                   STOSB ES:EDI
00409006  49                   DEC ECX
00409007  75ea                 JNZ 0x00408ff3
00409009  8bc7                 MOV EAX,EDI
0040900b  8d4c1303             LEA ECX,[EBX + EDX*0x1 + 0x3]
0040900f  2bc1                 SUB EAX,ECX
00409011  c60700               MOV byte ptr [EDI],0x0
00409014  4f                   DEC EDI
00409015  803f30               CMP byte ptr [EDI],0x30
00409018  74f7                 JZ 0x00409011
0040901a  8b5604               MOV EDX,dword ptr [ESI + 0x4]
0040901d  c1ea1f               SHR EDX,0x1f
00409020  eb07                 JMP 0x00409029
00409022  33c0                 XOR EAX,EAX
00409024  33d2                 XOR EDX,EDX
00409026  884303               MOV byte ptr [EBX + 0x3],AL
00409029  668903               MOV word ptr [EBX],AX
0040902c  885302               MOV byte ptr [EBX + 0x2],DL
0040902f  c3                   RET

; ==== FUNCTION FUN_00409030 entry=00409030 sig=undefined FUN_00409030(void)
00409030  55                   PUSH EBP
00409031  8bec                 MOV EBP,ESP
00409033  83ec06               SUB ESP,0x6
00409036  57                   PUSH EDI
00409037  56                   PUSH ESI
00409038  53                   PUSH EBX
00409039  8bf0                 MOV ESI,EAX
0040903b  8bfa                 MOV EDI,EDX
0040903d  8bd9                 MOV EBX,ECX
0040903f  9bd97dfa             FSTCW word ptr [EBP + -0x6]
00409043  9bdbe2               FCLEX
00409046  d92d86884000         FLDCW word ptr [0x00408886]
0040904c  d9ee                 FLDZ
0040904e  e888000000           CALL 0x004090db
00409053  8a3e                 MOV BH,byte ptr [ESI]
00409055  80ff2b               CMP BH,0x2b
00409058  7405                 JZ 0x0040905f
0040905a  80ff2d               CMP BH,0x2d
0040905d  7501                 JNZ 0x00409060
0040905f  46                   INC ESI
00409060  8bce                 MOV ECX,ESI
00409062  e87f000000           CALL 0x004090e6
00409067  33d2                 XOR EDX,EDX
00409069  8a06                 MOV AL,byte ptr [ESI]
0040906b  3a05f3e44000         CMP AL,byte ptr [0x0040e4f3]
00409071  7508                 JNZ 0x0040907b
00409073  46                   INC ESI
00409074  e86d000000           CALL 0x004090e6
00409079  f7da                 NEG EDX
0040907b  3bce                 CMP ECX,ESI
0040907d  744a                 JZ 0x004090c9
0040907f  8a06                 MOV AL,byte ptr [ESI]
00409081  24df                 AND AL,0xdf
00409083  3c45                 CMP AL,0x45
00409085  750a                 JNZ 0x00409091
00409087  46                   INC ESI
00409088  52                   PUSH EDX
00409089  e874000000           CALL 0x00409102
0040908e  58                   POP EAX
0040908f  03d0                 ADD EDX,EAX
00409091  e845000000           CALL 0x004090db
00409096  803e00               CMP byte ptr [ESI],0x0
00409099  752e                 JNZ 0x004090c9
0040909b  8bc2                 MOV EAX,EDX
0040909d  80fb01               CMP BL,0x1
004090a0  7503                 JNZ 0x004090a5
004090a2  83c004               ADD EAX,0x4
004090a5  e816bcffff           CALL 0x00404cc0
004090aa  80ff2d               CMP BH,0x2d
004090ad  7502                 JNZ 0x004090b1
004090af  d9e0                 FCHS
004090b1  80fb00               CMP BL,0x0
004090b4  7404                 JZ 0x004090ba
004090b6  df3f                 FISTP qword ptr [EDI]
004090b8  eb02                 JMP 0x004090bc
004090ba  db3f                 FSTP extended double ptr [EDI]
004090bc  9bdfe0               FSTSW AX
004090bf  66a90900             TEST AX,0x9
004090c3  7506                 JNZ 0x004090cb
004090c5  b001                 MOV AL,0x1
004090c7  eb04                 JMP 0x004090cd
004090c9  ddd8                 FSTP ST0
004090cb  33c0                 XOR EAX,EAX
004090cd  9bdbe2               FCLEX
004090d0  d96dfa               FLDCW word ptr [EBP + -0x6]
004090d3  9b                   WAIT
004090d4  5b                   POP EBX
004090d5  5e                   POP ESI
004090d6  5f                   POP EDI
004090d7  8be5                 MOV ESP,EBP
004090d9  5d                   POP EBP
004090da  c3                   RET

; ==== FUNCTION FUN_004090db entry=004090db sig=undefined FUN_004090db(void)
004090db  ac                   LODSB ESI
004090dc  0ac0                 OR AL,AL
004090de  7404                 JZ 0x004090e4
004090e0  3c20                 CMP AL,0x20
004090e2  74f7                 JZ 0x004090db
004090e4  4e                   DEC ESI
004090e5  c3                   RET

; ==== FUNCTION FUN_004090e6 entry=004090e6 sig=undefined FUN_004090e6(void)
004090e6  33c0                 XOR EAX,EAX
004090e8  33d2                 XOR EDX,EDX
004090ea  ac                   LODSB ESI
004090eb  2c3a                 SUB AL,0x3a
004090ed  040a                 ADD AL,0xa
004090ef  730f                 JNC 0x00409100
004090f1  da0d6c884000         FIMUL dword ptr [0x0040886c]
004090f7  8945fc               MOV dword ptr [EBP + -0x4],EAX
004090fa  da45fc               FIADD dword ptr [EBP + -0x4]
004090fd  42                   INC EDX
004090fe  ebea                 JMP 0x004090ea
00409100  4e                   DEC ESI
00409101  c3                   RET

; ==== FUNCTION FUN_00409102 entry=00409102 sig=undefined FUN_00409102(void)
00409102  33c0                 XOR EAX,EAX
00409104  33d2                 XOR EDX,EDX
00409106  8a0e                 MOV CL,byte ptr [ESI]
00409108  80f92b               CMP CL,0x2b
0040910b  7405                 JZ 0x00409112
0040910d  80f92d               CMP CL,0x2d
00409110  7501                 JNZ 0x00409113
00409112  46                   INC ESI
00409113  8a06                 MOV AL,byte ptr [ESI]
00409115  2c3a                 SUB AL,0x3a
00409117  040a                 ADD AL,0xa
00409119  730e                 JNC 0x00409129
0040911b  46                   INC ESI
0040911c  6bd20a               IMUL EDX,EDX,0xa
0040911f  03d0                 ADD EDX,EAX
00409121  81faf4010000         CMP EDX,0x1f4
00409127  72ea                 JC 0x00409113
00409129  80f92d               CMP CL,0x2d
0040912c  7502                 JNZ 0x00409130
0040912e  f7da                 NEG EDX
00409130  c3                   RET
; undefined 3 bytes at 00409131

; ==== FUNCTION unit_004_finalization entry=00409134 sig=undefined unit_004_finalization(void)
00409134  55                   PUSH EBP
00409135  8bec                 MOV EBP,ESP
00409137  33c0                 XOR EAX,EAX
00409139  55                   PUSH EBP
0040913a  686a924000           PUSH 0x40926a
0040913f  64ff30               PUSH dword ptr FS:[EAX]
00409142  648920               MOV dword ptr FS:[EAX],ESP
00409145  ff05f4e54000         INC dword ptr [0x0040e5f4]
0040914b  0f850b010000         JNZ 0x0040925c
00409151  b800e64000           MOV EAX,0x40e600
00409156  e831f4ffff           CALL 0x0040858c
0040915b  e880f2ffff           CALL 0x004083e0
00409160  e8c3ebffff           CALL 0x00407d28
00409165  b800d24000           MOV EAX,0x40d200
0040916a  b916000000           MOV ECX,0x16
0040916f  8b1588774000         MOV EDX,dword ptr [0x00407788]
00409175  e872a6ffff           CALL 0x004037ec
0040917a  b8c8d14000           MOV EAX,0x40d1c8
0040917f  b907000000           MOV ECX,0x7
00409184  8b1508774000         MOV EDX,dword ptr [0x00407708]
0040918a  e85da6ffff           CALL 0x004037ec
0040918f  b800d14000           MOV EAX,0x40d100
00409194  e83ba1ffff           CALL 0x004032d4
00409199  b8b8e54000           MOV EAX,0x40e5b8
0040919e  b907000000           MOV ECX,0x7
004091a3  8b1500104000         MOV EDX,dword ptr [0x00401000]
004091a9  e83ea6ffff           CALL 0x004037ec
004091ae  b890e54000           MOV EAX,0x40e590
004091b3  b907000000           MOV ECX,0x7
004091b8  8b1500104000         MOV EDX,dword ptr [0x00401000]
004091be  e829a6ffff           CALL 0x004037ec
004091c3  b874e54000           MOV EAX,0x40e574
004091c8  b907000000           MOV ECX,0x7
004091cd  8b1500104000         MOV EDX,dword ptr [0x00401000]
004091d3  e814a6ffff           CALL 0x004037ec
004091d8  b844e54000           MOV EAX,0x40e544
004091dd  b90c000000           MOV ECX,0xc
004091e2  8b1500104000         MOV EDX,dword ptr [0x00401000]
004091e8  e8ffa5ffff           CALL 0x004037ec
004091ed  b814e54000           MOV EAX,0x40e514
004091f2  b90c000000           MOV ECX,0xc
004091f7  8b1500104000         MOV EDX,dword ptr [0x00401000]
004091fd  e8eaa5ffff           CALL 0x004037ec
00409202  b810e54000           MOV EAX,0x40e510
00409207  e8c8a0ffff           CALL 0x004032d4
0040920c  b80ce54000           MOV EAX,0x40e50c
00409211  e8bea0ffff           CALL 0x004032d4
00409216  b808e54000           MOV EAX,0x40e508
0040921b  e8b4a0ffff           CALL 0x004032d4
00409220  b804e54000           MOV EAX,0x40e504
00409225  e8aaa0ffff           CALL 0x004032d4
0040922a  b8fce44000           MOV EAX,0x40e4fc
0040922f  e8a0a0ffff           CALL 0x004032d4
00409234  b8f8e44000           MOV EAX,0x40e4f8
00409239  e896a0ffff           CALL 0x004032d4
0040923e  b8ece44000           MOV EAX,0x40e4ec
00409243  e88ca0ffff           CALL 0x004032d4
00409248  b8dcd04000           MOV EAX,0x40d0dc
0040924d  e882a0ffff           CALL 0x004032d4
00409252  b8c8d04000           MOV EAX,0x40d0c8
00409257  e878a0ffff           CALL 0x004032d4
0040925c  33c0                 XOR EAX,EAX
0040925e  5a                   POP EDX
0040925f  59                   POP ECX
00409260  59                   POP ECX
00409261  648910               MOV dword ptr FS:[EAX],EDX
00409264  6871924000           PUSH 0x409271
00409269  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040926a sig=undefined4 __register thunk_FUN_00402cf8(void)
0040926a  e9899affff           JMP 0x00402cf8
; undefined 2 bytes at 0040926f

; ==== FUNCTION FUN_00409271 entry=00409271 sig=undefined FUN_00409271(void)
00409271  5d                   POP EBP
00409272  c3                   RET
; undefined 1 bytes at 00409273

; ==== FUNCTION unit_004_initialization entry=00409274 sig=undefined __register unit_004_initialization(void)
00409274  55                   PUSH EBP
00409275  8bec                 MOV EBP,ESP
00409277  33c0                 XOR EAX,EAX
00409279  55                   PUSH EBP
0040927a  68dc924000           PUSH 0x4092dc
0040927f  64ff30               PUSH dword ptr FS:[EAX]
00409282  648920               MOV dword ptr FS:[EAX],ESP
00409285  832df4e5400001       SUB dword ptr [0x0040e5f4],0x1
0040928c  7340                 JNC 0x004092ce
0040928e  b89c854000           MOV EAX,0x40859c
00409293  e8449effff           CALL 0x004030dc
00409298  b888864000           MOV EAX,0x408688
0040929d  e8569effff           CALL 0x004030f8
004092a2  803dc9e4400000       CMP byte ptr [0x0040e4c9],0x0
004092a9  740f                 JZ 0x004092ba
004092ab  b800d14000           MOV EAX,0x40d100
004092b0  baf0924000           MOV EDX,0x4092f0
004092b5  e86ea0ffff           CALL 0x00403328
004092ba  e89de9ffff           CALL 0x00407c5c
004092bf  e8fcecffff           CALL 0x00407fc0
004092c4  e8cbeaffff           CALL 0x00407d94
004092c9  e832f1ffff           CALL 0x00408400
004092ce  33c0                 XOR EAX,EAX
004092d0  5a                   POP EDX
004092d1  59                   POP ECX
004092d2  59                   POP ECX
004092d3  648910               MOV dword ptr FS:[EAX],EDX
004092d6  68e3924000           PUSH 0x4092e3
004092db  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=004092dc sig=undefined4 __register thunk_FUN_00402cf8(void)
004092dc  e9179affff           JMP 0x00402cf8
; undefined 2 bytes at 004092e1

; ==== FUNCTION FUN_004092e3 entry=004092e3 sig=undefined FUN_004092e3(void)
004092e3  5d                   POP EBP
004092e4  c3                   RET
; undefined 15 bytes at 004092e5

; ==== FUNCTION SHELL32.DLL::ShellExecuteA entry=004092f4 sig=HINSTANCE __stdcall ShellExecuteA(HWND hwnd, LPCSTR lpOperation, LPCSTR lpFile, LPCSTR lpParameters, LPCSTR lpDirectory, INT nShowCmd)
004092f4  ff253cf24000         JMP dword ptr [0x0040f23c]
; undefined 2 bytes at 004092fa

; ==== FUNCTION unit_005_finalization entry=004092fc sig=undefined unit_005_finalization(void)
004092fc  55                   PUSH EBP
004092fd  8bec                 MOV EBP,ESP
004092ff  33c0                 XOR EAX,EAX
00409301  55                   PUSH EBP
00409302  6821934000           PUSH 0x409321
00409307  64ff30               PUSH dword ptr FS:[EAX]
0040930a  648920               MOV dword ptr FS:[EAX],ESP
0040930d  ff0504e64000         INC dword ptr [0x0040e604]
00409313  33c0                 XOR EAX,EAX
00409315  5a                   POP EDX
00409316  59                   POP ECX
00409317  59                   POP ECX
00409318  648910               MOV dword ptr FS:[EAX],EDX
0040931b  6828934000           PUSH 0x409328
00409320  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00409321 sig=undefined4 __register thunk_FUN_00402cf8(void)
00409321  e9d299ffff           JMP 0x00402cf8
; undefined 2 bytes at 00409326

; ==== FUNCTION FUN_00409328 entry=00409328 sig=undefined FUN_00409328(void)
00409328  5d                   POP EBP
00409329  c3                   RET
; undefined 2 bytes at 0040932a

; ==== FUNCTION unit_005_initialization entry=0040932c sig=undefined unit_005_initialization(void)
0040932c  832d04e6400001       SUB dword ptr [0x0040e604],0x1
00409333  c3                   RET

; ==== FUNCTION unit_006_finalization entry=00409334 sig=undefined unit_006_finalization(void)
00409334  55                   PUSH EBP
00409335  8bec                 MOV EBP,ESP
00409337  33c0                 XOR EAX,EAX
00409339  55                   PUSH EBP
0040933a  6859934000           PUSH 0x409359
0040933f  64ff30               PUSH dword ptr FS:[EAX]
00409342  648920               MOV dword ptr FS:[EAX],ESP
00409345  ff0508e64000         INC dword ptr [0x0040e608]
0040934b  33c0                 XOR EAX,EAX
0040934d  5a                   POP EDX
0040934e  59                   POP ECX
0040934f  59                   POP ECX
00409350  648910               MOV dword ptr FS:[EAX],EDX
00409353  6860934000           PUSH 0x409360
00409358  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00409359 sig=undefined4 __register thunk_FUN_00402cf8(void)
00409359  e99a99ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040935e

; ==== FUNCTION FUN_00409360 entry=00409360 sig=undefined FUN_00409360(void)
00409360  5d                   POP EBP
00409361  c3                   RET
; undefined 2 bytes at 00409362

; ==== FUNCTION unit_006_initialization entry=00409364 sig=undefined unit_006_initialization(void)
00409364  832d08e6400001       SUB dword ptr [0x0040e608],0x1
0040936b  c3                   RET

; ==== FUNCTION unit_007_finalization entry=0040936c sig=undefined unit_007_finalization(void)
0040936c  55                   PUSH EBP
0040936d  8bec                 MOV EBP,ESP
0040936f  33c0                 XOR EAX,EAX
00409371  55                   PUSH EBP
00409372  6891934000           PUSH 0x409391
00409377  64ff30               PUSH dword ptr FS:[EAX]
0040937a  648920               MOV dword ptr FS:[EAX],ESP
0040937d  ff050ce64000         INC dword ptr [0x0040e60c]
00409383  33c0                 XOR EAX,EAX
00409385  5a                   POP EDX
00409386  59                   POP ECX
00409387  59                   POP ECX
00409388  648910               MOV dword ptr FS:[EAX],EDX
0040938b  6898934000           PUSH 0x409398
00409390  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00409391 sig=undefined4 __register thunk_FUN_00402cf8(void)
00409391  e96299ffff           JMP 0x00402cf8
; undefined 2 bytes at 00409396

; ==== FUNCTION FUN_00409398 entry=00409398 sig=undefined FUN_00409398(void)
00409398  5d                   POP EBP
00409399  c3                   RET
; undefined 2 bytes at 0040939a

; ==== FUNCTION unit_007_initialization entry=0040939c sig=undefined unit_007_initialization(void)
0040939c  832d0ce6400001       SUB dword ptr [0x0040e60c],0x1
004093a3  c3                   RET
004093a4  addr 0040e4d4
; undefined 4 bytes at 004093a8
004093ac  addr 0040e4d4
; undefined 4 bytes at 004093b0
004093b4  addr 0040e4d4
; undefined 4 bytes at 004093b8
004093bc  addr 0040e4d4
; undefined 4 bytes at 004093c0
004093c4  addr 0040e4d4
; undefined 4 bytes at 004093c8
004093cc  addr 0040e4d4
; undefined 4 bytes at 004093d0
004093d4  addr 0040e4d4
; undefined 4 bytes at 004093d8
004093dc  addr 0040e4d4
; undefined 4 bytes at 004093e0
004093e4  addr 0040e4d4
; undefined 4 bytes at 004093e8
004093ec  addr 0040e4d4
; undefined 4 bytes at 004093f0

; ==== FUNCTION FUN_004093f4 entry=004093f4 sig=undefined FUN_004093f4(void)
004093f4  d4e4                 AAM 0xe4
004093f6  40                   INC EAX
004093f7  00abff000055         ADD byte ptr [EBX + 0x550000ff],CH
004093fd  8bec                 MOV EBP,ESP
004093ff  33c0                 XOR EAX,EAX
00409401  55                   PUSH EBP
00409402  6821944000           PUSH 0x409421
00409407  64ff30               PUSH dword ptr FS:[EAX]
0040940a  648920               MOV dword ptr FS:[EAX],ESP
0040940d  ff0510e64000         INC dword ptr [0x0040e610]
00409413  33c0                 XOR EAX,EAX
00409415  5a                   POP EDX
00409416  59                   POP ECX
00409417  59                   POP ECX
00409418  648910               MOV dword ptr FS:[EAX],EDX
0040941b  6828944000           PUSH 0x409428
00409420  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00409421 sig=undefined4 __register thunk_FUN_00402cf8(void)
00409421  e9d298ffff           JMP 0x00402cf8
; undefined 2 bytes at 00409426

; ==== FUNCTION FUN_00409428 entry=00409428 sig=undefined FUN_00409428(void)
00409428  5d                   POP EBP
00409429  c3                   RET
; undefined 2 bytes at 0040942a

; ==== FUNCTION unit_008_initialization entry=0040942c sig=undefined unit_008_initialization(void)
0040942c  832d10e6400001       SUB dword ptr [0x0040e610],0x1
00409433  c3                   RET
; undefined 8 bytes at 00409434
0040943c  ds "False"
; undefined 30 bytes at 00409442

; ==== FUNCTION unit_009_finalization entry=00409460 sig=undefined unit_009_finalization(void)
00409460  55                   PUSH EBP
00409461  8bec                 MOV EBP,ESP
00409463  33c0                 XOR EAX,EAX
00409465  55                   PUSH EBP
00409466  68a6944000           PUSH 0x4094a6
0040946b  64ff30               PUSH dword ptr FS:[EAX]
0040946e  648920               MOV dword ptr FS:[EAX],ESP
00409471  ff0514e64000         INC dword ptr [0x0040e614]
00409477  751f                 JNZ 0x00409498
00409479  b8bcd24000           MOV EAX,0x40d2bc
0040947e  e8519effff           CALL 0x004032d4
00409483  b8b4d24000           MOV EAX,0x40d2b4
00409488  b902000000           MOV ECX,0x2
0040948d  8b1500104000         MOV EDX,dword ptr [0x00401000]
00409493  e854a3ffff           CALL 0x004037ec
00409498  33c0                 XOR EAX,EAX
0040949a  5a                   POP EDX
0040949b  59                   POP ECX
0040949c  59                   POP ECX
0040949d  648910               MOV dword ptr FS:[EAX],EDX
004094a0  68ad944000           PUSH 0x4094ad
004094a5  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=004094a6 sig=undefined4 __register thunk_FUN_00402cf8(void)
004094a6  e94d98ffff           JMP 0x00402cf8
; undefined 2 bytes at 004094ab

; ==== FUNCTION FUN_004094ad entry=004094ad sig=undefined FUN_004094ad(void)
004094ad  5d                   POP EBP
004094ae  c3                   RET
; undefined 1 bytes at 004094af

; ==== FUNCTION unit_009_initialization entry=004094b0 sig=undefined unit_009_initialization(void)
004094b0  832d14e6400001       SUB dword ptr [0x0040e614],0x1
004094b7  c3                   RET
004094b8  addr 00409504
; undefined 36 bytes at 004094bc
004094e0  addr 00405970
004094e4  addr 00402a38
004094e8  addr 00402a44
004094ec  addr 00402a48
004094f0  addr 00402a4c
004094f4  addr 00402a40
004094f8  addr 00402908
004094fc  addr 0040291c
00409500  addr 00402964
; undefined 16 bytes at 00409504
00409514  addr 00409560
; undefined 36 bytes at 00409518
0040953c  addr 004094b8
00409540  addr 00402a38
00409544  addr 00402a44
00409548  addr 00402a48
0040954c  addr 00402a4c
00409550  addr 00402a40
00409554  addr 00402908
00409558  addr 0040291c
0040955c  addr 00402964
; undefined 16 bytes at 00409560
00409570  addr 004095bc
; undefined 36 bytes at 00409574
00409598  addr 004094b8
0040959c  addr 00402a38
004095a0  addr 00402a44
004095a4  addr 00402a48
004095a8  addr 00402a4c
004095ac  addr 00402a40
004095b0  addr 00402908
004095b4  addr 0040291c
004095b8  addr 00402964
; undefined 12 bytes at 004095bc
004095c8  addr 00409614
; undefined 36 bytes at 004095cc
004095f0  addr 004094b8
004095f4  addr 00402a38
004095f8  addr 00402a44
004095fc  addr 00402a48
00409600  addr 00402a4c
00409604  addr 00402a40
00409608  addr 00402908
0040960c  addr 0040291c
00409610  addr 00402964
; undefined 12 bytes at 00409614
00409620  addr 0040966c
; undefined 36 bytes at 00409624
00409648  addr 004095c8
0040964c  addr 00402a38
00409650  addr 00402a44
00409654  addr 00402a48
00409658  addr 00402a4c
0040965c  addr 00402a40
00409660  addr 00402908
00409664  addr 0040291c
00409668  addr 00402964
; undefined 12 bytes at 0040966c
00409678  addr 004096c4
; undefined 36 bytes at 0040967c
004096a0  addr 004095c8
004096a4  addr 00402a38
004096a8  addr 00402a44
004096ac  addr 00402a48
004096b0  addr 00402a4c
004096b4  addr 00402a40
004096b8  addr 00402908
004096bc  addr 0040291c
004096c0  addr 00402964
; undefined 12 bytes at 004096c4
004096d0  addr 0040971c
; undefined 36 bytes at 004096d4
004096f8  addr 00405970
004096fc  addr 00402a38
00409700  addr 00402a44
00409704  addr 00402a48
00409708  addr 00402a4c
0040970c  addr 00402a40
00409710  addr 00402908
00409714  addr 0040291c
00409718  addr 00402964
; undefined 12 bytes at 0040971c
00409728  addr 00409774
; undefined 36 bytes at 0040972c
00409750  addr 00405970
00409754  addr 00402a38
00409758  addr 00402a44
0040975c  addr 00402a48
00409760  addr 00402a4c
00409764  addr 00402a40
00409768  addr 00402908
0040976c  addr 0040291c
00409770  addr 00402964
; undefined 20 bytes at 00409774
00409788  addr 004097d4
; undefined 36 bytes at 0040978c
004097b0  addr 0040100c
004097b4  addr 00402a38
004097b8  addr 00402a44
004097bc  addr 00402a48
004097c0  addr 00402a4c
004097c4  addr 00402a40
004097c8  addr 00402908
004097cc  addr 0040291c
004097d0  addr 00409d38
004097d4  addr 00409e88
004097d8  addr 00409f68
004097dc  addr 00409d58
004097e0  addr 00409dd4
; undefined 8 bytes at 004097e4
004097ec  addr 00409838
; undefined 36 bytes at 004097f0
00409814  addr 0040100c
00409818  addr 00402a38
0040981c  addr 00402a44
00409820  addr 00402a48
00409824  addr 00402a4c
00409828  addr 00402a40
0040982c  addr 00402908
00409830  addr 0040291c
00409834  addr 00409fc0
; undefined 12 bytes at 00409838
00409844  addr 00409890
; undefined 24 bytes at 00409848
00409860  addr 0040989c
00409864  addr 004098aa
; undefined 4 bytes at 00409868
0040986c  addr 0040100c
00409870  addr 00402a38
00409874  addr 00402a44
00409878  addr 00402a48
0040987c  addr 00402a4c
00409880  addr 00402a40
00409884  addr 00402908
00409888  addr 0040291c
0040988c  addr 0040a05c
00409890  addr 0040a16c
00409894  addr 0040a174
00409898  addr 0040a088
; undefined 56 bytes at 0040989c
004098d4  ds "Classes"
; undefined 47 bytes at 004098dc
0040990b  ds "Classes"
00409914  addr 00409960
; undefined 8 bytes at 00409918
00409920  addr 004099d0
00409924  addr 004099f0
; undefined 20 bytes at 00409928
0040993c  addr 00409844
00409940  addr 00402a38
00409944  addr 00402a44
00409948  addr 00402a48
0040994c  addr 00402a4c
00409950  addr 00402a40
00409954  addr 00402908
00409958  addr 0040291c
0040995c  addr 0040a22c
00409960  addr 0040a16c
00409964  addr 0040a43c
00409968  addr 0040a35c
0040996c  addr 004026dc
00409970  addr 0040a6c0
00409974  addr 004026dc
00409978  addr 0040a6c8
0040997c  addr 0040a720
00409980  addr 0040aa68
00409984  addr 0040aa98
00409988  addr 0040ac00
0040998c  addr 0040ac88
00409990  addr 0040ad48
00409994  addr 0040a25c
00409998  addr 0040a280
0040999c  addr 0040a2a4
004099a0  addr 004026dc
004099a4  addr 004026dc
004099a8  addr 0040a5d8
004099ac  addr 0040a6cc
004099b0  addr 0040a808
004099b4  addr 004026dc
004099b8  addr 0040a8b8
004099bc  addr 0040a90c
004099c0  addr 0040a9b8
004099c4  addr 0040ab4c
004099c8  addr 0040aba4
004099cc  addr 0040ac38
; undefined 53 bytes at 004099d0
00409a05  ds "Classes"
; undefined 3 bytes at 00409a0d
00409a10  addr 00409a14
; undefined 32 bytes at 00409a14
00409a34  addr 00409a80
; undefined 36 bytes at 00409a38
00409a5c  addr 00409914
00409a60  addr 00402a38
00409a64  addr 00402a44
00409a68  addr 00402a48
00409a6c  addr 00402a4c
00409a70  addr 00402a40
00409a74  addr 00402908
00409a78  addr 0040291c
00409a7c  addr 0040add0
00409a80  addr 0040a16c
00409a84  addr 0040a43c
00409a88  addr 0040a35c
00409a8c  addr 0040b03c
00409a90  addr 0040b070
00409a94  addr 0040b074
00409a98  addr 0040b078
00409a9c  addr 0040a720
00409aa0  addr 0040b1bc
00409aa4  addr 0040b214
00409aa8  addr 0040b2e4
00409aac  addr 0040ac88
00409ab0  addr 0040b300
00409ab4  addr 0040ae2c
00409ab8  addr 0040a280
00409abc  addr 0040a2a4
00409ac0  addr 0040aebc
00409ac4  addr 0040aef4
00409ac8  addr 0040af58
00409acc  addr 0040a6cc
00409ad0  addr 0040b0d4
00409ad4  addr 0040b10c
00409ad8  addr 0040a8b8
00409adc  addr 0040a90c
00409ae0  addr 0040a9b8
00409ae4  addr 0040ab4c
00409ae8  addr 0040aba4
00409aec  addr 0040ac38
00409af0  addr 0040ae84
00409af4  addr 0040aea0
00409af8  addr 0040afd4
00409afc  addr 0040b328
00409b00  addr 0040b338
; undefined 40 bytes at 00409b04
00409b2c  ds "Classes"
; undefined 4 bytes at 00409b34
00409b38  addr 00409b84
; undefined 36 bytes at 00409b3c
00409b60  addr 0040100c
00409b64  addr 00402a38
00409b68  addr 00402a44
00409b6c  addr 00402a48
00409b70  addr 00402a4c
00409b74  addr 00402a40
00409b78  addr 00402908
00409b7c  addr 0040291c
00409b80  addr 00402964
00409b84  addr 0040b3b0
00409b88  addr 004026dc
00409b8c  addr 004026dc
00409b90  addr 004026dc
; undefined 8 bytes at 00409b94
00409b9c  addr 00409be8
; undefined 36 bytes at 00409ba0
00409bc4  addr 00409b38
00409bc8  addr 00402a38
00409bcc  addr 00402a44
00409bd0  addr 00402a48
00409bd4  addr 00402a4c
00409bd8  addr 00402a40
00409bdc  addr 00402908
00409be0  addr 0040291c
00409be4  addr 00402964
00409be8  addr 0040b418
00409bec  addr 0040b3ec
00409bf0  addr 0040b3fc
00409bf4  addr 0040b40c
; undefined 16 bytes at 00409bf8
00409c08  addr 00409c54
; undefined 36 bytes at 00409c0c
00409c30  addr 00409b9c
00409c34  addr 00402a38
00409c38  addr 00402a44
00409c3c  addr 00402a48
00409c40  addr 00402a4c
00409c44  addr 00402a40
00409c48  addr 00402908
00409c4c  addr 0040291c
00409c50  addr 0040b4f0

; ==== FUNCTION FUN_00409c54 entry=00409c54 sig=undefined FUN_00409c54(void)
00409c54  18b44000ecb340       SBB byte ptr [EAX + EAX*0x2 + 0x40b3ec00],DH
00409c5b  00fc                 ADD AH,BH
00409c5d  b340                 MOV BL,0x40
00409c5f  000cb4               ADD byte ptr [ESP + ESI*0x4],CL
00409c62  40                   INC EAX
00409c63  000b                 ADD byte ptr [EBX],CL
00409c65  54                   PUSH ESP
00409c66  46                   INC ESI
00409c67  696c655374726561     IMUL EBP,dword ptr [EBP + 0x53],0x61657274
00409c6f  6d                   INSD ES:EDI,DX

; ==== FUNCTION FUN_00409c70 entry=00409c70 sig=undefined __register FUN_00409c70(PVOID param_1)
00409c70  55                   PUSH EBP
00409c71  8bec                 MOV EBP,ESP
00409c73  83c4e4               ADD ESP,-0x1c
00409c76  53                   PUSH EBX
00409c77  56                   PUSH ESI
00409c78  57                   PUSH EDI
00409c79  8bf0                 MOV ESI,EAX
00409c7b  a120e64000           MOV EAX,[0x0040e620]
00409c80  e8b7030000           CALL 0x0040a03c
00409c85  8bf8                 MOV EDI,EAX
00409c87  33c0                 XOR EAX,EAX
00409c89  55                   PUSH EBP
00409c8a  68289d4000           PUSH 0x409d28
00409c8f  64ff30               PUSH dword ptr FS:[EAX]
00409c92  648920               MOV dword ptr FS:[EAX],ESP
00409c95  8b5f08               MOV EBX,dword ptr [EDI + 0x8]
00409c98  4b                   DEC EBX
00409c99  83fb00               CMP EBX,0x0
00409c9c  7c2d                 JL 0x00409ccb
00409c9e  6a1c                 PUSH 0x1c
00409ca0  8d45e4               LEA EAX,[EBP + -0x1c]
00409ca3  50                   PUSH EAX
00409ca4  8bd3                 MOV EDX,EBX
00409ca6  8bc7                 MOV EAX,EDI
00409ca8  e8b3010000           CALL 0x00409e60
00409cad  50                   PUSH EAX
00409cae  e88db9ffff           CALL 0x00405640
00409cb3  85f6                 TEST ESI,ESI
00409cb5  7405                 JZ 0x00409cbc
00409cb7  3b75e8               CMP ESI,dword ptr [EBP + -0x18]
00409cba  7509                 JNZ 0x00409cc5
00409cbc  8bd3                 MOV EDX,EBX
00409cbe  8bc7                 MOV EAX,EDI
00409cc0  e8ab000000           CALL 0x00409d70
00409cc5  4b                   DEC EBX
00409cc6  83fbff               CMP EBX,-0x1
00409cc9  75d3                 JNZ 0x00409c9e
00409ccb  a124e64000           MOV EAX,[0x0040e624]
00409cd0  8b10                 MOV EDX,dword ptr [EAX]
00409cd2  ff5214               CALL dword ptr [EDX + 0x14]
00409cd5  8bd8                 MOV EBX,EAX
00409cd7  4b                   DEC EBX
00409cd8  83fb00               CMP EBX,0x0
00409cdb  7c33                 JL 0x00409d10
00409cdd  6a1c                 PUSH 0x1c
00409cdf  8d45e4               LEA EAX,[EBP + -0x1c]
00409ce2  50                   PUSH EAX
00409ce3  8bd3                 MOV EDX,EBX
00409ce5  a124e64000           MOV EAX,[0x0040e624]
00409cea  8b08                 MOV ECX,dword ptr [EAX]
00409cec  ff5118               CALL dword ptr [ECX + 0x18]
00409cef  50                   PUSH EAX
00409cf0  e84bb9ffff           CALL 0x00405640
00409cf5  85f6                 TEST ESI,ESI
00409cf7  7405                 JZ 0x00409cfe
00409cf9  3b75e8               CMP ESI,dword ptr [EBP + -0x18]
00409cfc  750c                 JNZ 0x00409d0a
00409cfe  8bd3                 MOV EDX,EBX
00409d00  a124e64000           MOV EAX,[0x0040e624]
00409d05  8b08                 MOV ECX,dword ptr [EAX]
00409d07  ff5144               CALL dword ptr [ECX + 0x44]
00409d0a  4b                   DEC EBX
00409d0b  83fbff               CMP EBX,-0x1
00409d0e  75cd                 JNZ 0x00409cdd
00409d10  33c0                 XOR EAX,EAX
00409d12  5a                   POP EDX
00409d13  59                   POP ECX
00409d14  59                   POP ECX
00409d15  648910               MOV dword ptr FS:[EAX],EDX
00409d18  682f9d4000           PUSH 0x409d2f
00409d1d  a120e64000           MOV EAX,[0x0040e620]
00409d22  e829030000           CALL 0x0040a050
00409d27  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00409d28 sig=undefined4 __register thunk_FUN_00402cf8(void)
00409d28  e9cb8fffff           JMP 0x00402cf8
; undefined 2 bytes at 00409d2d

; ==== FUNCTION FUN_00409d2f entry=00409d2f sig=undefined FUN_00409d2f(void)
00409d2f  5f                   POP EDI
00409d30  5e                   POP ESI
00409d31  5b                   POP EBX
00409d32  8be5                 MOV ESP,EBP
00409d34  5d                   POP EBP
00409d35  c3                   RET
; undefined 2 bytes at 00409d36

; ==== FUNCTION TList.Destroy entry=00409d38 sig=undefined TList.Destroy(void)
00409d38  53                   PUSH EBX
00409d39  56                   PUSH ESI
00409d3a  e8958dffff           CALL 0x00402ad4
00409d3f  8bda                 MOV EBX,EDX
00409d41  8bf0                 MOV ESI,EAX
00409d43  8bc6                 MOV EAX,ESI
00409d45  8b10                 MOV EDX,dword ptr [EAX]
00409d47  ff5208               CALL dword ptr [EDX + 0x8]
00409d4a  84db                 TEST BL,BL
00409d4c  7e07                 JLE 0x00409d55
00409d4e  8bc6                 MOV EAX,ESI
00409d50  e86f8dffff           CALL 0x00402ac4
00409d55  5e                   POP ESI
00409d56  5b                   POP EBX
00409d57  c3                   RET

; ==== FUNCTION TList.vmt_008 entry=00409d58 sig=undefined __register TList.vmt_008(int * param_1)
00409d58  53                   PUSH EBX
00409d59  8bd8                 MOV EBX,EAX
00409d5b  33d2                 XOR EDX,EDX
00409d5d  8bc3                 MOV EAX,EBX
00409d5f  e894010000           CALL 0x00409ef8
00409d64  33d2                 XOR EDX,EDX
00409d66  8bc3                 MOV EAX,EBX
00409d68  e84f010000           CALL 0x00409ebc
00409d6d  5b                   POP EBX
00409d6e  c3                   RET
; undefined 1 bytes at 00409d6f

; ==== FUNCTION FUN_00409d70 entry=00409d70 sig=undefined __register FUN_00409d70(int * param_1, int param_2)
00409d70  53                   PUSH EBX
00409d71  56                   PUSH ESI
00409d72  57                   PUSH EDI
00409d73  8bf2                 MOV ESI,EDX
00409d75  8bd8                 MOV EBX,EAX
00409d77  85f6                 TEST ESI,ESI
00409d79  7c05                 JL 0x00409d80
00409d7b  3b7308               CMP ESI,dword ptr [EBX + 0x8]
00409d7e  7c0f                 JL 0x00409d8f
00409d80  8b1508d44000         MOV EDX,dword ptr [0x0040d408]
00409d86  8bce                 MOV ECX,ESI
00409d88  8b03                 MOV EAX,dword ptr [EBX]
00409d8a  e87d000000           CALL 0x00409e0c
00409d8f  8bd6                 MOV EDX,ESI
00409d91  8bc3                 MOV EAX,EBX
00409d93  e8c8000000           CALL 0x00409e60
00409d98  8bf8                 MOV EDI,EAX
00409d9a  ff4b08               DEC dword ptr [EBX + 0x8]
00409d9d  8b4308               MOV EAX,dword ptr [EBX + 0x8]
00409da0  3bf0                 CMP ESI,EAX
00409da2  7d19                 JGE 0x00409dbd
00409da4  2bc6                 SUB EAX,ESI
00409da6  8bc8                 MOV ECX,EAX
00409da8  c1e102               SHL ECX,0x2
00409dab  8b4304               MOV EAX,dword ptr [EBX + 0x4]
00409dae  8d14b0               LEA EDX,[EAX + ESI*0x4]
00409db1  8b4304               MOV EAX,dword ptr [EBX + 0x4]
00409db4  8d44b004             LEA EAX,[EAX + ESI*0x4 + 0x4]
00409db8  e8df88ffff           CALL 0x0040269c
00409dbd  85ff                 TEST EDI,EDI
00409dbf  740b                 JZ 0x00409dcc
00409dc1  b102                 MOV CL,0x2
00409dc3  8bd7                 MOV EDX,EDI
00409dc5  8bc3                 MOV EAX,EBX
00409dc7  8b18                 MOV EBX,dword ptr [EAX]
00409dc9  ff5304               CALL dword ptr [EBX + 0x4]
00409dcc  5f                   POP EDI
00409dcd  5e                   POP ESI
00409dce  5b                   POP EBX
00409dcf  c3                   RET

; ==== FUNCTION FUN_00409dd0 entry=00409dd0 sig=undefined4 __register FUN_00409dd0(void)
00409dd0  8b4504               MOV EAX,dword ptr [EBP + 0x4]
00409dd3  c3                   RET

; ==== FUNCTION TList.vmt_00c entry=00409dd4 sig=undefined __register TList.vmt_00c(undefined4 param_1, undefined4 param_2, undefined4 param_3)
00409dd4  53                   PUSH EBX
00409dd5  56                   PUSH ESI
00409dd6  83c4f8               ADD ESP,-0x8
00409dd9  8bf1                 MOV ESI,ECX
00409ddb  8bda                 MOV EBX,EDX
00409ddd  e8eeffffff           CALL 0x00409dd0
00409de2  50                   PUSH EAX
00409de3  89742404             MOV dword ptr [ESP + 0x4],ESI
00409de7  c644240800           MOV byte ptr [ESP + 0x8],0x0
00409dec  8d442404             LEA EAX,[ESP + 0x4]
00409df0  50                   PUSH EAX
00409df1  6a00                 PUSH 0x0
00409df3  8bcb                 MOV ECX,EBX
00409df5  b201                 MOV DL,0x1
00409df7  a1d0964000           MOV EAX,[0x004096d0]
00409dfc  e8abd7ffff           CALL 0x004075ac
00409e01  e92a8fffff           JMP 0x00402d30
; undefined 6 bytes at 00409e06

; ==== FUNCTION FUN_00409e0c entry=00409e0c sig=undefined __register FUN_00409e0c(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
00409e0c  55                   PUSH EBP
00409e0d  8bec                 MOV EBP,ESP
00409e0f  6a00                 PUSH 0x0
00409e11  53                   PUSH EBX
00409e12  56                   PUSH ESI
00409e13  8bf1                 MOV ESI,ECX
00409e15  8bda                 MOV EBX,EDX
00409e17  33c0                 XOR EAX,EAX
00409e19  55                   PUSH EBP
00409e1a  68549e4000           PUSH 0x409e54
00409e1f  64ff30               PUSH dword ptr FS:[EAX]
00409e22  648920               MOV dword ptr FS:[EAX],ESP
00409e25  8d55fc               LEA EDX,[EBP + -0x4]
00409e28  8bc3                 MOV EAX,EBX
00409e2a  e855a9ffff           CALL 0x00404784
00409e2f  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00409e32  8bce                 MOV ECX,ESI
00409e34  a188974000           MOV EAX,[0x00409788]
00409e39  e896ffffff           CALL 0x00409dd4
00409e3e  33c0                 XOR EAX,EAX
00409e40  5a                   POP EDX
00409e41  59                   POP ECX
00409e42  59                   POP ECX
00409e43  648910               MOV dword ptr FS:[EAX],EDX
00409e46  685b9e4000           PUSH 0x409e5b
00409e4b  8d45fc               LEA EAX,[EBP + -0x4]
00409e4e  e88194ffff           CALL 0x004032d4
00409e53  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=00409e54 sig=undefined4 __register thunk_FUN_00402cf8(void)
00409e54  e99f8effff           JMP 0x00402cf8
; undefined 2 bytes at 00409e59

; ==== FUNCTION FUN_00409e5b entry=00409e5b sig=undefined FUN_00409e5b(void)
00409e5b  5e                   POP ESI
00409e5c  5b                   POP EBX
00409e5d  59                   POP ECX
00409e5e  5d                   POP EBP
00409e5f  c3                   RET

; ==== FUNCTION FUN_00409e60 entry=00409e60 sig=undefined4 __register FUN_00409e60(undefined4 * param_1, int param_2)
00409e60  53                   PUSH EBX
00409e61  56                   PUSH ESI
00409e62  8bf2                 MOV ESI,EDX
00409e64  8bd8                 MOV EBX,EAX
00409e66  85f6                 TEST ESI,ESI
00409e68  7c05                 JL 0x00409e6f
00409e6a  3b7308               CMP ESI,dword ptr [EBX + 0x8]
00409e6d  7c0f                 JL 0x00409e7e
00409e6f  8b1508d44000         MOV EDX,dword ptr [0x0040d408]
00409e75  8bce                 MOV ECX,ESI
00409e77  8b03                 MOV EAX,dword ptr [EBX]
00409e79  e88effffff           CALL 0x00409e0c
00409e7e  8b4304               MOV EAX,dword ptr [EBX + 0x4]
00409e81  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00409e84  5e                   POP ESI
00409e85  5b                   POP EBX
00409e86  c3                   RET
; undefined 1 bytes at 00409e87

; ==== FUNCTION TList.vmt_000 entry=00409e88 sig=undefined TList.vmt_000(void)
00409e88  8b500c               MOV EDX,dword ptr [EAX + 0xc]
00409e8b  83fa40               CMP EDX,0x40
00409e8e  7e0e                 JLE 0x00409e9e
00409e90  8bca                 MOV ECX,EDX
00409e92  85c9                 TEST ECX,ECX
00409e94  7903                 JNS 0x00409e99
00409e96  83c103               ADD ECX,0x3
00409e99  c1f902               SAR ECX,0x2
00409e9c  eb11                 JMP 0x00409eaf
00409e9e  83fa08               CMP EDX,0x8
00409ea1  7e07                 JLE 0x00409eaa
00409ea3  b910000000           MOV ECX,0x10
00409ea8  eb05                 JMP 0x00409eaf
00409eaa  b904000000           MOV ECX,0x4
00409eaf  03ca                 ADD ECX,EDX
00409eb1  8bd1                 MOV EDX,ECX
00409eb3  e804000000           CALL 0x00409ebc
00409eb8  c3                   RET
; undefined 3 bytes at 00409eb9

; ==== FUNCTION FUN_00409ebc entry=00409ebc sig=undefined __register FUN_00409ebc(undefined4 * param_1, int param_2)
00409ebc  53                   PUSH EBX
00409ebd  56                   PUSH ESI
00409ebe  8bf2                 MOV ESI,EDX
00409ec0  8bd8                 MOV EBX,EAX
00409ec2  3b7308               CMP ESI,dword ptr [EBX + 0x8]
00409ec5  7c08                 JL 0x00409ecf
00409ec7  81feffffff07         CMP ESI,0x7ffffff
00409ecd  7e0f                 JLE 0x00409ede
00409ecf  8b15b8d34000         MOV EDX,dword ptr [0x0040d3b8]
00409ed5  8bce                 MOV ECX,ESI
00409ed7  8b03                 MOV EAX,dword ptr [EBX]
00409ed9  e82effffff           CALL 0x00409e0c
00409ede  3b730c               CMP ESI,dword ptr [EBX + 0xc]
00409ee1  7410                 JZ 0x00409ef3
00409ee3  8bd6                 MOV EDX,ESI
00409ee5  c1e202               SHL EDX,0x2
00409ee8  8d4304               LEA EAX,[EBX + 0x4]
00409eeb  e8d086ffff           CALL 0x004025c0
00409ef0  89730c               MOV dword ptr [EBX + 0xc],ESI
00409ef3  5e                   POP ESI
00409ef4  5b                   POP EBX
00409ef5  c3                   RET
; undefined 2 bytes at 00409ef6

; ==== FUNCTION FUN_00409ef8 entry=00409ef8 sig=undefined __register FUN_00409ef8(int * param_1, int param_2)
00409ef8  53                   PUSH EBX
00409ef9  56                   PUSH ESI
00409efa  57                   PUSH EDI
00409efb  55                   PUSH EBP
00409efc  8bf2                 MOV ESI,EDX
00409efe  8bd8                 MOV EBX,EAX
00409f00  85f6                 TEST ESI,ESI
00409f02  7c08                 JL 0x00409f0c
00409f04  81feffffff07         CMP ESI,0x7ffffff
00409f0a  7e0f                 JLE 0x00409f1b
00409f0c  8b1588d34000         MOV EDX,dword ptr [0x0040d388]
00409f12  8bce                 MOV ECX,ESI
00409f14  8b03                 MOV EAX,dword ptr [EBX]
00409f16  e8f1feffff           CALL 0x00409e0c
00409f1b  3b730c               CMP ESI,dword ptr [EBX + 0xc]
00409f1e  7e09                 JLE 0x00409f29
00409f20  8bd6                 MOV EDX,ESI
00409f22  8bc3                 MOV EAX,EBX
00409f24  e893ffffff           CALL 0x00409ebc
00409f29  8b4308               MOV EAX,dword ptr [EBX + 0x8]
00409f2c  3bf0                 CMP ESI,EAX
00409f2e  7e19                 JLE 0x00409f49
00409f30  8b5304               MOV EDX,dword ptr [EBX + 0x4]
00409f33  8d1482               LEA EDX,[EDX + EAX*0x4]
00409f36  8bce                 MOV ECX,ESI
00409f38  2bc8                 SUB ECX,EAX
00409f3a  8bc1                 MOV EAX,ECX
00409f3c  c1e002               SHL EAX,0x2
00409f3f  33c9                 XOR ECX,ECX
00409f41  92                   XCHG EAX,EDX
00409f42  e8b187ffff           CALL 0x004026f8
00409f47  eb17                 JMP 0x00409f60
00409f49  8be8                 MOV EBP,EAX
00409f4b  4d                   DEC EBP
00409f4c  8bfe                 MOV EDI,ESI
00409f4e  2bfd                 SUB EDI,EBP
00409f50  7f0e                 JG 0x00409f60
00409f52  4f                   DEC EDI
00409f53  8bd5                 MOV EDX,EBP
00409f55  8bc3                 MOV EAX,EBX
00409f57  e814feffff           CALL 0x00409d70
00409f5c  4d                   DEC EBP
00409f5d  47                   INC EDI
00409f5e  75f3                 JNZ 0x00409f53
00409f60  897308               MOV dword ptr [EBX + 0x8],ESI
00409f63  5d                   POP EBP
00409f64  5f                   POP EDI
00409f65  5e                   POP ESI
00409f66  5b                   POP EBX
00409f67  c3                   RET

; ==== FUNCTION TList.vmt_004 entry=00409f68 sig=undefined TList.vmt_004(void)
00409f68  c3                   RET
; undefined 3 bytes at 00409f69

; ==== FUNCTION FUN_00409f6c entry=00409f6c sig=int * __register FUN_00409f6c(int * param_1, char param_2, undefined4 param_3)
00409f6c  53                   PUSH EBX
00409f6d  56                   PUSH ESI
00409f6e  84d2                 TEST DL,DL
00409f70  7408                 JZ 0x00409f7a
00409f72  83c4f0               ADD ESP,-0x10
00409f75  e8fa8affff           CALL 0x00402a74
00409f7a  8bda                 MOV EBX,EDX
00409f7c  8bf0                 MOV ESI,EAX
00409f7e  33d2                 XOR EDX,EDX
00409f80  8bc6                 MOV EAX,ESI
00409f82  e8bd89ffff           CALL 0x00402944
00409f87  8d4608               LEA EAX,[ESI + 0x8]
00409f8a  50                   PUSH EAX
00409f8b  e888b6ffff           CALL 0x00405618
00409f90  b201                 MOV DL,0x1
00409f92  a188974000           MOV EAX,[0x00409788]
00409f97  e8a889ffff           CALL 0x00402944
00409f9c  894604               MOV dword ptr [ESI + 0x4],EAX
00409f9f  c6462000             MOV byte ptr [ESI + 0x20],0x0
00409fa3  8bc6                 MOV EAX,ESI
00409fa5  84db                 TEST BL,BL
00409fa7  740f                 JZ 0x00409fb8
00409fa9  e81e8bffff           CALL 0x00402acc
00409fae  648f0500000000       POP dword ptr FS:[0x0]
00409fb5  83c40c               ADD ESP,0xc
00409fb8  8bc6                 MOV EAX,ESI
00409fba  5e                   POP ESI
00409fbb  5b                   POP EBX
00409fbc  c3                   RET
; undefined 3 bytes at 00409fbd

; ==== FUNCTION TThreadList.Destroy entry=00409fc0 sig=undefined TThreadList.Destroy(void)
00409fc0  55                   PUSH EBP
00409fc1  8bec                 MOV EBP,ESP
00409fc3  83c4f8               ADD ESP,-0x8
00409fc6  e8098bffff           CALL 0x00402ad4
00409fcb  8855fb               MOV byte ptr [EBP + -0x5],DL
00409fce  8945fc               MOV dword ptr [EBP + -0x4],EAX
00409fd1  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00409fd4  e863000000           CALL 0x0040a03c
00409fd9  33c0                 XOR EAX,EAX
00409fdb  55                   PUSH EBP
00409fdc  6822a04000           PUSH 0x40a022
00409fe1  64ff30               PUSH dword ptr FS:[EAX]
00409fe4  648920               MOV dword ptr FS:[EAX],ESP
00409fe7  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00409fea  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00409fed  e88289ffff           CALL 0x00402974
00409ff2  8a55fb               MOV DL,byte ptr [EBP + -0x5]
00409ff5  80e2fc               AND DL,0xfc
00409ff8  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00409ffb  e86489ffff           CALL 0x00402964
0040a000  33c0                 XOR EAX,EAX
0040a002  5a                   POP EDX
0040a003  59                   POP ECX
0040a004  59                   POP ECX
0040a005  648910               MOV dword ptr FS:[EAX],EDX
0040a008  6829a04000           PUSH 0x40a029
0040a00d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a010  e83b000000           CALL 0x0040a050
0040a015  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a018  83c008               ADD EAX,0x8
0040a01b  50                   PUSH EAX
0040a01c  e887b5ffff           CALL 0x004055a8
0040a021  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040a022 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040a022  e9d18cffff           JMP 0x00402cf8
; undefined 2 bytes at 0040a027

; ==== FUNCTION FUN_0040a029 entry=0040a029 sig=undefined FUN_0040a029(void)
0040a029  807dfb00             CMP byte ptr [EBP + -0x5],0x0
0040a02d  7e08                 JLE 0x0040a037
0040a02f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a032  e88d8affff           CALL 0x00402ac4
0040a037  59                   POP ECX
0040a038  59                   POP ECX
0040a039  5d                   POP EBP
0040a03a  c3                   RET
; undefined 1 bytes at 0040a03b

; ==== FUNCTION FUN_0040a03c entry=0040a03c sig=undefined4 __register FUN_0040a03c(int param_1)
0040a03c  53                   PUSH EBX
0040a03d  8bd8                 MOV EBX,EAX
0040a03f  8d4308               LEA EAX,[EBX + 0x8]
0040a042  50                   PUSH EAX
0040a043  e868b5ffff           CALL 0x004055b0
0040a048  8b4304               MOV EAX,dword ptr [EBX + 0x4]
0040a04b  5b                   POP EBX
0040a04c  c3                   RET
; undefined 3 bytes at 0040a04d

; ==== FUNCTION FUN_0040a050 entry=0040a050 sig=undefined __register FUN_0040a050(int param_1)
0040a050  83c008               ADD EAX,0x8
0040a053  50                   PUSH EAX
0040a054  e8c7b5ffff           CALL 0x00405620
0040a059  c3                   RET
; undefined 2 bytes at 0040a05a

; ==== FUNCTION TPersistent.Destroy entry=0040a05c sig=undefined __register TPersistent.Destroy(int * param_1, char param_2)
0040a05c  53                   PUSH EBX
0040a05d  56                   PUSH ESI
0040a05e  e8718affff           CALL 0x00402ad4
0040a063  8bda                 MOV EBX,EDX
0040a065  8bf0                 MOV ESI,EAX
0040a067  8bc6                 MOV EAX,ESI
0040a069  e856150000           CALL 0x0040b5c4
0040a06e  8bd3                 MOV EDX,EBX
0040a070  80e2fc               AND DL,0xfc
0040a073  8bc6                 MOV EAX,ESI
0040a075  e8ea88ffff           CALL 0x00402964
0040a07a  84db                 TEST BL,BL
0040a07c  7e07                 JLE 0x0040a085
0040a07e  8bc6                 MOV EAX,ESI
0040a080  e83f8affff           CALL 0x00402ac4
0040a085  5e                   POP ESI
0040a086  5b                   POP EBX
0040a087  c3                   RET

; ==== FUNCTION TPersistent.vmt_008 entry=0040a088 sig=undefined __register TPersistent.vmt_008(int * param_1, undefined4 * param_2)
0040a088  85d2                 TEST EDX,EDX
0040a08a  7406                 JZ 0x0040a092
0040a08c  92                   XCHG EAX,EDX
0040a08d  8b08                 MOV ECX,dword ptr [EAX]
0040a08f  ff11                 CALL dword ptr [ECX]
0040a091  c3                   RET
0040a092  33d2                 XOR EDX,EDX
0040a094  e803000000           CALL 0x0040a09c
0040a099  c3                   RET
; undefined 2 bytes at 0040a09a

; ==== FUNCTION FUN_0040a09c entry=0040a09c sig=undefined __register FUN_0040a09c(int * param_1, int * param_2)
0040a09c  55                   PUSH EBP
0040a09d  8bec                 MOV EBP,ESP
0040a09f  81c4ecfeffff         ADD ESP,0xfffffeec
0040a0a5  53                   PUSH EBX
0040a0a6  56                   PUSH ESI
0040a0a7  33c9                 XOR ECX,ECX
0040a0a9  894dfc               MOV dword ptr [EBP + -0x4],ECX
0040a0ac  8bf2                 MOV ESI,EDX
0040a0ae  8bd8                 MOV EBX,EAX
0040a0b0  33c0                 XOR EAX,EAX
0040a0b2  55                   PUSH EBP
0040a0b3  6852a14000           PUSH 0x40a152
0040a0b8  64ff30               PUSH dword ptr FS:[EAX]
0040a0bb  648920               MOV dword ptr FS:[EAX],ESP
0040a0be  85f6                 TEST ESI,ESI
0040a0c0  741d                 JZ 0x0040a0df
0040a0c2  8d95fcfeffff         LEA EDX,[EBP + 0xfffffefc]
0040a0c8  8b06                 MOV EAX,dword ptr [ESI]
0040a0ca  e82588ffff           CALL 0x004028f4
0040a0cf  8d95fcfeffff         LEA EDX,[EBP + 0xfffffefc]
0040a0d5  8d45fc               LEA EAX,[EBP + -0x4]
0040a0d8  e81b94ffff           CALL 0x004034f8
0040a0dd  eb0d                 JMP 0x0040a0ec
0040a0df  8d45fc               LEA EAX,[EBP + -0x4]
0040a0e2  ba68a14000           MOV EDX,0x40a168
0040a0e7  e88092ffff           CALL 0x0040336c
0040a0ec  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a0ef  8985ecfeffff         MOV dword ptr [EBP + 0xfffffeec],EAX
0040a0f5  c685f0feffff0b       MOV byte ptr [EBP + 0xfffffef0],0xb
0040a0fc  8d95fcfeffff         LEA EDX,[EBP + 0xfffffefc]
0040a102  8b03                 MOV EAX,dword ptr [EBX]
0040a104  e8eb87ffff           CALL 0x004028f4
0040a109  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
0040a10f  8985f4feffff         MOV dword ptr [EBP + 0xfffffef4],EAX
0040a115  c685f8feffff04       MOV byte ptr [EBP + 0xfffffef8],0x4
0040a11c  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040a122  50                   PUSH EAX
0040a123  6a01                 PUSH 0x1
0040a125  8b0d90d34000         MOV ECX,dword ptr [0x0040d390]
0040a12b  b201                 MOV DL,0x1
0040a12d  a1745f4000           MOV EAX,[0x00405f74]
0040a132  e831d5ffff           CALL 0x00407668
0040a137  e8f48bffff           CALL 0x00402d30
0040a13c  33c0                 XOR EAX,EAX
0040a13e  5a                   POP EDX
0040a13f  59                   POP ECX
0040a140  59                   POP ECX
0040a141  648910               MOV dword ptr FS:[EAX],EDX
0040a144  6859a14000           PUSH 0x40a159
0040a149  8d45fc               LEA EAX,[EBP + -0x4]
0040a14c  e88391ffff           CALL 0x004032d4
0040a151  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040a152 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040a152  e9a18bffff           JMP 0x00402cf8
; undefined 2 bytes at 0040a157

; ==== FUNCTION FUN_0040a159 entry=0040a159 sig=undefined FUN_0040a159(void)
0040a159  5e                   POP ESI
0040a15a  5b                   POP EBX
0040a15b  8be5                 MOV ESP,EBP
0040a15d  5d                   POP EBP
0040a15e  c3                   RET
; undefined 13 bytes at 0040a15f

; ==== FUNCTION TPersistent.vmt_000 entry=0040a16c sig=undefined TPersistent.vmt_000(void)
0040a16c  92                   XCHG EAX,EDX
0040a16d  e82affffff           CALL 0x0040a09c
0040a172  c3                   RET
; undefined 1 bytes at 0040a173

; ==== FUNCTION TPersistent.vmt_004 entry=0040a174 sig=undefined TPersistent.vmt_004(void)
0040a174  c3                   RET
; undefined 3 bytes at 0040a175

; ==== FUNCTION TPersistent.dyn_fffe entry=0040a178 sig=undefined TPersistent.dyn_fffe(void)
0040a178  55                   PUSH EBP
0040a179  8bec                 MOV EBP,ESP
0040a17b  81c4fcfeffff         ADD ESP,0xfffffefc
0040a181  53                   PUSH EBX
0040a182  56                   PUSH ESI
0040a183  57                   PUSH EDI
0040a184  33c9                 XOR ECX,ECX
0040a186  894dfc               MOV dword ptr [EBP + -0x4],ECX
0040a189  8bfa                 MOV EDI,EDX
0040a18b  8bf0                 MOV ESI,EAX
0040a18d  33c0                 XOR EAX,EAX
0040a18f  55                   PUSH EBP
0040a190  680da24000           PUSH 0x40a20d
0040a195  64ff30               PUSH dword ptr FS:[EAX]
0040a198  648920               MOV dword ptr FS:[EAX],ESP
0040a19b  8d95fcfeffff         LEA EDX,[EBP + 0xfffffefc]
0040a1a1  8b06                 MOV EAX,dword ptr [ESI]
0040a1a3  e84c87ffff           CALL 0x004028f4
0040a1a8  8d95fcfeffff         LEA EDX,[EBP + 0xfffffefc]
0040a1ae  8bc7                 MOV EAX,EDI
0040a1b0  e84393ffff           CALL 0x004034f8
0040a1b5  8bc6                 MOV EAX,ESI
0040a1b7  66bbffff             MOV BX,0xffff
0040a1bb  e86088ffff           CALL 0x00402a20
0040a1c0  85c0                 TEST EAX,EAX
0040a1c2  7433                 JZ 0x0040a1f7
0040a1c4  8bc6                 MOV EAX,ESI
0040a1c6  66bbffff             MOV BX,0xffff
0040a1ca  e85188ffff           CALL 0x00402a20
0040a1cf  8d55fc               LEA EDX,[EBP + -0x4]
0040a1d2  66bbfeff             MOV BX,0xfffe
0040a1d6  e84588ffff           CALL 0x00402a20
0040a1db  837dfc00             CMP dword ptr [EBP + -0x4],0x0
0040a1df  7416                 JZ 0x0040a1f7
0040a1e1  ff75fc               PUSH dword ptr [EBP + -0x4]
0040a1e4  6824a24000           PUSH 0x40a224
0040a1e9  ff37                 PUSH dword ptr [EDI]
0040a1eb  8bc7                 MOV EAX,EDI
0040a1ed  ba03000000           MOV EDX,0x3
0040a1f2  e88593ffff           CALL 0x0040357c
0040a1f7  33c0                 XOR EAX,EAX
0040a1f9  5a                   POP EDX
0040a1fa  59                   POP ECX
0040a1fb  59                   POP ECX
0040a1fc  648910               MOV dword ptr FS:[EAX],EDX
0040a1ff  6814a24000           PUSH 0x40a214
0040a204  8d45fc               LEA EAX,[EBP + -0x4]
0040a207  e8c890ffff           CALL 0x004032d4
0040a20c  c3                   RET
; undefined 27 bytes at 0040a20d

; ==== FUNCTION TPersistent.dyn_ffff entry=0040a228 sig=undefined TPersistent.dyn_ffff(void)
0040a228  33c0                 XOR EAX,EAX
0040a22a  c3                   RET
; undefined 1 bytes at 0040a22b

; ==== FUNCTION TStrings.Destroy entry=0040a22c sig=undefined __register TStrings.Destroy(int * param_1, char param_2)
0040a22c  53                   PUSH EBX
0040a22d  56                   PUSH ESI
0040a22e  e8a188ffff           CALL 0x00402ad4
0040a233  8bda                 MOV EBX,EDX
0040a235  8bf0                 MOV ESI,EAX
0040a237  33d2                 XOR EDX,EDX
0040a239  8bc6                 MOV EAX,ESI
0040a23b  e8c4090000           CALL 0x0040ac04
0040a240  8bd3                 MOV EDX,EBX
0040a242  80e2fc               AND DL,0xfc
0040a245  8bc6                 MOV EAX,ESI
0040a247  e810feffff           CALL 0x0040a05c
0040a24c  84db                 TEST BL,BL
0040a24e  7e07                 JLE 0x0040a257
0040a250  8bc6                 MOV EAX,ESI
0040a252  e86d88ffff           CALL 0x00402ac4
0040a257  5e                   POP ESI
0040a258  5b                   POP EBX
0040a259  c3                   RET
; undefined 2 bytes at 0040a25a

; ==== FUNCTION TStrings.vmt_034 entry=0040a25c sig=undefined TStrings.vmt_034(void)
0040a25c  53                   PUSH EBX
0040a25d  56                   PUSH ESI
0040a25e  57                   PUSH EDI
0040a25f  8bfa                 MOV EDI,EDX
0040a261  8bd8                 MOV EBX,EAX
0040a263  8bc3                 MOV EAX,EBX
0040a265  8b10                 MOV EDX,dword ptr [EAX]
0040a267  ff5214               CALL dword ptr [EDX + 0x14]
0040a26a  8bf0                 MOV ESI,EAX
0040a26c  8bcf                 MOV ECX,EDI
0040a26e  8bd6                 MOV EDX,ESI
0040a270  8bc3                 MOV EAX,EBX
0040a272  8b18                 MOV EBX,dword ptr [EAX]
0040a274  ff5354               CALL dword ptr [EBX + 0x54]
0040a277  8bc6                 MOV EAX,ESI
0040a279  5f                   POP EDI
0040a27a  5e                   POP ESI
0040a27b  5b                   POP EBX
0040a27c  c3                   RET
; undefined 3 bytes at 0040a27d

; ==== FUNCTION TStrings.vmt_038 entry=0040a280 sig=undefined TStrings.vmt_038(void)
0040a280  53                   PUSH EBX
0040a281  56                   PUSH ESI
0040a282  57                   PUSH EDI
0040a283  8bf9                 MOV EDI,ECX
0040a285  8bd8                 MOV EBX,EAX
0040a287  8bc3                 MOV EAX,EBX
0040a289  8b08                 MOV ECX,dword ptr [EAX]
0040a28b  ff5134               CALL dword ptr [ECX + 0x34]
0040a28e  8bf0                 MOV ESI,EAX
0040a290  8bcf                 MOV ECX,EDI
0040a292  8bd6                 MOV EDX,ESI
0040a294  8bc3                 MOV EAX,EBX
0040a296  8b18                 MOV EBX,dword ptr [EAX]
0040a298  ff5324               CALL dword ptr [EBX + 0x24]
0040a29b  8bc6                 MOV EAX,ESI
0040a29d  5f                   POP EDI
0040a29e  5e                   POP ESI
0040a29f  5b                   POP EBX
0040a2a0  c3                   RET
; undefined 3 bytes at 0040a2a1

; ==== FUNCTION TStrings.vmt_03c entry=0040a2a4 sig=undefined TStrings.vmt_03c(void)
0040a2a4  55                   PUSH EBP
0040a2a5  8bec                 MOV EBP,ESP
0040a2a7  83c4f4               ADD ESP,-0xc
0040a2aa  53                   PUSH EBX
0040a2ab  56                   PUSH ESI
0040a2ac  57                   PUSH EDI
0040a2ad  33c9                 XOR ECX,ECX
0040a2af  894df4               MOV dword ptr [EBP + -0xc],ECX
0040a2b2  8955f8               MOV dword ptr [EBP + -0x8],EDX
0040a2b5  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040a2b8  33c0                 XOR EAX,EAX
0040a2ba  55                   PUSH EBP
0040a2bb  684ba34000           PUSH 0x40a34b
0040a2c0  64ff30               PUSH dword ptr FS:[EAX]
0040a2c3  648920               MOV dword ptr FS:[EAX],ESP
0040a2c6  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a2c9  e8fe000000           CALL 0x0040a3cc
0040a2ce  33c0                 XOR EAX,EAX
0040a2d0  55                   PUSH EBP
0040a2d1  682ea34000           PUSH 0x40a32e
0040a2d6  64ff30               PUSH dword ptr FS:[EAX]
0040a2d9  648920               MOV dword ptr FS:[EAX],ESP
0040a2dc  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040a2df  8b10                 MOV EDX,dword ptr [EAX]
0040a2e1  ff5214               CALL dword ptr [EDX + 0x14]
0040a2e4  8bf0                 MOV ESI,EAX
0040a2e6  4e                   DEC ESI
0040a2e7  85f6                 TEST ESI,ESI
0040a2e9  7c2d                 JL 0x0040a318
0040a2eb  46                   INC ESI
0040a2ec  33db                 XOR EBX,EBX
0040a2ee  8d4df4               LEA ECX,[EBP + -0xc]
0040a2f1  8bd3                 MOV EDX,EBX
0040a2f3  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040a2f6  8b38                 MOV EDI,dword ptr [EAX]
0040a2f8  ff570c               CALL dword ptr [EDI + 0xc]
0040a2fb  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0040a2fe  50                   PUSH EAX
0040a2ff  8bd3                 MOV EDX,EBX
0040a301  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040a304  8b08                 MOV ECX,dword ptr [EAX]
0040a306  ff5118               CALL dword ptr [ECX + 0x18]
0040a309  8bc8                 MOV ECX,EAX
0040a30b  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a30e  5a                   POP EDX
0040a30f  8b38                 MOV EDI,dword ptr [EAX]
0040a311  ff5738               CALL dword ptr [EDI + 0x38]
0040a314  43                   INC EBX
0040a315  4e                   DEC ESI
0040a316  75d6                 JNZ 0x0040a2ee
0040a318  33c0                 XOR EAX,EAX
0040a31a  5a                   POP EDX
0040a31b  59                   POP ECX
0040a31c  59                   POP ECX
0040a31d  648910               MOV dword ptr FS:[EAX],EDX
0040a320  6835a34000           PUSH 0x40a335
0040a325  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a328  e85b010000           CALL 0x0040a488
0040a32d  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040a32e sig=undefined4 __register thunk_FUN_00402cf8(void)
0040a32e  e9c589ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040a333

; ==== FUNCTION FUN_0040a335 entry=0040a335 sig=undefined FUN_0040a335(void)
0040a335  33c0                 XOR EAX,EAX
0040a337  5a                   POP EDX
0040a338  59                   POP ECX
0040a339  59                   POP ECX
0040a33a  648910               MOV dword ptr FS:[EAX],EDX
0040a33d  6852a34000           PUSH 0x40a352
0040a342  8d45f4               LEA EAX,[EBP + -0xc]
0040a345  e88a8fffff           CALL 0x004032d4
0040a34a  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040a34b sig=undefined4 __register thunk_FUN_00402cf8(void)
0040a34b  e9a889ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040a350

; ==== FUNCTION FUN_0040a352 entry=0040a352 sig=undefined FUN_0040a352(void)
0040a352  5f                   POP EDI
0040a353  5e                   POP ESI
0040a354  5b                   POP EBX
0040a355  8be5                 MOV ESP,EBP
0040a357  5d                   POP EBP
0040a358  c3                   RET
; undefined 3 bytes at 0040a359

; ==== FUNCTION TStrings.vmt_008 entry=0040a35c sig=undefined TStrings.vmt_008(void)
0040a35c  55                   PUSH EBP
0040a35d  8bec                 MOV EBP,ESP
0040a35f  51                   PUSH ECX
0040a360  53                   PUSH EBX
0040a361  8bda                 MOV EBX,EDX
0040a363  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040a366  8bc3                 MOV EAX,EBX
0040a368  8b1514994000         MOV EDX,dword ptr [0x00409914]
0040a36e  e86586ffff           CALL 0x004029d8
0040a373  84c0                 TEST AL,AL
0040a375  7445                 JZ 0x0040a3bc
0040a377  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a37a  e84d000000           CALL 0x0040a3cc
0040a37f  33c0                 XOR EAX,EAX
0040a381  55                   PUSH EBP
0040a382  68b5a34000           PUSH 0x40a3b5
0040a387  64ff30               PUSH dword ptr FS:[EAX]
0040a38a  648920               MOV dword ptr FS:[EAX],ESP
0040a38d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a390  8b10                 MOV EDX,dword ptr [EAX]
0040a392  ff5240               CALL dword ptr [EDX + 0x40]
0040a395  8bd3                 MOV EDX,EBX
0040a397  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a39a  8b08                 MOV ECX,dword ptr [EAX]
0040a39c  ff513c               CALL dword ptr [ECX + 0x3c]
0040a39f  33c0                 XOR EAX,EAX
0040a3a1  5a                   POP EDX
0040a3a2  59                   POP ECX
0040a3a3  59                   POP ECX
0040a3a4  648910               MOV dword ptr FS:[EAX],EDX
0040a3a7  68c6a34000           PUSH 0x40a3c6
0040a3ac  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a3af  e8d4000000           CALL 0x0040a488
0040a3b4  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040a3b5 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040a3b5  e93e89ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040a3ba
0040a3bc  8bd3                 MOV EDX,EBX
0040a3be  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a3c1  e8c2fcffff           CALL 0x0040a088
0040a3c6  5b                   POP EBX
0040a3c7  59                   POP ECX
0040a3c8  5d                   POP EBP
0040a3c9  c3                   RET
; undefined 2 bytes at 0040a3ca

; ==== FUNCTION FUN_0040a3cc entry=0040a3cc sig=undefined __register FUN_0040a3cc(int * param_1)
0040a3cc  53                   PUSH EBX
0040a3cd  8bd8                 MOV EBX,EAX
0040a3cf  837b0400             CMP dword ptr [EBX + 0x4],0x0
0040a3d3  7509                 JNZ 0x0040a3de
0040a3d5  b201                 MOV DL,0x1
0040a3d7  8bc3                 MOV EAX,EBX
0040a3d9  8b08                 MOV ECX,dword ptr [EAX]
0040a3db  ff5130               CALL dword ptr [ECX + 0x30]
0040a3de  ff4304               INC dword ptr [EBX + 0x4]
0040a3e1  5b                   POP EBX
0040a3e2  c3                   RET
; undefined 1 bytes at 0040a3e3

; ==== FUNCTION FUN_0040a3e4 entry=0040a3e4 sig=byte __register FUN_0040a3e4(void)
0040a3e4  55                   PUSH EBP
0040a3e5  8bec                 MOV EBP,ESP
0040a3e7  53                   PUSH EBX
0040a3e8  56                   PUSH ESI
0040a3e9  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040a3ec  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
0040a3ef  8b7020               MOV ESI,dword ptr [EAX + 0x20]
0040a3f2  85f6                 TEST ESI,ESI
0040a3f4  742d                 JZ 0x0040a423
0040a3f6  b301                 MOV BL,0x1
0040a3f8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040a3fb  8bc6                 MOV EAX,ESI
0040a3fd  8b1514994000         MOV EDX,dword ptr [0x00409914]
0040a403  e8d085ffff           CALL 0x004029d8
0040a408  84c0                 TEST AL,AL
0040a40a  7427                 JZ 0x0040a433
0040a40c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040a40f  8bd6                 MOV EDX,ESI
0040a411  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040a414  8b40f8               MOV EAX,dword ptr [EAX + -0x8]
0040a417  e880000000           CALL 0x0040a49c
0040a41c  8bd8                 MOV EBX,EAX
0040a41e  80f301               XOR BL,0x1
0040a421  eb10                 JMP 0x0040a433
0040a423  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040a426  8b40f8               MOV EAX,dword ptr [EAX + -0x8]
0040a429  8b10                 MOV EDX,dword ptr [EAX]
0040a42b  ff5214               CALL dword ptr [EDX + 0x14]
0040a42e  85c0                 TEST EAX,EAX
0040a430  0f9fc3               SETG BL
0040a433  8bc3                 MOV EAX,EBX
0040a435  5e                   POP ESI
0040a436  5b                   POP EBX
0040a437  5d                   POP EBP
0040a438  c3                   RET
; undefined 3 bytes at 0040a439

; ==== FUNCTION TStrings.vmt_004 entry=0040a43c sig=undefined TStrings.vmt_004(void)
0040a43c  55                   PUSH EBP
0040a43d  8bec                 MOV EBP,ESP
0040a43f  83c4f8               ADD ESP,-0x8
0040a442  53                   PUSH EBX
0040a443  8955fc               MOV dword ptr [EBP + -0x4],EDX
0040a446  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040a449  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040a44c  50                   PUSH EAX
0040a44d  689caa4000           PUSH 0x40aa9c
0040a452  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040a455  50                   PUSH EAX
0040a456  684cad4000           PUSH 0x40ad4c
0040a45b  55                   PUSH EBP
0040a45c  e883ffffff           CALL 0x0040a3e4
0040a461  59                   POP ECX
0040a462  8bc8                 MOV ECX,EAX
0040a464  ba80a44000           MOV EDX,0x40a480
0040a469  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a46c  8b18                 MOV EBX,dword ptr [EAX]
0040a46e  ff5304               CALL dword ptr [EBX + 0x4]
0040a471  5b                   POP EBX
0040a472  59                   POP ECX
0040a473  59                   POP ECX
0040a474  5d                   POP EBP
0040a475  c3                   RET
; undefined 10 bytes at 0040a476
0040a480  ds "Strings"

; ==== FUNCTION FUN_0040a488 entry=0040a488 sig=undefined __register FUN_0040a488(int * param_1)
0040a488  ff4804               DEC dword ptr [EAX + 0x4]
0040a48b  83780400             CMP dword ptr [EAX + 0x4],0x0
0040a48f  7507                 JNZ 0x0040a498
0040a491  33d2                 XOR EDX,EDX
0040a493  8b08                 MOV ECX,dword ptr [EAX]
0040a495  ff5130               CALL dword ptr [ECX + 0x30]
0040a498  c3                   RET
; undefined 3 bytes at 0040a499

; ==== FUNCTION FUN_0040a49c entry=0040a49c sig=undefined __register FUN_0040a49c(int * param_1, int * param_2)
0040a49c  55                   PUSH EBP
0040a49d  8bec                 MOV EBP,ESP
0040a49f  83c4ec               ADD ESP,-0x14
0040a4a2  53                   PUSH EBX
0040a4a3  56                   PUSH ESI
0040a4a4  57                   PUSH EDI
0040a4a5  33c9                 XOR ECX,ECX
0040a4a7  894df0               MOV dword ptr [EBP + -0x10],ECX
0040a4aa  894dec               MOV dword ptr [EBP + -0x14],ECX
0040a4ad  8955f8               MOV dword ptr [EBP + -0x8],EDX
0040a4b0  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040a4b3  33c0                 XOR EAX,EAX
0040a4b5  55                   PUSH EBP
0040a4b6  6831a54000           PUSH 0x40a531
0040a4bb  64ff30               PUSH dword ptr FS:[EAX]
0040a4be  648920               MOV dword ptr FS:[EAX],ESP
0040a4c1  c645f700             MOV byte ptr [EBP + -0x9],0x0
0040a4c5  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a4c8  8b10                 MOV EDX,dword ptr [EAX]
0040a4ca  ff5214               CALL dword ptr [EDX + 0x14]
0040a4cd  8bd8                 MOV EBX,EAX
0040a4cf  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040a4d2  8b10                 MOV EDX,dword ptr [EAX]
0040a4d4  ff5214               CALL dword ptr [EDX + 0x14]
0040a4d7  3bd8                 CMP EBX,EAX
0040a4d9  753b                 JNZ 0x0040a516
0040a4db  8bf3                 MOV ESI,EBX
0040a4dd  4e                   DEC ESI
0040a4de  85f6                 TEST ESI,ESI
0040a4e0  7c30                 JL 0x0040a512
0040a4e2  46                   INC ESI
0040a4e3  33db                 XOR EBX,EBX
0040a4e5  8d4df0               LEA ECX,[EBP + -0x10]
0040a4e8  8bd3                 MOV EDX,EBX
0040a4ea  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a4ed  8b38                 MOV EDI,dword ptr [EAX]
0040a4ef  ff570c               CALL dword ptr [EDI + 0xc]
0040a4f2  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040a4f5  50                   PUSH EAX
0040a4f6  8d4dec               LEA ECX,[EBP + -0x14]
0040a4f9  8bd3                 MOV EDX,EBX
0040a4fb  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040a4fe  8b38                 MOV EDI,dword ptr [EAX]
0040a500  ff570c               CALL dword ptr [EDI + 0xc]
0040a503  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
0040a506  58                   POP EAX
0040a507  e8c090ffff           CALL 0x004035cc
0040a50c  7508                 JNZ 0x0040a516
0040a50e  43                   INC EBX
0040a50f  4e                   DEC ESI
0040a510  75d3                 JNZ 0x0040a4e5
0040a512  c645f701             MOV byte ptr [EBP + -0x9],0x1
0040a516  33c0                 XOR EAX,EAX
0040a518  5a                   POP EDX
0040a519  59                   POP ECX
0040a51a  59                   POP ECX
0040a51b  648910               MOV dword ptr FS:[EAX],EDX
0040a51e  6838a54000           PUSH 0x40a538
0040a523  8d45ec               LEA EAX,[EBP + -0x14]
0040a526  ba02000000           MOV EDX,0x2
0040a52b  e8c88dffff           CALL 0x004032f8
0040a530  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040a531 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040a531  e9c287ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040a536

; ==== FUNCTION FUN_0040a538 entry=0040a538 sig=undefined FUN_0040a538(void)
0040a538  8a45f7               MOV AL,byte ptr [EBP + -0x9]
0040a53b  5f                   POP EDI
0040a53c  5e                   POP ESI
0040a53d  5b                   POP EBX
0040a53e  8be5                 MOV ESP,EBP
0040a540  5d                   POP EBP
0040a541  c3                   RET
; undefined 2 bytes at 0040a542

; ==== FUNCTION FUN_0040a544 entry=0040a544 sig=undefined4 __register FUN_0040a544(void)
0040a544  8b4504               MOV EAX,dword ptr [EBP + 0x4]
0040a547  c3                   RET

; ==== FUNCTION FUN_0040a548 entry=0040a548 sig=undefined __register FUN_0040a548(undefined4 param_1, undefined4 param_2, undefined4 param_3)
0040a548  53                   PUSH EBX
0040a549  56                   PUSH ESI
0040a54a  83c4f8               ADD ESP,-0x8
0040a54d  8bf1                 MOV ESI,ECX
0040a54f  8bda                 MOV EBX,EDX
0040a551  e8eeffffff           CALL 0x0040a544
0040a556  50                   PUSH EAX
0040a557  89742404             MOV dword ptr [ESP + 0x4],ESI
0040a55b  c644240800           MOV byte ptr [ESP + 0x8],0x0
0040a560  8d442404             LEA EAX,[ESP + 0x4]
0040a564  50                   PUSH EAX
0040a565  6a00                 PUSH 0x0
0040a567  8bcb                 MOV ECX,EBX
0040a569  b201                 MOV DL,0x1
0040a56b  a128974000           MOV EAX,[0x00409728]
0040a570  e837d0ffff           CALL 0x004075ac
0040a575  e9b687ffff           JMP 0x00402d30
; undefined 6 bytes at 0040a57a

; ==== FUNCTION FUN_0040a580 entry=0040a580 sig=undefined __register FUN_0040a580(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
0040a580  55                   PUSH EBP
0040a581  8bec                 MOV EBP,ESP
0040a583  6a00                 PUSH 0x0
0040a585  53                   PUSH EBX
0040a586  56                   PUSH ESI
0040a587  57                   PUSH EDI
0040a588  8bf9                 MOV EDI,ECX
0040a58a  8bf2                 MOV ESI,EDX
0040a58c  8bd8                 MOV EBX,EAX
0040a58e  33c0                 XOR EAX,EAX
0040a590  55                   PUSH EBP
0040a591  68c8a54000           PUSH 0x40a5c8
0040a596  64ff30               PUSH dword ptr FS:[EAX]
0040a599  648920               MOV dword ptr FS:[EAX],ESP
0040a59c  8d55fc               LEA EDX,[EBP + -0x4]
0040a59f  8bc6                 MOV EAX,ESI
0040a5a1  e8dea1ffff           CALL 0x00404784
0040a5a6  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040a5a9  8bcf                 MOV ECX,EDI
0040a5ab  8bc3                 MOV EAX,EBX
0040a5ad  e896ffffff           CALL 0x0040a548
0040a5b2  33c0                 XOR EAX,EAX
0040a5b4  5a                   POP EDX
0040a5b5  59                   POP ECX
0040a5b6  59                   POP ECX
0040a5b7  648910               MOV dword ptr FS:[EAX],EDX
0040a5ba  68cfa54000           PUSH 0x40a5cf
0040a5bf  8d45fc               LEA EAX,[EBP + -0x4]
0040a5c2  e80d8dffff           CALL 0x004032d4
0040a5c7  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040a5c8 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040a5c8  e92b87ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040a5cd

; ==== FUNCTION FUN_0040a5cf entry=0040a5cf sig=undefined FUN_0040a5cf(void)
0040a5cf  5f                   POP EDI
0040a5d0  5e                   POP ESI
0040a5d1  5b                   POP EBX
0040a5d2  59                   POP ECX
0040a5d3  5d                   POP EBP
0040a5d4  c3                   RET
; undefined 3 bytes at 0040a5d5

; ==== FUNCTION TStrings.vmt_048 entry=0040a5d8 sig=undefined TStrings.vmt_048(void)
0040a5d8  55                   PUSH EBP
0040a5d9  8bec                 MOV EBP,ESP
0040a5db  83c4f0               ADD ESP,-0x10
0040a5de  53                   PUSH EBX
0040a5df  56                   PUSH ESI
0040a5e0  57                   PUSH EDI
0040a5e1  33db                 XOR EBX,EBX
0040a5e3  895df0               MOV dword ptr [EBP + -0x10],EBX
0040a5e6  895df4               MOV dword ptr [EBP + -0xc],EBX
0040a5e9  8bf1                 MOV ESI,ECX
0040a5eb  8bda                 MOV EBX,EDX
0040a5ed  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040a5f0  33c0                 XOR EAX,EAX
0040a5f2  55                   PUSH EBP
0040a5f3  68b0a64000           PUSH 0x40a6b0
0040a5f8  64ff30               PUSH dword ptr FS:[EAX]
0040a5fb  648920               MOV dword ptr FS:[EAX],ESP
0040a5fe  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a601  e8c6fdffff           CALL 0x0040a3cc
0040a606  33c0                 XOR EAX,EAX
0040a608  55                   PUSH EBP
0040a609  688ea64000           PUSH 0x40a68e
0040a60e  64ff30               PUSH dword ptr FS:[EAX]
0040a611  648920               MOV dword ptr FS:[EAX],ESP
0040a614  8d4df4               LEA ECX,[EBP + -0xc]
0040a617  8bd3                 MOV EDX,EBX
0040a619  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a61c  8b38                 MOV EDI,dword ptr [EAX]
0040a61e  ff570c               CALL dword ptr [EDI + 0xc]
0040a621  8bd3                 MOV EDX,EBX
0040a623  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a626  8b08                 MOV ECX,dword ptr [EAX]
0040a628  ff5118               CALL dword ptr [ECX + 0x18]
0040a62b  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040a62e  8d4df0               LEA ECX,[EBP + -0x10]
0040a631  8bd6                 MOV EDX,ESI
0040a633  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a636  8b38                 MOV EDI,dword ptr [EAX]
0040a638  ff570c               CALL dword ptr [EDI + 0xc]
0040a63b  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040a63e  8bd3                 MOV EDX,EBX
0040a640  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a643  8b38                 MOV EDI,dword ptr [EAX]
0040a645  ff5720               CALL dword ptr [EDI + 0x20]
0040a648  8bd6                 MOV EDX,ESI
0040a64a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a64d  8b08                 MOV ECX,dword ptr [EAX]
0040a64f  ff5118               CALL dword ptr [ECX + 0x18]
0040a652  8bc8                 MOV ECX,EAX
0040a654  8bd3                 MOV EDX,EBX
0040a656  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a659  8b18                 MOV EBX,dword ptr [EAX]
0040a65b  ff5324               CALL dword ptr [EBX + 0x24]
0040a65e  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0040a661  8bd6                 MOV EDX,ESI
0040a663  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a666  8b18                 MOV EBX,dword ptr [EAX]
0040a668  ff5320               CALL dword ptr [EBX + 0x20]
0040a66b  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040a66e  8bd6                 MOV EDX,ESI
0040a670  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a673  8b18                 MOV EBX,dword ptr [EAX]
0040a675  ff5324               CALL dword ptr [EBX + 0x24]
0040a678  33c0                 XOR EAX,EAX
0040a67a  5a                   POP EDX
0040a67b  59                   POP ECX
0040a67c  59                   POP ECX
0040a67d  648910               MOV dword ptr FS:[EAX],EDX
0040a680  6895a64000           PUSH 0x40a695
0040a685  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a688  e8fbfdffff           CALL 0x0040a488
0040a68d  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040a68e sig=undefined4 __register thunk_FUN_00402cf8(void)
0040a68e  e96586ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040a693

; ==== FUNCTION FUN_0040a695 entry=0040a695 sig=undefined FUN_0040a695(void)
0040a695  33c0                 XOR EAX,EAX
0040a697  5a                   POP EDX
0040a698  59                   POP ECX
0040a699  59                   POP ECX
0040a69a  648910               MOV dword ptr FS:[EAX],EDX
0040a69d  68b7a64000           PUSH 0x40a6b7
0040a6a2  8d45f0               LEA EAX,[EBP + -0x10]
0040a6a5  ba02000000           MOV EDX,0x2
0040a6aa  e8498cffff           CALL 0x004032f8
0040a6af  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040a6b0 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040a6b0  e94386ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040a6b5

; ==== FUNCTION FUN_0040a6b7 entry=0040a6b7 sig=undefined FUN_0040a6b7(void)
0040a6b7  5f                   POP EDI
0040a6b8  5e                   POP ESI
0040a6b9  5b                   POP EBX
0040a6ba  8be5                 MOV ESP,EBP
0040a6bc  5d                   POP EBP
0040a6bd  c3                   RET
; undefined 2 bytes at 0040a6be

; ==== FUNCTION TStrings.vmt_010 entry=0040a6c0 sig=undefined TStrings.vmt_010(void)
0040a6c0  8b10                 MOV EDX,dword ptr [EAX]
0040a6c2  ff5214               CALL dword ptr [EDX + 0x14]
0040a6c5  c3                   RET
; undefined 2 bytes at 0040a6c6

; ==== FUNCTION TStrings.vmt_018 entry=0040a6c8 sig=undefined TStrings.vmt_018(void)
0040a6c8  33c0                 XOR EAX,EAX
0040a6ca  c3                   RET
; undefined 1 bytes at 0040a6cb

; ==== FUNCTION TStrings.vmt_04c entry=0040a6cc sig=undefined __register TStrings.vmt_04c(int * param_1)
0040a6cc  55                   PUSH EBP
0040a6cd  8bec                 MOV EBP,ESP
0040a6cf  6a00                 PUSH 0x0
0040a6d1  53                   PUSH EBX
0040a6d2  8bd8                 MOV EBX,EAX
0040a6d4  33c0                 XOR EAX,EAX
0040a6d6  55                   PUSH EBP
0040a6d7  6811a74000           PUSH 0x40a711
0040a6dc  64ff30               PUSH dword ptr FS:[EAX]
0040a6df  648920               MOV dword ptr FS:[EAX],ESP
0040a6e2  8d55fc               LEA EDX,[EBP + -0x4]
0040a6e5  8bc3                 MOV EAX,EBX
0040a6e7  8b08                 MOV ECX,dword ptr [EAX]
0040a6e9  ff511c               CALL dword ptr [ECX + 0x1c]
0040a6ec  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a6ef  e87c8fffff           CALL 0x00403670
0040a6f4  e81bc1ffff           CALL 0x00406814
0040a6f9  8bd8                 MOV EBX,EAX
0040a6fb  33c0                 XOR EAX,EAX
0040a6fd  5a                   POP EDX
0040a6fe  59                   POP ECX
0040a6ff  59                   POP ECX
0040a700  648910               MOV dword ptr FS:[EAX],EDX
0040a703  6818a74000           PUSH 0x40a718
0040a708  8d45fc               LEA EAX,[EBP + -0x4]
0040a70b  e8c48bffff           CALL 0x004032d4
0040a710  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040a711 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040a711  e9e285ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040a716

; ==== FUNCTION FUN_0040a718 entry=0040a718 sig=undefined FUN_0040a718(void)
0040a718  8bc3                 MOV EAX,EBX
0040a71a  5b                   POP EBX
0040a71b  59                   POP ECX
0040a71c  5d                   POP EBP
0040a71d  c3                   RET
; undefined 2 bytes at 0040a71e

; ==== FUNCTION TStrings.vmt_01c entry=0040a720 sig=undefined TStrings.vmt_01c(void)
0040a720  55                   PUSH EBP
0040a721  8bec                 MOV EBP,ESP
0040a723  83c4e8               ADD ESP,-0x18
0040a726  53                   PUSH EBX
0040a727  56                   PUSH ESI
0040a728  57                   PUSH EDI
0040a729  33c9                 XOR ECX,ECX
0040a72b  894de8               MOV dword ptr [EBP + -0x18],ECX
0040a72e  894dec               MOV dword ptr [EBP + -0x14],ECX
0040a731  8955f8               MOV dword ptr [EBP + -0x8],EDX
0040a734  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040a737  33c0                 XOR EAX,EAX
0040a739  55                   PUSH EBP
0040a73a  68f7a74000           PUSH 0x40a7f7
0040a73f  64ff30               PUSH dword ptr FS:[EAX]
0040a742  648920               MOV dword ptr FS:[EAX],ESP
0040a745  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a748  8b10                 MOV EDX,dword ptr [EAX]
0040a74a  ff5214               CALL dword ptr [EDX + 0x14]
0040a74d  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040a750  33db                 XOR EBX,EBX
0040a752  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
0040a755  4e                   DEC ESI
0040a756  85f6                 TEST ESI,ESI
0040a758  7c29                 JL 0x0040a783
0040a75a  46                   INC ESI
0040a75b  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
0040a762  8d4de8               LEA ECX,[EBP + -0x18]
0040a765  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
0040a768  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a76b  8b38                 MOV EDI,dword ptr [EAX]
0040a76d  ff570c               CALL dword ptr [EDI + 0xc]
0040a770  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
0040a773  e8b88dffff           CALL 0x00403530
0040a778  83c002               ADD EAX,0x2
0040a77b  03d8                 ADD EBX,EAX
0040a77d  ff45f4               INC dword ptr [EBP + -0xc]
0040a780  4e                   DEC ESI
0040a781  75df                 JNZ 0x0040a762
0040a783  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040a786  8bcb                 MOV ECX,EBX
0040a788  33d2                 XOR EDX,EDX
0040a78a  e82d8cffff           CALL 0x004033bc
0040a78f  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
0040a792  8b1b                 MOV EBX,dword ptr [EBX]
0040a794  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
0040a797  4e                   DEC ESI
0040a798  85f6                 TEST ESI,ESI
0040a79a  7c40                 JL 0x0040a7dc
0040a79c  46                   INC ESI
0040a79d  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
0040a7a4  8d4dec               LEA ECX,[EBP + -0x14]
0040a7a7  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
0040a7aa  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a7ad  8b38                 MOV EDI,dword ptr [EAX]
0040a7af  ff570c               CALL dword ptr [EDI + 0xc]
0040a7b2  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040a7b5  e8768dffff           CALL 0x00403530
0040a7ba  8bf8                 MOV EDI,EAX
0040a7bc  85ff                 TEST EDI,EDI
0040a7be  740e                 JZ 0x0040a7ce
0040a7c0  8bd3                 MOV EDX,EBX
0040a7c2  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040a7c5  8bcf                 MOV ECX,EDI
0040a7c7  e8d07effff           CALL 0x0040269c
0040a7cc  03df                 ADD EBX,EDI
0040a7ce  c6030d               MOV byte ptr [EBX],0xd
0040a7d1  43                   INC EBX
0040a7d2  c6030a               MOV byte ptr [EBX],0xa
0040a7d5  43                   INC EBX
0040a7d6  ff45f4               INC dword ptr [EBP + -0xc]
0040a7d9  4e                   DEC ESI
0040a7da  75c8                 JNZ 0x0040a7a4
0040a7dc  33c0                 XOR EAX,EAX
0040a7de  5a                   POP EDX
0040a7df  59                   POP ECX
0040a7e0  59                   POP ECX
0040a7e1  648910               MOV dword ptr FS:[EAX],EDX
0040a7e4  68fea74000           PUSH 0x40a7fe
0040a7e9  8d45e8               LEA EAX,[EBP + -0x18]
0040a7ec  ba02000000           MOV EDX,0x2
0040a7f1  e8028bffff           CALL 0x004032f8
0040a7f6  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040a7f7 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040a7f7  e9fc84ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040a7fc

; ==== FUNCTION FUN_0040a7fe entry=0040a7fe sig=undefined FUN_0040a7fe(void)
0040a7fe  5f                   POP EDI
0040a7ff  5e                   POP ESI
0040a800  5b                   POP EBX
0040a801  8be5                 MOV ESP,EBP
0040a803  5d                   POP EBP
0040a804  c3                   RET
; undefined 3 bytes at 0040a805

; ==== FUNCTION TStrings.vmt_050 entry=0040a808 sig=undefined __register TStrings.vmt_050(int * param_1, undefined * param_2)
0040a808  55                   PUSH EBP
0040a809  8bec                 MOV EBP,ESP
0040a80b  83c4f4               ADD ESP,-0xc
0040a80e  53                   PUSH EBX
0040a80f  56                   PUSH ESI
0040a810  57                   PUSH EDI
0040a811  33c9                 XOR ECX,ECX
0040a813  894df4               MOV dword ptr [EBP + -0xc],ECX
0040a816  8955f8               MOV dword ptr [EBP + -0x8],EDX
0040a819  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040a81c  33c0                 XOR EAX,EAX
0040a81e  55                   PUSH EBP
0040a81f  6875a84000           PUSH 0x40a875
0040a824  64ff30               PUSH dword ptr FS:[EAX]
0040a827  648920               MOV dword ptr FS:[EAX],ESP
0040a82a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a82d  8b10                 MOV EDX,dword ptr [EAX]
0040a82f  ff5214               CALL dword ptr [EDX + 0x14]
0040a832  8bd8                 MOV EBX,EAX
0040a834  4b                   DEC EBX
0040a835  85db                 TEST EBX,EBX
0040a837  7c23                 JL 0x0040a85c
0040a839  43                   INC EBX
0040a83a  33f6                 XOR ESI,ESI
0040a83c  8d4df4               LEA ECX,[EBP + -0xc]
0040a83f  8bd6                 MOV EDX,ESI
0040a841  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a844  8b38                 MOV EDI,dword ptr [EAX]
0040a846  ff570c               CALL dword ptr [EDI + 0xc]
0040a849  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0040a84c  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
0040a84f  e8a0bcffff           CALL 0x004064f4
0040a854  85c0                 TEST EAX,EAX
0040a856  7407                 JZ 0x0040a85f
0040a858  46                   INC ESI
0040a859  4b                   DEC EBX
0040a85a  75e0                 JNZ 0x0040a83c
0040a85c  83ceff               OR ESI,0xffffffff
0040a85f  33c0                 XOR EAX,EAX
0040a861  5a                   POP EDX
0040a862  59                   POP ECX
0040a863  59                   POP ECX
0040a864  648910               MOV dword ptr FS:[EAX],EDX
0040a867  687ca84000           PUSH 0x40a87c
0040a86c  8d45f4               LEA EAX,[EBP + -0xc]
0040a86f  e8608affff           CALL 0x004032d4
0040a874  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040a875 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040a875  e97e84ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040a87a

; ==== FUNCTION FUN_0040a87c entry=0040a87c sig=undefined FUN_0040a87c(void)
0040a87c  8bc6                 MOV EAX,ESI
0040a87e  5f                   POP EDI
0040a87f  5e                   POP ESI
0040a880  5b                   POP EBX
0040a881  8be5                 MOV ESP,EBP
0040a883  5d                   POP EBP
0040a884  c3                   RET
; undefined 3 bytes at 0040a885

; ==== FUNCTION FUN_0040a888 entry=0040a888 sig=undefined __register FUN_0040a888(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
0040a888  55                   PUSH EBP
0040a889  8bec                 MOV EBP,ESP
0040a88b  51                   PUSH ECX
0040a88c  53                   PUSH EBX
0040a88d  56                   PUSH ESI
0040a88e  57                   PUSH EDI
0040a88f  894dfc               MOV dword ptr [EBP + -0x4],ECX
0040a892  8bfa                 MOV EDI,EDX
0040a894  8bf0                 MOV ESI,EAX
0040a896  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040a899  8bd7                 MOV EDX,EDI
0040a89b  8bc6                 MOV EAX,ESI
0040a89d  8b18                 MOV EBX,dword ptr [EAX]
0040a89f  ff5354               CALL dword ptr [EBX + 0x54]
0040a8a2  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040a8a5  8bd7                 MOV EDX,EDI
0040a8a7  8bc6                 MOV EAX,ESI
0040a8a9  8b18                 MOV EBX,dword ptr [EAX]
0040a8ab  ff5324               CALL dword ptr [EBX + 0x24]
0040a8ae  5f                   POP EDI
0040a8af  5e                   POP ESI
0040a8b0  5b                   POP EBX
0040a8b1  59                   POP ECX
0040a8b2  5d                   POP EBP
0040a8b3  c20400               RET 0x4
; undefined 2 bytes at 0040a8b6

; ==== FUNCTION TStrings.vmt_058 entry=0040a8b8 sig=undefined TStrings.vmt_058(void)
0040a8b8  55                   PUSH EBP
0040a8b9  8bec                 MOV EBP,ESP
0040a8bb  51                   PUSH ECX
0040a8bc  56                   PUSH ESI
0040a8bd  8bf0                 MOV ESI,EAX
0040a8bf  6a20                 PUSH 0x20
0040a8c1  8bca                 MOV ECX,EDX
0040a8c3  a1089c4000           MOV EAX,[0x00409c08]
0040a8c8  b201                 MOV DL,0x1
0040a8ca  e8690b0000           CALL 0x0040b438
0040a8cf  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040a8d2  33c0                 XOR EAX,EAX
0040a8d4  55                   PUSH EBP
0040a8d5  6800a94000           PUSH 0x40a900
0040a8da  64ff30               PUSH dword ptr FS:[EAX]
0040a8dd  648920               MOV dword ptr FS:[EAX],ESP
0040a8e0  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040a8e3  8bc6                 MOV EAX,ESI
0040a8e5  8b08                 MOV ECX,dword ptr [EAX]
0040a8e7  ff515c               CALL dword ptr [ECX + 0x5c]
0040a8ea  33c0                 XOR EAX,EAX
0040a8ec  5a                   POP EDX
0040a8ed  59                   POP ECX
0040a8ee  59                   POP ECX
0040a8ef  648910               MOV dword ptr FS:[EAX],EDX
0040a8f2  6807a94000           PUSH 0x40a907
0040a8f7  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a8fa  e87580ffff           CALL 0x00402974
0040a8ff  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040a900 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040a900  e9f383ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040a905

; ==== FUNCTION FUN_0040a907 entry=0040a907 sig=undefined FUN_0040a907(void)
0040a907  5e                   POP ESI
0040a908  59                   POP ECX
0040a909  5d                   POP EBP
0040a90a  c3                   RET
; undefined 1 bytes at 0040a90b

; ==== FUNCTION TStrings.vmt_05c entry=0040a90c sig=undefined __register TStrings.vmt_05c(int * param_1, int * param_2)
0040a90c  55                   PUSH EBP
0040a90d  8bec                 MOV EBP,ESP
0040a90f  83c4f8               ADD ESP,-0x8
0040a912  53                   PUSH EBX
0040a913  56                   PUSH ESI
0040a914  33c9                 XOR ECX,ECX
0040a916  894df8               MOV dword ptr [EBP + -0x8],ECX
0040a919  8bda                 MOV EBX,EDX
0040a91b  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040a91e  33c0                 XOR EAX,EAX
0040a920  55                   PUSH EBP
0040a921  68aaa94000           PUSH 0x40a9aa
0040a926  64ff30               PUSH dword ptr FS:[EAX]
0040a929  648920               MOV dword ptr FS:[EAX],ESP
0040a92c  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a92f  e898faffff           CALL 0x0040a3cc
0040a934  33c0                 XOR EAX,EAX
0040a936  55                   PUSH EBP
0040a937  688da94000           PUSH 0x40a98d
0040a93c  64ff30               PUSH dword ptr FS:[EAX]
0040a93f  648920               MOV dword ptr FS:[EAX],ESP
0040a942  8bc3                 MOV EAX,EBX
0040a944  e8330a0000           CALL 0x0040b37c
0040a949  8bf0                 MOV ESI,EAX
0040a94b  8bc3                 MOV EAX,EBX
0040a94d  e81a0a0000           CALL 0x0040b36c
0040a952  2bf0                 SUB ESI,EAX
0040a954  8d45f8               LEA EAX,[EBP + -0x8]
0040a957  8bce                 MOV ECX,ESI
0040a959  33d2                 XOR EDX,EDX
0040a95b  e85c8affff           CALL 0x004033bc
0040a960  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
0040a963  8bce                 MOV ECX,ESI
0040a965  8bc3                 MOV EAX,EBX
0040a967  8b18                 MOV EBX,dword ptr [EAX]
0040a969  ff5304               CALL dword ptr [EBX + 0x4]
0040a96c  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
0040a96f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a972  8b08                 MOV ECX,dword ptr [EAX]
0040a974  ff512c               CALL dword ptr [ECX + 0x2c]
0040a977  33c0                 XOR EAX,EAX
0040a979  5a                   POP EDX
0040a97a  59                   POP ECX
0040a97b  59                   POP ECX
0040a97c  648910               MOV dword ptr FS:[EAX],EDX
0040a97f  6894a94000           PUSH 0x40a994
0040a984  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a987  e8fcfaffff           CALL 0x0040a488
0040a98c  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040a98d sig=undefined4 __register thunk_FUN_00402cf8(void)
0040a98d  e96683ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040a992

; ==== FUNCTION FUN_0040a994 entry=0040a994 sig=undefined FUN_0040a994(void)
0040a994  33c0                 XOR EAX,EAX
0040a996  5a                   POP EDX
0040a997  59                   POP ECX
0040a998  59                   POP ECX
0040a999  648910               MOV dword ptr FS:[EAX],EDX
0040a99c  68b1a94000           PUSH 0x40a9b1
0040a9a1  8d45f8               LEA EAX,[EBP + -0x8]
0040a9a4  e82b89ffff           CALL 0x004032d4
0040a9a9  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040a9aa sig=undefined4 __register thunk_FUN_00402cf8(void)
0040a9aa  e94983ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040a9af

; ==== FUNCTION FUN_0040a9b1 entry=0040a9b1 sig=undefined FUN_0040a9b1(void)
0040a9b1  5e                   POP ESI
0040a9b2  5b                   POP EBX
0040a9b3  59                   POP ECX
0040a9b4  59                   POP ECX
0040a9b5  5d                   POP EBP
0040a9b6  c3                   RET
; undefined 1 bytes at 0040a9b7

; ==== FUNCTION TStrings.vmt_060 entry=0040a9b8 sig=undefined __register TStrings.vmt_060(int * param_1, int param_2, int param_3)
0040a9b8  55                   PUSH EBP
0040a9b9  8bec                 MOV EBP,ESP
0040a9bb  83c4f8               ADD ESP,-0x8
0040a9be  53                   PUSH EBX
0040a9bf  56                   PUSH ESI
0040a9c0  57                   PUSH EDI
0040a9c1  33db                 XOR EBX,EBX
0040a9c3  895df8               MOV dword ptr [EBP + -0x8],EBX
0040a9c6  8bf1                 MOV ESI,ECX
0040a9c8  8bda                 MOV EBX,EDX
0040a9ca  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040a9cd  33c0                 XOR EAX,EAX
0040a9cf  55                   PUSH EBP
0040a9d0  6859aa4000           PUSH 0x40aa59
0040a9d5  64ff30               PUSH dword ptr FS:[EAX]
0040a9d8  648920               MOV dword ptr FS:[EAX],ESP
0040a9db  3bf3                 CMP ESI,EBX
0040a9dd  7464                 JZ 0x0040aa43
0040a9df  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a9e2  e8e5f9ffff           CALL 0x0040a3cc
0040a9e7  33c0                 XOR EAX,EAX
0040a9e9  55                   PUSH EBP
0040a9ea  683caa4000           PUSH 0x40aa3c
0040a9ef  64ff30               PUSH dword ptr FS:[EAX]
0040a9f2  648920               MOV dword ptr FS:[EAX],ESP
0040a9f5  8d4df8               LEA ECX,[EBP + -0x8]
0040a9f8  8bd3                 MOV EDX,EBX
0040a9fa  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a9fd  8b38                 MOV EDI,dword ptr [EAX]
0040a9ff  ff570c               CALL dword ptr [EDI + 0xc]
0040aa02  8bd3                 MOV EDX,EBX
0040aa04  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040aa07  8b08                 MOV ECX,dword ptr [EAX]
0040aa09  ff5118               CALL dword ptr [ECX + 0x18]
0040aa0c  8bf8                 MOV EDI,EAX
0040aa0e  8bd3                 MOV EDX,EBX
0040aa10  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040aa13  8b08                 MOV ECX,dword ptr [EAX]
0040aa15  ff5144               CALL dword ptr [ECX + 0x44]
0040aa18  57                   PUSH EDI
0040aa19  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040aa1c  8bd6                 MOV EDX,ESI
0040aa1e  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040aa21  e862feffff           CALL 0x0040a888
0040aa26  33c0                 XOR EAX,EAX
0040aa28  5a                   POP EDX
0040aa29  59                   POP ECX
0040aa2a  59                   POP ECX
0040aa2b  648910               MOV dword ptr FS:[EAX],EDX
0040aa2e  6843aa4000           PUSH 0x40aa43
0040aa33  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040aa36  e84dfaffff           CALL 0x0040a488
0040aa3b  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040aa3c sig=undefined4 __register thunk_FUN_00402cf8(void)
0040aa3c  e9b782ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040aa41
0040aa43  33c0                 XOR EAX,EAX
0040aa45  5a                   POP EDX
0040aa46  59                   POP ECX
0040aa47  59                   POP ECX
0040aa48  648910               MOV dword ptr FS:[EAX],EDX
0040aa4b  6860aa4000           PUSH 0x40aa60
0040aa50  8d45f8               LEA EAX,[EBP + -0x8]
0040aa53  e87c88ffff           CALL 0x004032d4
0040aa58  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040aa59 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040aa59  e99a82ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040aa5e

; ==== FUNCTION FUN_0040aa60 entry=0040aa60 sig=undefined FUN_0040aa60(void)
0040aa60  5f                   POP EDI
0040aa61  5e                   POP ESI
0040aa62  5b                   POP EBX
0040aa63  59                   POP ECX
0040aa64  59                   POP ECX
0040aa65  5d                   POP EBP
0040aa66  c3                   RET
; undefined 1 bytes at 0040aa67

; ==== FUNCTION TStrings.vmt_020 entry=0040aa68 sig=undefined __register TStrings.vmt_020(int * param_1, undefined4 param_2, undefined4 param_3)
0040aa68  53                   PUSH EBX
0040aa69  56                   PUSH ESI
0040aa6a  57                   PUSH EDI
0040aa6b  55                   PUSH EBP
0040aa6c  8be9                 MOV EBP,ECX
0040aa6e  8bf2                 MOV ESI,EDX
0040aa70  8bd8                 MOV EBX,EAX
0040aa72  8bd6                 MOV EDX,ESI
0040aa74  8bc3                 MOV EAX,EBX
0040aa76  8b08                 MOV ECX,dword ptr [EAX]
0040aa78  ff5118               CALL dword ptr [ECX + 0x18]
0040aa7b  8bf8                 MOV EDI,EAX
0040aa7d  8bd6                 MOV EDX,ESI
0040aa7f  8bc3                 MOV EAX,EBX
0040aa81  8b08                 MOV ECX,dword ptr [EAX]
0040aa83  ff5144               CALL dword ptr [ECX + 0x44]
0040aa86  57                   PUSH EDI
0040aa87  8bcd                 MOV ECX,EBP
0040aa89  8bd6                 MOV EDX,ESI
0040aa8b  8bc3                 MOV EAX,EBX
0040aa8d  e8f6fdffff           CALL 0x0040a888
0040aa92  5d                   POP EBP
0040aa93  5f                   POP EDI
0040aa94  5e                   POP ESI
0040aa95  5b                   POP EBX
0040aa96  c3                   RET
; undefined 1 bytes at 0040aa97

; ==== FUNCTION TStrings.vmt_024 entry=0040aa98 sig=undefined TStrings.vmt_024(void)
0040aa98  c3                   RET
; undefined 3 bytes at 0040aa99

; ==== FUNCTION FUN_0040aa9c entry=0040aa9c sig=undefined FUN_0040aa9c(void)
0040aa9c  55                   PUSH EBP
0040aa9d  8bec                 MOV EBP,ESP
0040aa9f  83c4f4               ADD ESP,-0xc
0040aaa2  33c9                 XOR ECX,ECX
0040aaa4  894df4               MOV dword ptr [EBP + -0xc],ECX
0040aaa7  8955f8               MOV dword ptr [EBP + -0x8],EDX
0040aaaa  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040aaad  33c0                 XOR EAX,EAX
0040aaaf  55                   PUSH EBP
0040aab0  6840ab4000           PUSH 0x40ab40
0040aab5  64ff30               PUSH dword ptr FS:[EAX]
0040aab8  648920               MOV dword ptr FS:[EAX],ESP
0040aabb  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040aabe  e8790c0000           CALL 0x0040b73c
0040aac3  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040aac6  e801f9ffff           CALL 0x0040a3cc
0040aacb  33c0                 XOR EAX,EAX
0040aacd  55                   PUSH EBP
0040aace  681bab4000           PUSH 0x40ab1b
0040aad3  64ff30               PUSH dword ptr FS:[EAX]
0040aad6  648920               MOV dword ptr FS:[EAX],ESP
0040aad9  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040aadc  8b10                 MOV EDX,dword ptr [EAX]
0040aade  ff5240               CALL dword ptr [EDX + 0x40]
0040aae1  eb16                 JMP 0x0040aaf9
0040aae3  8d55f4               LEA EDX,[EBP + -0xc]
0040aae6  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040aae9  e89a0c0000           CALL 0x0040b788
0040aaee  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
0040aaf1  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040aaf4  8b08                 MOV ECX,dword ptr [EAX]
0040aaf6  ff5134               CALL dword ptr [ECX + 0x34]
0040aaf9  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040aafc  e88f0b0000           CALL 0x0040b690
0040ab01  84c0                 TEST AL,AL
0040ab03  74de                 JZ 0x0040aae3
0040ab05  33c0                 XOR EAX,EAX
0040ab07  5a                   POP EDX
0040ab08  59                   POP ECX
0040ab09  59                   POP ECX
0040ab0a  648910               MOV dword ptr FS:[EAX],EDX
0040ab0d  6822ab4000           PUSH 0x40ab22
0040ab12  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040ab15  e86ef9ffff           CALL 0x0040a488
0040ab1a  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040ab1b sig=undefined4 __register thunk_FUN_00402cf8(void)
0040ab1b  e9d881ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040ab20

; ==== FUNCTION FUN_0040ab22 entry=0040ab22 sig=undefined FUN_0040ab22(void)
0040ab22  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040ab25  e81a0c0000           CALL 0x0040b744
0040ab2a  33c0                 XOR EAX,EAX
0040ab2c  5a                   POP EDX
0040ab2d  59                   POP ECX
0040ab2e  59                   POP ECX
0040ab2f  648910               MOV dword ptr FS:[EAX],EDX
0040ab32  6847ab4000           PUSH 0x40ab47
0040ab37  8d45f4               LEA EAX,[EBP + -0xc]
0040ab3a  e89587ffff           CALL 0x004032d4
0040ab3f  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040ab40 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040ab40  e9b381ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040ab45

; ==== FUNCTION FUN_0040ab47 entry=0040ab47 sig=undefined FUN_0040ab47(void)
0040ab47  8be5                 MOV ESP,EBP
0040ab49  5d                   POP EBP
0040ab4a  c3                   RET
; undefined 1 bytes at 0040ab4b

; ==== FUNCTION TStrings.vmt_064 entry=0040ab4c sig=undefined __register TStrings.vmt_064(int * param_1, undefined * param_2)
0040ab4c  55                   PUSH EBP
0040ab4d  8bec                 MOV EBP,ESP
0040ab4f  51                   PUSH ECX
0040ab50  56                   PUSH ESI
0040ab51  8bf0                 MOV ESI,EAX
0040ab53  68ffff0000           PUSH 0xffff
0040ab58  8bca                 MOV ECX,EDX
0040ab5a  a1089c4000           MOV EAX,[0x00409c08]
0040ab5f  b201                 MOV DL,0x1
0040ab61  e8d2080000           CALL 0x0040b438
0040ab66  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040ab69  33c0                 XOR EAX,EAX
0040ab6b  55                   PUSH EBP
0040ab6c  6897ab4000           PUSH 0x40ab97
0040ab71  64ff30               PUSH dword ptr FS:[EAX]
0040ab74  648920               MOV dword ptr FS:[EAX],ESP
0040ab77  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040ab7a  8bc6                 MOV EAX,ESI
0040ab7c  8b08                 MOV ECX,dword ptr [EAX]
0040ab7e  ff5168               CALL dword ptr [ECX + 0x68]
0040ab81  33c0                 XOR EAX,EAX
0040ab83  5a                   POP EDX
0040ab84  59                   POP ECX
0040ab85  59                   POP ECX
0040ab86  648910               MOV dword ptr FS:[EAX],EDX
0040ab89  689eab4000           PUSH 0x40ab9e
0040ab8e  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040ab91  e8de7dffff           CALL 0x00402974
0040ab96  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040ab97 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040ab97  e95c81ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040ab9c

; ==== FUNCTION FUN_0040ab9e entry=0040ab9e sig=undefined FUN_0040ab9e(void)
0040ab9e  5e                   POP ESI
0040ab9f  59                   POP ECX
0040aba0  5d                   POP EBP
0040aba1  c3                   RET
; undefined 2 bytes at 0040aba2

; ==== FUNCTION TStrings.vmt_068 entry=0040aba4 sig=undefined TStrings.vmt_068(void)
0040aba4  55                   PUSH EBP
0040aba5  8bec                 MOV EBP,ESP
0040aba7  6a00                 PUSH 0x0
0040aba9  53                   PUSH EBX
0040abaa  56                   PUSH ESI
0040abab  8bf2                 MOV ESI,EDX
0040abad  8bd8                 MOV EBX,EAX
0040abaf  33c0                 XOR EAX,EAX
0040abb1  55                   PUSH EBP
0040abb2  68f1ab4000           PUSH 0x40abf1
0040abb7  64ff30               PUSH dword ptr FS:[EAX]
0040abba  648920               MOV dword ptr FS:[EAX],ESP
0040abbd  8d55fc               LEA EDX,[EBP + -0x4]
0040abc0  8bc3                 MOV EAX,EBX
0040abc2  8b08                 MOV ECX,dword ptr [EAX]
0040abc4  ff511c               CALL dword ptr [ECX + 0x1c]
0040abc7  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040abca  e86189ffff           CALL 0x00403530
0040abcf  8bc8                 MOV ECX,EAX
0040abd1  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040abd4  8bc6                 MOV EAX,ESI
0040abd6  e8d9070000           CALL 0x0040b3b4
0040abdb  33c0                 XOR EAX,EAX
0040abdd  5a                   POP EDX
0040abde  59                   POP ECX
0040abdf  59                   POP ECX
0040abe0  648910               MOV dword ptr FS:[EAX],EDX
0040abe3  68f8ab4000           PUSH 0x40abf8
0040abe8  8d45fc               LEA EAX,[EBP + -0x4]
0040abeb  e8e486ffff           CALL 0x004032d4
0040abf0  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040abf1 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040abf1  e90281ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040abf6

; ==== FUNCTION FUN_0040abf8 entry=0040abf8 sig=undefined FUN_0040abf8(void)
0040abf8  5e                   POP ESI
0040abf9  5b                   POP EBX
0040abfa  59                   POP ECX
0040abfb  5d                   POP EBP
0040abfc  c3                   RET
; undefined 3 bytes at 0040abfd

; ==== FUNCTION TStrings.vmt_028 entry=0040ac00 sig=undefined TStrings.vmt_028(void)
0040ac00  c3                   RET
; undefined 3 bytes at 0040ac01

; ==== FUNCTION FUN_0040ac04 entry=0040ac04 sig=undefined __register FUN_0040ac04(int param_1, int * param_2)
0040ac04  53                   PUSH EBX
0040ac05  56                   PUSH ESI
0040ac06  8bf2                 MOV ESI,EDX
0040ac08  8bd8                 MOV EBX,EAX
0040ac0a  837b0800             CMP dword ptr [EBX + 0x8],0x0
0040ac0e  7408                 JZ 0x0040ac18
0040ac10  8b4308               MOV EAX,dword ptr [EBX + 0x8]
0040ac13  8b10                 MOV EDX,dword ptr [EAX]
0040ac15  ff5210               CALL dword ptr [EDX + 0x10]
0040ac18  8d4308               LEA EAX,[EBX + 0x8]
0040ac1b  8bd6                 MOV EDX,ESI
0040ac1d  e8d29bffff           CALL 0x004047f4
0040ac22  837b0800             CMP dword ptr [EBX + 0x8],0x0
0040ac26  740a                 JZ 0x0040ac32
0040ac28  8bd3                 MOV EDX,EBX
0040ac2a  8b4308               MOV EAX,dword ptr [EBX + 0x8]
0040ac2d  8b08                 MOV ECX,dword ptr [EAX]
0040ac2f  ff510c               CALL dword ptr [ECX + 0xc]
0040ac32  5e                   POP ESI
0040ac33  5b                   POP EBX
0040ac34  c3                   RET
; undefined 3 bytes at 0040ac35

; ==== FUNCTION TStrings.vmt_06c entry=0040ac38 sig=undefined TStrings.vmt_06c(void)
0040ac38  55                   PUSH EBP
0040ac39  8bec                 MOV EBP,ESP
0040ac3b  6a00                 PUSH 0x0
0040ac3d  53                   PUSH EBX
0040ac3e  56                   PUSH ESI
0040ac3f  8bf2                 MOV ESI,EDX
0040ac41  8bd8                 MOV EBX,EAX
0040ac43  33c0                 XOR EAX,EAX
0040ac45  55                   PUSH EBP
0040ac46  687bac4000           PUSH 0x40ac7b
0040ac4b  64ff30               PUSH dword ptr FS:[EAX]
0040ac4e  648920               MOV dword ptr FS:[EAX],ESP
0040ac51  8d45fc               LEA EAX,[EBP + -0x4]
0040ac54  8bd6                 MOV EDX,ESI
0040ac56  e83188ffff           CALL 0x0040348c
0040ac5b  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040ac5e  8bc3                 MOV EAX,EBX
0040ac60  8b08                 MOV ECX,dword ptr [EAX]
0040ac62  ff512c               CALL dword ptr [ECX + 0x2c]
0040ac65  33c0                 XOR EAX,EAX
0040ac67  5a                   POP EDX
0040ac68  59                   POP ECX
0040ac69  59                   POP ECX
0040ac6a  648910               MOV dword ptr FS:[EAX],EDX
0040ac6d  6882ac4000           PUSH 0x40ac82
0040ac72  8d45fc               LEA EAX,[EBP + -0x4]
0040ac75  e85a86ffff           CALL 0x004032d4
0040ac7a  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040ac7b sig=undefined4 __register thunk_FUN_00402cf8(void)
0040ac7b  e97880ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040ac80

; ==== FUNCTION FUN_0040ac82 entry=0040ac82 sig=undefined FUN_0040ac82(void)
0040ac82  5e                   POP ESI
0040ac83  5b                   POP EBX
0040ac84  59                   POP ECX
0040ac85  5d                   POP EBP
0040ac86  c3                   RET
; undefined 1 bytes at 0040ac87

; ==== FUNCTION TStrings.vmt_02c entry=0040ac88 sig=undefined __register TStrings.vmt_02c(int * param_1, char * param_2)
0040ac88  55                   PUSH EBP
0040ac89  8bec                 MOV EBP,ESP
0040ac8b  83c4f8               ADD ESP,-0x8
0040ac8e  53                   PUSH EBX
0040ac8f  33c9                 XOR ECX,ECX
0040ac91  894df8               MOV dword ptr [EBP + -0x8],ECX
0040ac94  8bda                 MOV EBX,EDX
0040ac96  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040ac99  33c0                 XOR EAX,EAX
0040ac9b  55                   PUSH EBP
0040ac9c  683cad4000           PUSH 0x40ad3c
0040aca1  64ff30               PUSH dword ptr FS:[EAX]
0040aca4  648920               MOV dword ptr FS:[EAX],ESP
0040aca7  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040acaa  e81df7ffff           CALL 0x0040a3cc
0040acaf  33d2                 XOR EDX,EDX
0040acb1  55                   PUSH EBP
0040acb2  681fad4000           PUSH 0x40ad1f
0040acb7  64ff32               PUSH dword ptr FS:[EDX]
0040acba  648922               MOV dword ptr FS:[EDX],ESP
0040acbd  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040acc0  8b10                 MOV EDX,dword ptr [EAX]
0040acc2  ff5240               CALL dword ptr [EDX + 0x40]
0040acc5  85db                 TEST EBX,EBX
0040acc7  7440                 JZ 0x0040ad09
0040acc9  eb39                 JMP 0x0040ad04
0040accb  8bc3                 MOV EAX,EBX
0040accd  eb01                 JMP 0x0040acd0
0040accf  43                   INC EBX
0040acd0  8a13                 MOV DL,byte ptr [EBX]
0040acd2  84d2                 TEST DL,DL
0040acd4  740a                 JZ 0x0040ace0
0040acd6  80ea0a               SUB DL,0xa
0040acd9  7405                 JZ 0x0040ace0
0040acdb  80ea03               SUB DL,0x3
0040acde  75ef                 JNZ 0x0040accf
0040ace0  8bcb                 MOV ECX,EBX
0040ace2  2bc8                 SUB ECX,EAX
0040ace4  8d55f8               LEA EDX,[EBP + -0x8]
0040ace7  92                   XCHG EAX,EDX
0040ace8  e8cf86ffff           CALL 0x004033bc
0040aced  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
0040acf0  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040acf3  8b08                 MOV ECX,dword ptr [EAX]
0040acf5  ff5134               CALL dword ptr [ECX + 0x34]
0040acf8  803b0d               CMP byte ptr [EBX],0xd
0040acfb  7501                 JNZ 0x0040acfe
0040acfd  43                   INC EBX
0040acfe  803b0a               CMP byte ptr [EBX],0xa
0040ad01  7501                 JNZ 0x0040ad04
0040ad03  43                   INC EBX
0040ad04  803b00               CMP byte ptr [EBX],0x0
0040ad07  75c2                 JNZ 0x0040accb
0040ad09  33c0                 XOR EAX,EAX
0040ad0b  5a                   POP EDX
0040ad0c  59                   POP ECX
0040ad0d  59                   POP ECX
0040ad0e  648910               MOV dword ptr FS:[EAX],EDX
0040ad11  6826ad4000           PUSH 0x40ad26
0040ad16  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040ad19  e86af7ffff           CALL 0x0040a488
0040ad1e  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040ad1f sig=undefined4 __register thunk_FUN_00402cf8(void)
0040ad1f  e9d47fffff           JMP 0x00402cf8
; undefined 2 bytes at 0040ad24

; ==== FUNCTION FUN_0040ad26 entry=0040ad26 sig=undefined FUN_0040ad26(void)
0040ad26  33c0                 XOR EAX,EAX
0040ad28  5a                   POP EDX
0040ad29  59                   POP ECX
0040ad2a  59                   POP ECX
0040ad2b  648910               MOV dword ptr FS:[EAX],EDX
0040ad2e  6843ad4000           PUSH 0x40ad43
0040ad33  8d45f8               LEA EAX,[EBP + -0x8]
0040ad36  e89985ffff           CALL 0x004032d4
0040ad3b  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040ad3c sig=undefined4 __register thunk_FUN_00402cf8(void)
0040ad3c  e9b77fffff           JMP 0x00402cf8
; undefined 2 bytes at 0040ad41

; ==== FUNCTION FUN_0040ad43 entry=0040ad43 sig=undefined FUN_0040ad43(void)
0040ad43  5b                   POP EBX
0040ad44  59                   POP ECX
0040ad45  59                   POP ECX
0040ad46  5d                   POP EBP
0040ad47  c3                   RET

; ==== FUNCTION TStrings.vmt_030 entry=0040ad48 sig=undefined TStrings.vmt_030(void)
0040ad48  c3                   RET
; undefined 3 bytes at 0040ad49

; ==== FUNCTION FUN_0040ad4c entry=0040ad4c sig=undefined FUN_0040ad4c(void)
0040ad4c  55                   PUSH EBP
0040ad4d  8bec                 MOV EBP,ESP
0040ad4f  83c4f4               ADD ESP,-0xc
0040ad52  53                   PUSH EBX
0040ad53  56                   PUSH ESI
0040ad54  57                   PUSH EDI
0040ad55  33c9                 XOR ECX,ECX
0040ad57  894df4               MOV dword ptr [EBP + -0xc],ECX
0040ad5a  8955f8               MOV dword ptr [EBP + -0x8],EDX
0040ad5d  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040ad60  33c0                 XOR EAX,EAX
0040ad62  55                   PUSH EBP
0040ad63  68c2ad4000           PUSH 0x40adc2
0040ad68  64ff30               PUSH dword ptr FS:[EAX]
0040ad6b  648920               MOV dword ptr FS:[EAX],ESP
0040ad6e  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040ad71  e8e60d0000           CALL 0x0040bb5c
0040ad76  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040ad79  8b10                 MOV EDX,dword ptr [EAX]
0040ad7b  ff5214               CALL dword ptr [EDX + 0x14]
0040ad7e  8bd8                 MOV EBX,EAX
0040ad80  4b                   DEC EBX
0040ad81  85db                 TEST EBX,EBX
0040ad83  7c1f                 JL 0x0040ada4
0040ad85  43                   INC EBX
0040ad86  33f6                 XOR ESI,ESI
0040ad88  8d4df4               LEA ECX,[EBP + -0xc]
0040ad8b  8bd6                 MOV EDX,ESI
0040ad8d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040ad90  8b38                 MOV EDI,dword ptr [EAX]
0040ad92  ff570c               CALL dword ptr [EDI + 0xc]
0040ad95  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
0040ad98  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040ad9b  e8cc0d0000           CALL 0x0040bb6c
0040ada0  46                   INC ESI
0040ada1  4b                   DEC EBX
0040ada2  75e4                 JNZ 0x0040ad88
0040ada4  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040ada7  e8b80d0000           CALL 0x0040bb64
0040adac  33c0                 XOR EAX,EAX
0040adae  5a                   POP EDX
0040adaf  59                   POP ECX
0040adb0  59                   POP ECX
0040adb1  648910               MOV dword ptr FS:[EAX],EDX
0040adb4  68c9ad4000           PUSH 0x40adc9
0040adb9  8d45f4               LEA EAX,[EBP + -0xc]
0040adbc  e81385ffff           CALL 0x004032d4
0040adc1  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040adc2 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040adc2  e9317fffff           JMP 0x00402cf8
; undefined 2 bytes at 0040adc7

; ==== FUNCTION FUN_0040adc9 entry=0040adc9 sig=undefined FUN_0040adc9(void)
0040adc9  5f                   POP EDI
0040adca  5e                   POP ESI
0040adcb  5b                   POP EBX
0040adcc  8be5                 MOV ESP,EBP
0040adce  5d                   POP EBP
0040adcf  c3                   RET

; ==== FUNCTION TStringList.Destroy entry=0040add0 sig=undefined TStringList.Destroy(void)
0040add0  53                   PUSH EBX
0040add1  56                   PUSH ESI
0040add2  e8fd7cffff           CALL 0x00402ad4
0040add7  8bda                 MOV EBX,EDX
0040add9  8bf0                 MOV ESI,EAX
0040addb  33c0                 XOR EAX,EAX
0040addd  894620               MOV dword ptr [ESI + 0x20],EAX
0040ade0  894624               MOV dword ptr [ESI + 0x24],EAX
0040ade3  33c0                 XOR EAX,EAX
0040ade5  894628               MOV dword ptr [ESI + 0x28],EAX
0040ade8  89462c               MOV dword ptr [ESI + 0x2c],EAX
0040adeb  8bd3                 MOV EDX,EBX
0040aded  80e2fc               AND DL,0xfc
0040adf0  8bc6                 MOV EAX,ESI
0040adf2  e835f4ffff           CALL 0x0040a22c
0040adf7  8b4610               MOV EAX,dword ptr [ESI + 0x10]
0040adfa  85c0                 TEST EAX,EAX
0040adfc  7410                 JZ 0x0040ae0e
0040adfe  8b560c               MOV EDX,dword ptr [ESI + 0xc]
0040ae01  8bc8                 MOV ECX,EAX
0040ae03  a1109a4000           MOV EAX,[0x00409a10]
0040ae08  92                   XCHG EAX,EDX
0040ae09  e8de89ffff           CALL 0x004037ec
0040ae0e  33c0                 XOR EAX,EAX
0040ae10  894610               MOV dword ptr [ESI + 0x10],EAX
0040ae13  33d2                 XOR EDX,EDX
0040ae15  8bc6                 MOV EAX,ESI
0040ae17  8b08                 MOV ECX,dword ptr [EAX]
0040ae19  ff5128               CALL dword ptr [ECX + 0x28]
0040ae1c  84db                 TEST BL,BL
0040ae1e  7e07                 JLE 0x0040ae27
0040ae20  8bc6                 MOV EAX,ESI
0040ae22  e89d7cffff           CALL 0x00402ac4
0040ae27  5e                   POP ESI
0040ae28  5b                   POP EBX
0040ae29  c3                   RET
; undefined 2 bytes at 0040ae2a

; ==== FUNCTION TStringList.vmt_034 entry=0040ae2c sig=undefined TStringList.vmt_034(void)
0040ae2c  53                   PUSH EBX
0040ae2d  56                   PUSH ESI
0040ae2e  57                   PUSH EDI
0040ae2f  51                   PUSH ECX
0040ae30  8bf2                 MOV ESI,EDX
0040ae32  8bd8                 MOV EBX,EAX
0040ae34  807b1800             CMP byte ptr [EBX + 0x18],0x0
0040ae38  7508                 JNZ 0x0040ae42
0040ae3a  8b4310               MOV EAX,dword ptr [EBX + 0x10]
0040ae3d  890424               MOV dword ptr [ESP],EAX
0040ae40  eb2b                 JMP 0x0040ae6d
0040ae42  8bcc                 MOV ECX,ESP
0040ae44  8bd6                 MOV EDX,ESI
0040ae46  8bc3                 MOV EAX,EBX
0040ae48  8b38                 MOV EDI,dword ptr [EAX]
0040ae4a  ff5778               CALL dword ptr [EDI + 0x78]
0040ae4d  84c0                 TEST AL,AL
0040ae4f  741c                 JZ 0x0040ae6d
0040ae51  8a4319               MOV AL,byte ptr [EBX + 0x19]
0040ae54  2c01                 SUB AL,0x1
0040ae56  7221                 JC 0x0040ae79
0040ae58  fec8                 DEC AL
0040ae5a  7402                 JZ 0x0040ae5e
0040ae5c  eb0f                 JMP 0x0040ae6d
0040ae5e  8b1538d34000         MOV EDX,dword ptr [0x0040d338]
0040ae64  33c9                 XOR ECX,ECX
0040ae66  8bc3                 MOV EAX,EBX
0040ae68  e813f7ffff           CALL 0x0040a580
0040ae6d  8bce                 MOV ECX,ESI
0040ae6f  8b1424               MOV EDX,dword ptr [ESP]
0040ae72  8bc3                 MOV EAX,EBX
0040ae74  e8db020000           CALL 0x0040b154
0040ae79  8b0424               MOV EAX,dword ptr [ESP]
0040ae7c  5a                   POP EDX
0040ae7d  5f                   POP EDI
0040ae7e  5e                   POP ESI
0040ae7f  5b                   POP EBX
0040ae80  c3                   RET
; undefined 3 bytes at 0040ae81

; ==== FUNCTION TStringList.vmt_070 entry=0040ae84 sig=undefined TStringList.vmt_070(void)
0040ae84  53                   PUSH EBX
0040ae85  83780400             CMP dword ptr [EAX + 0x4],0x0
0040ae89  7511                 JNZ 0x0040ae9c
0040ae8b  6683782200           CMP word ptr [EAX + 0x22],0x0
0040ae90  740a                 JZ 0x0040ae9c
0040ae92  8bd8                 MOV EBX,EAX
0040ae94  8bd0                 MOV EDX,EAX
0040ae96  8b4324               MOV EAX,dword ptr [EBX + 0x24]
0040ae99  ff5320               CALL dword ptr [EBX + 0x20]
0040ae9c  5b                   POP EBX
0040ae9d  c3                   RET
; undefined 2 bytes at 0040ae9e

; ==== FUNCTION TStringList.vmt_074 entry=0040aea0 sig=undefined TStringList.vmt_074(void)
0040aea0  53                   PUSH EBX
0040aea1  83780400             CMP dword ptr [EAX + 0x4],0x0
0040aea5  7511                 JNZ 0x0040aeb8
0040aea7  6683782a00           CMP word ptr [EAX + 0x2a],0x0
0040aeac  740a                 JZ 0x0040aeb8
0040aeae  8bd8                 MOV EBX,EAX
0040aeb0  8bd0                 MOV EDX,EAX
0040aeb2  8b432c               MOV EAX,dword ptr [EBX + 0x2c]
0040aeb5  ff5328               CALL dword ptr [EBX + 0x28]
0040aeb8  5b                   POP EBX
0040aeb9  c3                   RET
; undefined 2 bytes at 0040aeba

; ==== FUNCTION TStringList.vmt_040 entry=0040aebc sig=undefined TStringList.vmt_040(void)
0040aebc  53                   PUSH EBX
0040aebd  8bd8                 MOV EBX,EAX
0040aebf  837b1000             CMP dword ptr [EBX + 0x10],0x0
0040aec3  742d                 JZ 0x0040aef2
0040aec5  8bc3                 MOV EAX,EBX
0040aec7  8b10                 MOV EDX,dword ptr [EAX]
0040aec9  ff5274               CALL dword ptr [EDX + 0x74]
0040aecc  8b430c               MOV EAX,dword ptr [EBX + 0xc]
0040aecf  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
0040aed2  8b15109a4000         MOV EDX,dword ptr [0x00409a10]
0040aed8  e80f89ffff           CALL 0x004037ec
0040aedd  33c0                 XOR EAX,EAX
0040aedf  894310               MOV dword ptr [EBX + 0x10],EAX
0040aee2  33d2                 XOR EDX,EDX
0040aee4  8bc3                 MOV EAX,EBX
0040aee6  8b08                 MOV ECX,dword ptr [EAX]
0040aee8  ff5128               CALL dword ptr [ECX + 0x28]
0040aeeb  8bc3                 MOV EAX,EBX
0040aeed  8b10                 MOV EDX,dword ptr [EAX]
0040aeef  ff5270               CALL dword ptr [EDX + 0x70]
0040aef2  5b                   POP EBX
0040aef3  c3                   RET

; ==== FUNCTION TStringList.vmt_044 entry=0040aef4 sig=undefined TStringList.vmt_044(void)
0040aef4  53                   PUSH EBX
0040aef5  56                   PUSH ESI
0040aef6  8bf2                 MOV ESI,EDX
0040aef8  8bd8                 MOV EBX,EAX
0040aefa  85f6                 TEST ESI,ESI
0040aefc  7c05                 JL 0x0040af03
0040aefe  3b7310               CMP ESI,dword ptr [EBX + 0x10]
0040af01  7c0f                 JL 0x0040af12
0040af03  8b1508d44000         MOV EDX,dword ptr [0x0040d408]
0040af09  8bce                 MOV ECX,ESI
0040af0b  8bc3                 MOV EAX,EBX
0040af0d  e86ef6ffff           CALL 0x0040a580
0040af12  8bc3                 MOV EAX,EBX
0040af14  8b10                 MOV EDX,dword ptr [EAX]
0040af16  ff5274               CALL dword ptr [EDX + 0x74]
0040af19  8b430c               MOV EAX,dword ptr [EBX + 0xc]
0040af1c  8d04f0               LEA EAX,[EAX + ESI*0x8]
0040af1f  8b15109a4000         MOV EDX,dword ptr [0x00409a10]
0040af25  e8aa89ffff           CALL 0x004038d4
0040af2a  ff4b10               DEC dword ptr [EBX + 0x10]
0040af2d  8b4310               MOV EAX,dword ptr [EBX + 0x10]
0040af30  3bf0                 CMP ESI,EAX
0040af32  7d19                 JGE 0x0040af4d
0040af34  2bc6                 SUB EAX,ESI
0040af36  8bc8                 MOV ECX,EAX
0040af38  c1e103               SHL ECX,0x3
0040af3b  8b430c               MOV EAX,dword ptr [EBX + 0xc]
0040af3e  8d14f0               LEA EDX,[EAX + ESI*0x8]
0040af41  8b430c               MOV EAX,dword ptr [EBX + 0xc]
0040af44  8d44f008             LEA EAX,[EAX + ESI*0x8 + 0x8]
0040af48  e84f77ffff           CALL 0x0040269c
0040af4d  8bc3                 MOV EAX,EBX
0040af4f  8b10                 MOV EDX,dword ptr [EAX]
0040af51  ff5270               CALL dword ptr [EDX + 0x70]
0040af54  5e                   POP ESI
0040af55  5b                   POP EBX
0040af56  c3                   RET
; undefined 1 bytes at 0040af57

; ==== FUNCTION TStringList.vmt_048 entry=0040af58 sig=undefined __register TStringList.vmt_048(int * param_1, int param_2, int param_3)
0040af58  53                   PUSH EBX
0040af59  56                   PUSH ESI
0040af5a  57                   PUSH EDI
0040af5b  8bf9                 MOV EDI,ECX
0040af5d  8bf2                 MOV ESI,EDX
0040af5f  8bd8                 MOV EBX,EAX
0040af61  85f6                 TEST ESI,ESI
0040af63  7c05                 JL 0x0040af6a
0040af65  3b7310               CMP ESI,dword ptr [EBX + 0x10]
0040af68  7c0f                 JL 0x0040af79
0040af6a  8b1508d44000         MOV EDX,dword ptr [0x0040d408]
0040af70  8bce                 MOV ECX,ESI
0040af72  8bc3                 MOV EAX,EBX
0040af74  e807f6ffff           CALL 0x0040a580
0040af79  85ff                 TEST EDI,EDI
0040af7b  7c05                 JL 0x0040af82
0040af7d  3b7b10               CMP EDI,dword ptr [EBX + 0x10]
0040af80  7c0f                 JL 0x0040af91
0040af82  8b1508d44000         MOV EDX,dword ptr [0x0040d408]
0040af88  8bcf                 MOV ECX,EDI
0040af8a  8bc3                 MOV EAX,EBX
0040af8c  e8eff5ffff           CALL 0x0040a580
0040af91  8bc3                 MOV EAX,EBX
0040af93  8b10                 MOV EDX,dword ptr [EAX]
0040af95  ff5274               CALL dword ptr [EDX + 0x74]
0040af98  8bcf                 MOV ECX,EDI
0040af9a  8bd6                 MOV EDX,ESI
0040af9c  8bc3                 MOV EAX,EBX
0040af9e  e80d000000           CALL 0x0040afb0
0040afa3  8bc3                 MOV EAX,EBX
0040afa5  8b10                 MOV EDX,dword ptr [EAX]
0040afa7  ff5270               CALL dword ptr [EDX + 0x70]
0040afaa  5f                   POP EDI
0040afab  5e                   POP ESI
0040afac  5b                   POP EBX
0040afad  c3                   RET
; undefined 2 bytes at 0040afae

; ==== FUNCTION FUN_0040afb0 entry=0040afb0 sig=undefined __register FUN_0040afb0(int param_1, int param_2, int param_3)
0040afb0  53                   PUSH EBX
0040afb1  8b580c               MOV EBX,dword ptr [EAX + 0xc]
0040afb4  8d14d3               LEA EDX,[EBX + EDX*0x8]
0040afb7  8b400c               MOV EAX,dword ptr [EAX + 0xc]
0040afba  8d04c8               LEA EAX,[EAX + ECX*0x8]
0040afbd  8b0a                 MOV ECX,dword ptr [EDX]
0040afbf  8b18                 MOV EBX,dword ptr [EAX]
0040afc1  891a                 MOV dword ptr [EDX],EBX
0040afc3  8908                 MOV dword ptr [EAX],ECX
0040afc5  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040afc8  8b5804               MOV EBX,dword ptr [EAX + 0x4]
0040afcb  895a04               MOV dword ptr [EDX + 0x4],EBX
0040afce  894804               MOV dword ptr [EAX + 0x4],ECX
0040afd1  5b                   POP EBX
0040afd2  c3                   RET
; undefined 1 bytes at 0040afd3

; ==== FUNCTION TStringList.vmt_078 entry=0040afd4 sig=undefined1 __register TStringList.vmt_078(int param_1, undefined * param_2, uint * param_3)
0040afd4  53                   PUSH EBX
0040afd5  56                   PUSH ESI
0040afd6  57                   PUSH EDI
0040afd7  55                   PUSH EBP
0040afd8  83c4f4               ADD ESP,-0xc
0040afdb  894c2404             MOV dword ptr [ESP + 0x4],ECX
0040afdf  891424               MOV dword ptr [ESP],EDX
0040afe2  8be8                 MOV EBP,EAX
0040afe4  c644240800           MOV byte ptr [ESP + 0x8],0x0
0040afe9  33f6                 XOR ESI,ESI
0040afeb  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
0040afee  4f                   DEC EDI
0040afef  3bfe                 CMP EDI,ESI
0040aff1  7c34                 JL 0x0040b027
0040aff3  8d1c37               LEA EBX,[EDI + ESI*0x1]
0040aff6  d1eb                 SHR EBX,0x1
0040aff8  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040affb  8b04d8               MOV EAX,dword ptr [EAX + EBX*0x8]
0040affe  8b1424               MOV EDX,dword ptr [ESP]
0040b001  e8eeb4ffff           CALL 0x004064f4
0040b006  85c0                 TEST EAX,EAX
0040b008  7d05                 JGE 0x0040b00f
0040b00a  8d7301               LEA ESI,[EBX + 0x1]
0040b00d  eb14                 JMP 0x0040b023
0040b00f  8bfb                 MOV EDI,EBX
0040b011  4f                   DEC EDI
0040b012  85c0                 TEST EAX,EAX
0040b014  750d                 JNZ 0x0040b023
0040b016  c644240801           MOV byte ptr [ESP + 0x8],0x1
0040b01b  807d1901             CMP byte ptr [EBP + 0x19],0x1
0040b01f  7402                 JZ 0x0040b023
0040b021  8bf3                 MOV ESI,EBX
0040b023  3bfe                 CMP EDI,ESI
0040b025  7dcc                 JGE 0x0040aff3
0040b027  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040b02b  8930                 MOV dword ptr [EAX],ESI
0040b02d  8a442408             MOV AL,byte ptr [ESP + 0x8]
0040b031  83c40c               ADD ESP,0xc
0040b034  5d                   POP EBP
0040b035  5f                   POP EDI
0040b036  5e                   POP ESI
0040b037  5b                   POP EBX
0040b038  c3                   RET
; undefined 3 bytes at 0040b039

; ==== FUNCTION TStringList.vmt_00c entry=0040b03c sig=undefined TStringList.vmt_00c(void)
0040b03c  53                   PUSH EBX
0040b03d  56                   PUSH ESI
0040b03e  57                   PUSH EDI
0040b03f  8bf9                 MOV EDI,ECX
0040b041  8bf2                 MOV ESI,EDX
0040b043  8bd8                 MOV EBX,EAX
0040b045  85f6                 TEST ESI,ESI
0040b047  7c05                 JL 0x0040b04e
0040b049  3b7310               CMP ESI,dword ptr [EBX + 0x10]
0040b04c  7c0f                 JL 0x0040b05d
0040b04e  8b1508d44000         MOV EDX,dword ptr [0x0040d408]
0040b054  8bce                 MOV ECX,ESI
0040b056  8bc3                 MOV EAX,EBX
0040b058  e823f5ffff           CALL 0x0040a580
0040b05d  8bc7                 MOV EAX,EDI
0040b05f  8b530c               MOV EDX,dword ptr [EBX + 0xc]
0040b062  8b14f2               MOV EDX,dword ptr [EDX + ESI*0x8]
0040b065  e8be82ffff           CALL 0x00403328
0040b06a  5f                   POP EDI
0040b06b  5e                   POP ESI
0040b06c  5b                   POP EBX
0040b06d  c3                   RET
; undefined 2 bytes at 0040b06e

; ==== FUNCTION TStringList.vmt_010 entry=0040b070 sig=undefined TStringList.vmt_010(void)
0040b070  8b4014               MOV EAX,dword ptr [EAX + 0x14]
0040b073  c3                   RET

; ==== FUNCTION TStringList.vmt_014 entry=0040b074 sig=undefined TStringList.vmt_014(void)
0040b074  8b4010               MOV EAX,dword ptr [EAX + 0x10]
0040b077  c3                   RET

; ==== FUNCTION TStringList.vmt_018 entry=0040b078 sig=undefined TStringList.vmt_018(void)
0040b078  53                   PUSH EBX
0040b079  56                   PUSH ESI
0040b07a  8bf2                 MOV ESI,EDX
0040b07c  8bd8                 MOV EBX,EAX
0040b07e  85f6                 TEST ESI,ESI
0040b080  7c05                 JL 0x0040b087
0040b082  3b7310               CMP ESI,dword ptr [EBX + 0x10]
0040b085  7c0f                 JL 0x0040b096
0040b087  8b1508d44000         MOV EDX,dword ptr [0x0040d408]
0040b08d  8bce                 MOV ECX,ESI
0040b08f  8bc3                 MOV EAX,EBX
0040b091  e8eaf4ffff           CALL 0x0040a580
0040b096  8b430c               MOV EAX,dword ptr [EBX + 0xc]
0040b099  8b44f004             MOV EAX,dword ptr [EAX + ESI*0x8 + 0x4]
0040b09d  5e                   POP ESI
0040b09e  5b                   POP EBX
0040b09f  c3                   RET

; ==== FUNCTION FUN_0040b0a0 entry=0040b0a0 sig=undefined __register FUN_0040b0a0(int * param_1)
0040b0a0  56                   PUSH ESI
0040b0a1  8b5014               MOV EDX,dword ptr [EAX + 0x14]
0040b0a4  83fa40               CMP EDX,0x40
0040b0a7  7e0e                 JLE 0x0040b0b7
0040b0a9  8bf2                 MOV ESI,EDX
0040b0ab  85f6                 TEST ESI,ESI
0040b0ad  7903                 JNS 0x0040b0b2
0040b0af  83c603               ADD ESI,0x3
0040b0b2  c1fe02               SAR ESI,0x2
0040b0b5  eb11                 JMP 0x0040b0c8
0040b0b7  83fa08               CMP EDX,0x8
0040b0ba  7e07                 JLE 0x0040b0c3
0040b0bc  be10000000           MOV ESI,0x10
0040b0c1  eb05                 JMP 0x0040b0c8
0040b0c3  be04000000           MOV ESI,0x4
0040b0c8  03f2                 ADD ESI,EDX
0040b0ca  8bd6                 MOV EDX,ESI
0040b0cc  8b08                 MOV ECX,dword ptr [EAX]
0040b0ce  ff5128               CALL dword ptr [ECX + 0x28]
0040b0d1  5e                   POP ESI
0040b0d2  c3                   RET
; undefined 1 bytes at 0040b0d3

; ==== FUNCTION TStringList.vmt_050 entry=0040b0d4 sig=undefined TStringList.vmt_050(void)
0040b0d4  53                   PUSH EBX
0040b0d5  56                   PUSH ESI
0040b0d6  51                   PUSH ECX
0040b0d7  8bf2                 MOV ESI,EDX
0040b0d9  8bd8                 MOV EBX,EAX
0040b0db  807b1800             CMP byte ptr [EBX + 0x18],0x0
0040b0df  750e                 JNZ 0x0040b0ef
0040b0e1  8bd6                 MOV EDX,ESI
0040b0e3  8bc3                 MOV EAX,EBX
0040b0e5  e81ef7ffff           CALL 0x0040a808
0040b0ea  890424               MOV dword ptr [ESP],EAX
0040b0ed  eb16                 JMP 0x0040b105
0040b0ef  8bcc                 MOV ECX,ESP
0040b0f1  8bd6                 MOV EDX,ESI
0040b0f3  8bc3                 MOV EAX,EBX
0040b0f5  8b18                 MOV EBX,dword ptr [EAX]
0040b0f7  ff5378               CALL dword ptr [EBX + 0x78]
0040b0fa  84c0                 TEST AL,AL
0040b0fc  7507                 JNZ 0x0040b105
0040b0fe  c70424ffffffff       MOV dword ptr [ESP],0xffffffff
0040b105  8b0424               MOV EAX,dword ptr [ESP]
0040b108  5a                   POP EDX
0040b109  5e                   POP ESI
0040b10a  5b                   POP EBX
0040b10b  c3                   RET

; ==== FUNCTION TStringList.vmt_054 entry=0040b10c sig=undefined __register TStringList.vmt_054(int * param_1, int param_2, undefined4 * param_3)
0040b10c  53                   PUSH EBX
0040b10d  56                   PUSH ESI
0040b10e  57                   PUSH EDI
0040b10f  8bf9                 MOV EDI,ECX
0040b111  8bf2                 MOV ESI,EDX
0040b113  8bd8                 MOV EBX,EAX
0040b115  807b1800             CMP byte ptr [EBX + 0x18],0x0
0040b119  740f                 JZ 0x0040b12a
0040b11b  8b1584d34000         MOV EDX,dword ptr [0x0040d384]
0040b121  33c9                 XOR ECX,ECX
0040b123  8bc3                 MOV EAX,EBX
0040b125  e856f4ffff           CALL 0x0040a580
0040b12a  85f6                 TEST ESI,ESI
0040b12c  7c05                 JL 0x0040b133
0040b12e  3b7310               CMP ESI,dword ptr [EBX + 0x10]
0040b131  7e0f                 JLE 0x0040b142
0040b133  8b1508d44000         MOV EDX,dword ptr [0x0040d408]
0040b139  8bce                 MOV ECX,ESI
0040b13b  8bc3                 MOV EAX,EBX
0040b13d  e83ef4ffff           CALL 0x0040a580
0040b142  8bcf                 MOV ECX,EDI
0040b144  8bd6                 MOV EDX,ESI
0040b146  8bc3                 MOV EAX,EBX
0040b148  e807000000           CALL 0x0040b154
0040b14d  5f                   POP EDI
0040b14e  5e                   POP ESI
0040b14f  5b                   POP EBX
0040b150  c3                   RET
; undefined 3 bytes at 0040b151

; ==== FUNCTION FUN_0040b154 entry=0040b154 sig=undefined __register FUN_0040b154(int * param_1, int param_2, undefined4 * param_3)
0040b154  53                   PUSH EBX
0040b155  56                   PUSH ESI
0040b156  57                   PUSH EDI
0040b157  8bf9                 MOV EDI,ECX
0040b159  8bf2                 MOV ESI,EDX
0040b15b  8bd8                 MOV EBX,EAX
0040b15d  8bc3                 MOV EAX,EBX
0040b15f  8b10                 MOV EDX,dword ptr [EAX]
0040b161  ff5274               CALL dword ptr [EDX + 0x74]
0040b164  8b4310               MOV EAX,dword ptr [EBX + 0x10]
0040b167  3b4314               CMP EAX,dword ptr [EBX + 0x14]
0040b16a  7507                 JNZ 0x0040b173
0040b16c  8bc3                 MOV EAX,EBX
0040b16e  e82dffffff           CALL 0x0040b0a0
0040b173  8b4310               MOV EAX,dword ptr [EBX + 0x10]
0040b176  3bf0                 CMP ESI,EAX
0040b178  7d18                 JGE 0x0040b192
0040b17a  8b530c               MOV EDX,dword ptr [EBX + 0xc]
0040b17d  8d54f208             LEA EDX,[EDX + ESI*0x8 + 0x8]
0040b181  8b4b0c               MOV ECX,dword ptr [EBX + 0xc]
0040b184  8d0cf1               LEA ECX,[ECX + ESI*0x8]
0040b187  2bc6                 SUB EAX,ESI
0040b189  c1e003               SHL EAX,0x3
0040b18c  91                   XCHG EAX,ECX
0040b18d  e80a75ffff           CALL 0x0040269c
0040b192  8b430c               MOV EAX,dword ptr [EBX + 0xc]
0040b195  8d04f0               LEA EAX,[EAX + ESI*0x8]
0040b198  8bf0                 MOV ESI,EAX
0040b19a  33c0                 XOR EAX,EAX
0040b19c  8906                 MOV dword ptr [ESI],EAX
0040b19e  33c0                 XOR EAX,EAX
0040b1a0  894604               MOV dword ptr [ESI + 0x4],EAX
0040b1a3  8bc6                 MOV EAX,ESI
0040b1a5  8bd7                 MOV EDX,EDI
0040b1a7  e87c81ffff           CALL 0x00403328
0040b1ac  ff4310               INC dword ptr [EBX + 0x10]
0040b1af  8bc3                 MOV EAX,EBX
0040b1b1  8b10                 MOV EDX,dword ptr [EAX]
0040b1b3  ff5270               CALL dword ptr [EDX + 0x70]
0040b1b6  5f                   POP EDI
0040b1b7  5e                   POP ESI
0040b1b8  5b                   POP EBX
0040b1b9  c3                   RET
; undefined 2 bytes at 0040b1ba

; ==== FUNCTION TStringList.vmt_020 entry=0040b1bc sig=undefined TStringList.vmt_020(void)
0040b1bc  53                   PUSH EBX
0040b1bd  56                   PUSH ESI
0040b1be  57                   PUSH EDI
0040b1bf  8bf9                 MOV EDI,ECX
0040b1c1  8bf2                 MOV ESI,EDX
0040b1c3  8bd8                 MOV EBX,EAX
0040b1c5  807b1800             CMP byte ptr [EBX + 0x18],0x0
0040b1c9  740f                 JZ 0x0040b1da
0040b1cb  8b1584d34000         MOV EDX,dword ptr [0x0040d384]
0040b1d1  33c9                 XOR ECX,ECX
0040b1d3  8bc3                 MOV EAX,EBX
0040b1d5  e8a6f3ffff           CALL 0x0040a580
0040b1da  85f6                 TEST ESI,ESI
0040b1dc  7c05                 JL 0x0040b1e3
0040b1de  3b7310               CMP ESI,dword ptr [EBX + 0x10]
0040b1e1  7c0f                 JL 0x0040b1f2
0040b1e3  8b1508d44000         MOV EDX,dword ptr [0x0040d408]
0040b1e9  8bce                 MOV ECX,ESI
0040b1eb  8bc3                 MOV EAX,EBX
0040b1ed  e88ef3ffff           CALL 0x0040a580
0040b1f2  8bc3                 MOV EAX,EBX
0040b1f4  8b10                 MOV EDX,dword ptr [EAX]
0040b1f6  ff5274               CALL dword ptr [EDX + 0x74]
0040b1f9  8b430c               MOV EAX,dword ptr [EBX + 0xc]
0040b1fc  8d04f0               LEA EAX,[EAX + ESI*0x8]
0040b1ff  8bd7                 MOV EDX,EDI
0040b201  e82281ffff           CALL 0x00403328
0040b206  8bc3                 MOV EAX,EBX
0040b208  8b10                 MOV EDX,dword ptr [EAX]
0040b20a  ff5270               CALL dword ptr [EDX + 0x70]
0040b20d  5f                   POP EDI
0040b20e  5e                   POP ESI
0040b20f  5b                   POP EBX
0040b210  c3                   RET
; undefined 3 bytes at 0040b211

; ==== FUNCTION TStringList.vmt_024 entry=0040b214 sig=undefined TStringList.vmt_024(void)
0040b214  53                   PUSH EBX
0040b215  56                   PUSH ESI
0040b216  57                   PUSH EDI
0040b217  8bf9                 MOV EDI,ECX
0040b219  8bf2                 MOV ESI,EDX
0040b21b  8bd8                 MOV EBX,EAX
0040b21d  85f6                 TEST ESI,ESI
0040b21f  7c05                 JL 0x0040b226
0040b221  3b7310               CMP ESI,dword ptr [EBX + 0x10]
0040b224  7c0f                 JL 0x0040b235
0040b226  8b1508d44000         MOV EDX,dword ptr [0x0040d408]
0040b22c  8bce                 MOV ECX,ESI
0040b22e  8bc3                 MOV EAX,EBX
0040b230  e84bf3ffff           CALL 0x0040a580
0040b235  8bc3                 MOV EAX,EBX
0040b237  8b10                 MOV EDX,dword ptr [EAX]
0040b239  ff5274               CALL dword ptr [EDX + 0x74]
0040b23c  8b430c               MOV EAX,dword ptr [EBX + 0xc]
0040b23f  897cf004             MOV dword ptr [EAX + ESI*0x8 + 0x4],EDI
0040b243  8bc3                 MOV EAX,EBX
0040b245  8b10                 MOV EDX,dword ptr [EAX]
0040b247  ff5270               CALL dword ptr [EDX + 0x70]
0040b24a  5f                   POP EDI
0040b24b  5e                   POP ESI
0040b24c  5b                   POP EBX
0040b24d  c3                   RET
; undefined 2 bytes at 0040b24e

; ==== FUNCTION FUN_0040b250 entry=0040b250 sig=undefined __register FUN_0040b250(int param_1, uint param_2, uint param_3, undefined * param_4)
0040b250  55                   PUSH EBP
0040b251  8bec                 MOV EBP,ESP
0040b253  83c4f0               ADD ESP,-0x10
0040b256  53                   PUSH EBX
0040b257  56                   PUSH ESI
0040b258  894df4               MOV dword ptr [EBP + -0xc],ECX
0040b25b  8955f8               MOV dword ptr [EBP + -0x8],EDX
0040b25e  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040b261  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
0040b264  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
0040b267  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040b26a  0345f4               ADD EAX,dword ptr [EBP + -0xc]
0040b26d  d1e8                 SHR EAX,0x1
0040b26f  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040b272  eb01                 JMP 0x0040b275
0040b274  43                   INC EBX
0040b275  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040b278  8bd3                 MOV EDX,EBX
0040b27a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040b27d  ff5508               CALL dword ptr [EBP + 0x8]
0040b280  85c0                 TEST EAX,EAX
0040b282  7cf0                 JL 0x0040b274
0040b284  eb01                 JMP 0x0040b287
0040b286  4e                   DEC ESI
0040b287  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040b28a  8bd6                 MOV EDX,ESI
0040b28c  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040b28f  ff5508               CALL dword ptr [EBP + 0x8]
0040b292  85c0                 TEST EAX,EAX
0040b294  7ff0                 JG 0x0040b286
0040b296  3bf3                 CMP ESI,EBX
0040b298  7c20                 JL 0x0040b2ba
0040b29a  8bce                 MOV ECX,ESI
0040b29c  8bd3                 MOV EDX,EBX
0040b29e  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040b2a1  e80afdffff           CALL 0x0040afb0
0040b2a6  3b5df0               CMP EBX,dword ptr [EBP + -0x10]
0040b2a9  7505                 JNZ 0x0040b2b0
0040b2ab  8975f0               MOV dword ptr [EBP + -0x10],ESI
0040b2ae  eb08                 JMP 0x0040b2b8
0040b2b0  3b75f0               CMP ESI,dword ptr [EBP + -0x10]
0040b2b3  7503                 JNZ 0x0040b2b8
0040b2b5  895df0               MOV dword ptr [EBP + -0x10],EBX
0040b2b8  43                   INC EBX
0040b2b9  4e                   DEC ESI
0040b2ba  3bf3                 CMP ESI,EBX
0040b2bc  7db7                 JGE 0x0040b275
0040b2be  3b75f8               CMP ESI,dword ptr [EBP + -0x8]
0040b2c1  7e11                 JLE 0x0040b2d4
0040b2c3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b2c6  50                   PUSH EAX
0040b2c7  8bce                 MOV ECX,ESI
0040b2c9  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
0040b2cc  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040b2cf  e87cffffff           CALL 0x0040b250
0040b2d4  895df8               MOV dword ptr [EBP + -0x8],EBX
0040b2d7  3b5df4               CMP EBX,dword ptr [EBP + -0xc]
0040b2da  7c85                 JL 0x0040b261
0040b2dc  5e                   POP ESI
0040b2dd  5b                   POP EBX
0040b2de  8be5                 MOV ESP,EBP
0040b2e0  5d                   POP EBP
0040b2e1  c20400               RET 0x4

; ==== FUNCTION TStringList.vmt_028 entry=0040b2e4 sig=undefined TStringList.vmt_028(void)
0040b2e4  53                   PUSH EBX
0040b2e5  56                   PUSH ESI
0040b2e6  8bf2                 MOV ESI,EDX
0040b2e8  8bd8                 MOV EBX,EAX
0040b2ea  8bd6                 MOV EDX,ESI
0040b2ec  c1e203               SHL EDX,0x3
0040b2ef  8d430c               LEA EAX,[EBX + 0xc]
0040b2f2  e8c972ffff           CALL 0x004025c0
0040b2f7  897314               MOV dword ptr [EBX + 0x14],ESI
0040b2fa  5e                   POP ESI
0040b2fb  5b                   POP EBX
0040b2fc  c3                   RET
; undefined 3 bytes at 0040b2fd

; ==== FUNCTION TStringList.vmt_030 entry=0040b300 sig=undefined TStringList.vmt_030(void)
0040b300  84d2                 TEST DL,DL
0040b302  7406                 JZ 0x0040b30a
0040b304  8b10                 MOV EDX,dword ptr [EAX]
0040b306  ff5274               CALL dword ptr [EDX + 0x74]
0040b309  c3                   RET
0040b30a  8b10                 MOV EDX,dword ptr [EAX]
0040b30c  ff5270               CALL dword ptr [EDX + 0x70]
0040b30f  c3                   RET

; ==== FUNCTION FUN_0040b310 entry=0040b310 sig=undefined FUN_0040b310(void)
0040b310  53                   PUSH EBX
0040b311  8b580c               MOV EBX,dword ptr [EAX + 0xc]
0040b314  8b0ccb               MOV ECX,dword ptr [EBX + ECX*0x8]
0040b317  8b400c               MOV EAX,dword ptr [EAX + 0xc]
0040b31a  8b04d0               MOV EAX,dword ptr [EAX + EDX*0x8]
0040b31d  8bd1                 MOV EDX,ECX
0040b31f  e8d0b1ffff           CALL 0x004064f4
0040b324  5b                   POP EBX
0040b325  c3                   RET
; undefined 2 bytes at 0040b326

; ==== FUNCTION TStringList.vmt_07c entry=0040b328 sig=undefined TStringList.vmt_07c(void)
0040b328  ba10b34000           MOV EDX,0x40b310
0040b32d  8b08                 MOV ECX,dword ptr [EAX]
0040b32f  ff9180000000         CALL dword ptr [ECX + 0x80]
0040b335  c3                   RET
; undefined 2 bytes at 0040b336

; ==== FUNCTION TStringList.vmt_080 entry=0040b338 sig=undefined TStringList.vmt_080(void)
0040b338  53                   PUSH EBX
0040b339  56                   PUSH ESI
0040b33a  8bf2                 MOV ESI,EDX
0040b33c  8bd8                 MOV EBX,EAX
0040b33e  807b1800             CMP byte ptr [EBX + 0x18],0x0
0040b342  7522                 JNZ 0x0040b366
0040b344  837b1001             CMP dword ptr [EBX + 0x10],0x1
0040b348  7e1c                 JLE 0x0040b366
0040b34a  8bc3                 MOV EAX,EBX
0040b34c  8b10                 MOV EDX,dword ptr [EAX]
0040b34e  ff5274               CALL dword ptr [EDX + 0x74]
0040b351  56                   PUSH ESI
0040b352  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
0040b355  49                   DEC ECX
0040b356  33d2                 XOR EDX,EDX
0040b358  8bc3                 MOV EAX,EBX
0040b35a  e8f1feffff           CALL 0x0040b250
0040b35f  8bc3                 MOV EAX,EBX
0040b361  8b10                 MOV EDX,dword ptr [EAX]
0040b363  ff5270               CALL dword ptr [EDX + 0x70]
0040b366  5e                   POP ESI
0040b367  5b                   POP EBX
0040b368  c3                   RET
; undefined 3 bytes at 0040b369

; ==== FUNCTION FUN_0040b36c entry=0040b36c sig=undefined __register FUN_0040b36c(int * param_1)
0040b36c  53                   PUSH EBX
0040b36d  66b90100             MOV CX,0x1
0040b371  33d2                 XOR EDX,EDX
0040b373  8b18                 MOV EBX,dword ptr [EAX]
0040b375  ff530c               CALL dword ptr [EBX + 0xc]
0040b378  5b                   POP EBX
0040b379  c3                   RET
; undefined 2 bytes at 0040b37a

; ==== FUNCTION FUN_0040b37c entry=0040b37c sig=undefined4 __register FUN_0040b37c(int * param_1)
0040b37c  53                   PUSH EBX
0040b37d  56                   PUSH ESI
0040b37e  57                   PUSH EDI
0040b37f  8bd8                 MOV EBX,EAX
0040b381  66b90100             MOV CX,0x1
0040b385  33d2                 XOR EDX,EDX
0040b387  8bc3                 MOV EAX,EBX
0040b389  8b30                 MOV ESI,dword ptr [EAX]
0040b38b  ff560c               CALL dword ptr [ESI + 0xc]
0040b38e  8bf0                 MOV ESI,EAX
0040b390  66b90200             MOV CX,0x2
0040b394  33d2                 XOR EDX,EDX
0040b396  8bc3                 MOV EAX,EBX
0040b398  8b38                 MOV EDI,dword ptr [EAX]
0040b39a  ff570c               CALL dword ptr [EDI + 0xc]
0040b39d  8bf8                 MOV EDI,EAX
0040b39f  33c9                 XOR ECX,ECX
0040b3a1  8bd6                 MOV EDX,ESI
0040b3a3  8bc3                 MOV EAX,EBX
0040b3a5  8b18                 MOV EBX,dword ptr [EAX]
0040b3a7  ff530c               CALL dword ptr [EBX + 0xc]
0040b3aa  8bc7                 MOV EAX,EDI
0040b3ac  5f                   POP EDI
0040b3ad  5e                   POP ESI
0040b3ae  5b                   POP EBX
0040b3af  c3                   RET

; ==== FUNCTION TStream.vmt_000 entry=0040b3b0 sig=undefined TStream.vmt_000(void)
0040b3b0  c3                   RET
; undefined 3 bytes at 0040b3b1

; ==== FUNCTION FUN_0040b3b4 entry=0040b3b4 sig=undefined __register FUN_0040b3b4(int * param_1, undefined4 param_2, int param_3)
0040b3b4  53                   PUSH EBX
0040b3b5  56                   PUSH ESI
0040b3b6  57                   PUSH EDI
0040b3b7  8bd9                 MOV EBX,ECX
0040b3b9  8bfa                 MOV EDI,EDX
0040b3bb  8bf0                 MOV ESI,EAX
0040b3bd  85db                 TEST EBX,EBX
0040b3bf  7426                 JZ 0x0040b3e7
0040b3c1  8bd7                 MOV EDX,EDI
0040b3c3  8bcb                 MOV ECX,EBX
0040b3c5  8bc6                 MOV EAX,ESI
0040b3c7  8b30                 MOV ESI,dword ptr [EAX]
0040b3c9  ff5608               CALL dword ptr [ESI + 0x8]
0040b3cc  3bd8                 CMP EBX,EAX
0040b3ce  7417                 JZ 0x0040b3e7
0040b3d0  8b0da4d34000         MOV ECX,dword ptr [0x0040d3a4]
0040b3d6  b201                 MOV DL,0x1
0040b3d8  a178964000           MOV EAX,[0x00409678]
0040b3dd  e84ac2ffff           CALL 0x0040762c
0040b3e2  e84979ffff           CALL 0x00402d30
0040b3e7  5f                   POP EDI
0040b3e8  5e                   POP ESI
0040b3e9  5b                   POP EBX
0040b3ea  c3                   RET
; undefined 1 bytes at 0040b3eb

; ==== FUNCTION THandleStream.vmt_004 entry=0040b3ec sig=undefined THandleStream.vmt_004(void)
0040b3ec  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040b3ef  e8b4b1ffff           CALL 0x004065a8
0040b3f4  83f8ff               CMP EAX,-0x1
0040b3f7  7502                 JNZ 0x0040b3fb
0040b3f9  33c0                 XOR EAX,EAX
0040b3fb  c3                   RET

; ==== FUNCTION THandleStream.vmt_008 entry=0040b3fc sig=undefined THandleStream.vmt_008(void)
0040b3fc  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040b3ff  e8d0b1ffff           CALL 0x004065d4
0040b404  83f8ff               CMP EAX,-0x1
0040b407  7502                 JNZ 0x0040b40b
0040b409  33c0                 XOR EAX,EAX
0040b40b  c3                   RET

; ==== FUNCTION THandleStream.vmt_00c entry=0040b40c sig=undefined THandleStream.vmt_00c(void)
0040b40c  0fb7c9               MOVZX ECX,CX
0040b40f  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040b412  e8e9b1ffff           CALL 0x00406600
0040b417  c3                   RET

; ==== FUNCTION THandleStream.vmt_000 entry=0040b418 sig=undefined __register THandleStream.vmt_000(int * param_1, undefined4 param_2)
0040b418  53                   PUSH EBX
0040b419  56                   PUSH ESI
0040b41a  8bd8                 MOV EBX,EAX
0040b41c  33c9                 XOR ECX,ECX
0040b41e  8bc3                 MOV EAX,EBX
0040b420  8b30                 MOV ESI,dword ptr [EAX]
0040b422  ff560c               CALL dword ptr [ESI + 0xc]
0040b425  8b4304               MOV EAX,dword ptr [EBX + 0x4]
0040b428  50                   PUSH EAX
0040b429  e802a2ffff           CALL 0x00405630
0040b42e  e89dcfffff           CALL 0x004083d0
0040b433  5e                   POP ESI
0040b434  5b                   POP EBX
0040b435  c3                   RET
; undefined 2 bytes at 0040b436

; ==== FUNCTION FUN_0040b438 entry=0040b438 sig=int * __register FUN_0040b438(int * param_1, char param_2, undefined * param_3, ushort param_4)
0040b438  55                   PUSH EBP
0040b439  8bec                 MOV EBP,ESP
0040b43b  83c4f4               ADD ESP,-0xc
0040b43e  53                   PUSH EBX
0040b43f  56                   PUSH ESI
0040b440  57                   PUSH EDI
0040b441  84d2                 TEST DL,DL
0040b443  7408                 JZ 0x0040b44d
0040b445  83c4f0               ADD ESP,-0x10
0040b448  e82776ffff           CALL 0x00402a74
0040b44d  8bf1                 MOV ESI,ECX
0040b44f  8855ff               MOV byte ptr [EBP + -0x1],DL
0040b452  8bd8                 MOV EBX,EAX
0040b454  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040b457  6681ffffff           CMP DI,0xffff
0040b45c  7536                 JNZ 0x0040b494
0040b45e  8bc6                 MOV EAX,ESI
0040b460  e81fb1ffff           CALL 0x00406584
0040b465  8bf8                 MOV EDI,EAX
0040b467  897b04               MOV dword ptr [EBX + 0x4],EDI
0040b46a  85ff                 TEST EDI,EDI
0040b46c  7d5d                 JGE 0x0040b4cb
0040b46e  8975f4               MOV dword ptr [EBP + -0xc],ESI
0040b471  c645f80b             MOV byte ptr [EBP + -0x8],0xb
0040b475  8d45f4               LEA EAX,[EBP + -0xc]
0040b478  50                   PUSH EAX
0040b479  6a00                 PUSH 0x0
0040b47b  8b0d10d44000         MOV ECX,dword ptr [0x0040d410]
0040b481  b201                 MOV DL,0x1
0040b483  a114954000           MOV EAX,[0x00409514]
0040b488  e8dbc1ffff           CALL 0x00407668
0040b48d  e89e78ffff           CALL 0x00402d30
0040b492  eb37                 JMP 0x0040b4cb
0040b494  0fb7d7               MOVZX EDX,DI
0040b497  8bc6                 MOV EAX,ESI
0040b499  e8a6b0ffff           CALL 0x00406544
0040b49e  894304               MOV dword ptr [EBX + 0x4],EAX
0040b4a1  837b0400             CMP dword ptr [EBX + 0x4],0x0
0040b4a5  7d24                 JGE 0x0040b4cb
0040b4a7  8975f4               MOV dword ptr [EBP + -0xc],ESI
0040b4aa  c645f80b             MOV byte ptr [EBP + -0x8],0xb
0040b4ae  8d45f4               LEA EAX,[EBP + -0xc]
0040b4b1  50                   PUSH EAX
0040b4b2  6a00                 PUSH 0x0
0040b4b4  8b0d14d44000         MOV ECX,dword ptr [0x0040d414]
0040b4ba  b201                 MOV DL,0x1
0040b4bc  a170954000           MOV EAX,[0x00409570]
0040b4c1  e8a2c1ffff           CALL 0x00407668
0040b4c6  e86578ffff           CALL 0x00402d30
0040b4cb  8bc3                 MOV EAX,EBX
0040b4cd  807dff00             CMP byte ptr [EBP + -0x1],0x0
0040b4d1  740f                 JZ 0x0040b4e2
0040b4d3  e8f475ffff           CALL 0x00402acc
0040b4d8  648f0500000000       POP dword ptr FS:[0x0]
0040b4df  83c40c               ADD ESP,0xc
0040b4e2  8bc3                 MOV EAX,EBX
0040b4e4  5f                   POP EDI
0040b4e5  5e                   POP ESI
0040b4e6  5b                   POP EBX
0040b4e7  8be5                 MOV ESP,EBP
0040b4e9  5d                   POP EBP
0040b4ea  c20400               RET 0x4
; undefined 3 bytes at 0040b4ed

; ==== FUNCTION TFileStream.Destroy entry=0040b4f0 sig=undefined TFileStream.Destroy(void)
0040b4f0  53                   PUSH EBX
0040b4f1  56                   PUSH ESI
0040b4f2  e8dd75ffff           CALL 0x00402ad4
0040b4f7  8bda                 MOV EBX,EDX
0040b4f9  8bf0                 MOV ESI,EAX
0040b4fb  8b4604               MOV EAX,dword ptr [ESI + 0x4]
0040b4fe  85c0                 TEST EAX,EAX
0040b500  7c05                 JL 0x0040b507
0040b502  e805b1ffff           CALL 0x0040660c
0040b507  84db                 TEST BL,BL
0040b509  7e07                 JLE 0x0040b512
0040b50b  8bc6                 MOV EAX,ESI
0040b50d  e8b275ffff           CALL 0x00402ac4
0040b512  5e                   POP ESI
0040b513  5b                   POP EBX
0040b514  c3                   RET
; undefined 3 bytes at 0040b515

; ==== FUNCTION FUN_0040b518 entry=0040b518 sig=undefined __register FUN_0040b518(int param_1, char * param_2)
0040b518  55                   PUSH EBP
0040b519  8bec                 MOV EBP,ESP
0040b51b  83c4f8               ADD ESP,-0x8
0040b51e  53                   PUSH EBX
0040b51f  56                   PUSH ESI
0040b520  57                   PUSH EDI
0040b521  8955f8               MOV dword ptr [EBP + -0x8],EDX
0040b524  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040b527  833d2ce6400000       CMP dword ptr [0x0040e62c],0x0
0040b52e  0f8486000000         JZ 0x0040b5ba
0040b534  a12ce64000           MOV EAX,[0x0040e62c]
0040b539  e8feeaffff           CALL 0x0040a03c
0040b53e  8bf8                 MOV EDI,EAX
0040b540  33c0                 XOR EAX,EAX
0040b542  55                   PUSH EBP
0040b543  68b3b54000           PUSH 0x40b5b3
0040b548  64ff30               PUSH dword ptr FS:[EAX]
0040b54b  648920               MOV dword ptr FS:[EAX],ESP
0040b54e  8b5f08               MOV EBX,dword ptr [EDI + 0x8]
0040b551  4b                   DEC EBX
0040b552  83fb00               CMP EBX,0x0
0040b555  7c44                 JL 0x0040b59b
0040b557  8bd3                 MOV EDX,EBX
0040b559  8bc7                 MOV EAX,EDI
0040b55b  e800e9ffff           CALL 0x00409e60
0040b560  8bf0                 MOV ESI,EAX
0040b562  837dfc00             CMP dword ptr [EBP + -0x4],0x0
0040b566  7408                 JZ 0x0040b570
0040b568  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0040b56b  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
0040b56e  7525                 JNZ 0x0040b595
0040b570  837df800             CMP dword ptr [EBP + -0x8],0x0
0040b574  740f                 JZ 0x0040b585
0040b576  8b5610               MOV EDX,dword ptr [ESI + 0x10]
0040b579  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040b57c  e84fafffff           CALL 0x004064d0
0040b581  84c0                 TEST AL,AL
0040b583  7410                 JZ 0x0040b595
0040b585  8bd3                 MOV EDX,EBX
0040b587  8bc7                 MOV EAX,EDI
0040b589  e8e2e7ffff           CALL 0x00409d70
0040b58e  8bc6                 MOV EAX,ESI
0040b590  e8df73ffff           CALL 0x00402974
0040b595  4b                   DEC EBX
0040b596  83fbff               CMP EBX,-0x1
0040b599  75bc                 JNZ 0x0040b557
0040b59b  33c0                 XOR EAX,EAX
0040b59d  5a                   POP EDX
0040b59e  59                   POP ECX
0040b59f  59                   POP ECX
0040b5a0  648910               MOV dword ptr FS:[EAX],EDX
0040b5a3  68bab54000           PUSH 0x40b5ba
0040b5a8  a12ce64000           MOV EAX,[0x0040e62c]
0040b5ad  e89eeaffff           CALL 0x0040a050
0040b5b2  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040b5b3 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040b5b3  e94077ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040b5b8
0040b5ba  5f                   POP EDI
0040b5bb  5e                   POP ESI
0040b5bc  5b                   POP EBX
0040b5bd  59                   POP ECX
0040b5be  59                   POP ECX
0040b5bf  5d                   POP EBP
0040b5c0  c3                   RET
; undefined 3 bytes at 0040b5c1

; ==== FUNCTION FUN_0040b5c4 entry=0040b5c4 sig=undefined __register FUN_0040b5c4(int param_1)
0040b5c4  55                   PUSH EBP
0040b5c5  8bec                 MOV EBP,ESP
0040b5c7  51                   PUSH ECX
0040b5c8  53                   PUSH EBX
0040b5c9  56                   PUSH ESI
0040b5ca  57                   PUSH EDI
0040b5cb  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040b5ce  833d2ce6400000       CMP dword ptr [0x0040e62c],0x0
0040b5d5  746b                 JZ 0x0040b642
0040b5d7  a12ce64000           MOV EAX,[0x0040e62c]
0040b5dc  e85beaffff           CALL 0x0040a03c
0040b5e1  8bf8                 MOV EDI,EAX
0040b5e3  33c0                 XOR EAX,EAX
0040b5e5  55                   PUSH EBP
0040b5e6  683bb64000           PUSH 0x40b63b
0040b5eb  64ff30               PUSH dword ptr FS:[EAX]
0040b5ee  648920               MOV dword ptr FS:[EAX],ESP
0040b5f1  8b5f08               MOV EBX,dword ptr [EDI + 0x8]
0040b5f4  4b                   DEC EBX
0040b5f5  83fb00               CMP EBX,0x0
0040b5f8  7c29                 JL 0x0040b623
0040b5fa  8bd3                 MOV EDX,EBX
0040b5fc  8bc7                 MOV EAX,EDI
0040b5fe  e85de8ffff           CALL 0x00409e60
0040b603  8bf0                 MOV ESI,EAX
0040b605  8b4604               MOV EAX,dword ptr [ESI + 0x4]
0040b608  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
0040b60b  7510                 JNZ 0x0040b61d
0040b60d  8bd3                 MOV EDX,EBX
0040b60f  8bc7                 MOV EAX,EDI
0040b611  e85ae7ffff           CALL 0x00409d70
0040b616  8bc6                 MOV EAX,ESI
0040b618  e85773ffff           CALL 0x00402974
0040b61d  4b                   DEC EBX
0040b61e  83fbff               CMP EBX,-0x1
0040b621  75d7                 JNZ 0x0040b5fa
0040b623  33c0                 XOR EAX,EAX
0040b625  5a                   POP EDX
0040b626  59                   POP ECX
0040b627  59                   POP ECX
0040b628  648910               MOV dword ptr FS:[EAX],EDX
0040b62b  6842b64000           PUSH 0x40b642
0040b630  a12ce64000           MOV EAX,[0x0040e62c]
0040b635  e816eaffff           CALL 0x0040a050
0040b63a  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040b63b sig=undefined4 __register thunk_FUN_00402cf8(void)
0040b63b  e9b876ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040b640
0040b642  5f                   POP EDI
0040b643  5e                   POP ESI
0040b644  5b                   POP EBX
0040b645  59                   POP ECX
0040b646  5d                   POP EBP
0040b647  c3                   RET

; ==== FUNCTION FUN_0040b648 entry=0040b648 sig=undefined __register FUN_0040b648(undefined4 * param_1)
0040b648  53                   PUSH EBX
0040b649  8bd8                 MOV EBX,EAX
0040b64b  8bcb                 MOV ECX,EBX
0040b64d  b201                 MOV DL,0x1
0040b64f  a120964000           MOV EAX,[0x00409620]
0040b654  e8d3bfffff           CALL 0x0040762c
0040b659  e8d276ffff           CALL 0x00402d30
0040b65e  5b                   POP EBX
0040b65f  c3                   RET

; ==== FUNCTION FUN_0040b660 entry=0040b660 sig=undefined __register FUN_0040b660(void)
0040b660  a1d4d34000           MOV EAX,[0x0040d3d4]
0040b665  e8deffffff           CALL 0x0040b648
0040b66a  c3                   RET
; undefined 1 bytes at 0040b66b

; ==== FUNCTION FUN_0040b66c entry=0040b66c sig=undefined __register FUN_0040b66c(int param_1, undefined4 param_2, uint param_3)
0040b66c  53                   PUSH EBX
0040b66d  56                   PUSH ESI
0040b66e  8bda                 MOV EBX,EDX
0040b670  8bf0                 MOV ESI,EAX
0040b672  8bc6                 MOV EAX,ESI
0040b674  e86f010000           CALL 0x0040b7e8
0040b679  3ad8                 CMP BL,AL
0040b67b  740f                 JZ 0x0040b68c
0040b67d  ff4e10               DEC dword ptr [ESI + 0x10]
0040b680  8bc6                 MOV EAX,ESI
0040b682  e8c1020000           CALL 0x0040b948
0040b687  e8d4ffffff           CALL 0x0040b660
0040b68c  5e                   POP ESI
0040b68d  5b                   POP EBX
0040b68e  c3                   RET
; undefined 1 bytes at 0040b68f

; ==== FUNCTION FUN_0040b690 entry=0040b690 sig=bool __register FUN_0040b690(int param_1, undefined4 param_2, uint param_3)
0040b690  53                   PUSH EBX
0040b691  8bd8                 MOV EBX,EAX
0040b693  8bc3                 MOV EAX,EBX
0040b695  e84e010000           CALL 0x0040b7e8
0040b69a  84c0                 TEST AL,AL
0040b69c  0f94c0               SETZ AL
0040b69f  ff4b10               DEC dword ptr [EBX + 0x10]
0040b6a2  5b                   POP EBX
0040b6a3  c3                   RET

; ==== FUNCTION FUN_0040b6a4 entry=0040b6a4 sig=undefined __register FUN_0040b6a4(int param_1, undefined4 param_2, uint param_3)
0040b6a4  53                   PUSH EBX
0040b6a5  8bd8                 MOV EBX,EAX
0040b6a7  8bc3                 MOV EAX,EBX
0040b6a9  e83a010000           CALL 0x0040b7e8
0040b6ae  ff4b10               DEC dword ptr [EBX + 0x10]
0040b6b1  5b                   POP EBX
0040b6b2  c3                   RET
; undefined 1 bytes at 0040b6b3

; ==== FUNCTION FUN_0040b6b4 entry=0040b6b4 sig=undefined __register FUN_0040b6b4(int param_1, undefined4 * param_2, uint param_3)
0040b6b4  56                   PUSH ESI
0040b6b5  57                   PUSH EDI
0040b6b6  53                   PUSH EBX
0040b6b7  89d7                 MOV EDI,EDX
0040b6b9  89cb                 MOV EBX,ECX
0040b6bb  89c6                 MOV ESI,EAX
0040b6bd  eb36                 JMP 0x0040b6f5
0040b6bf  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
0040b6c2  2b4e10               SUB ECX,dword ptr [ESI + 0x10]
0040b6c5  770a                 JA 0x0040b6d1
0040b6c7  89f0                 MOV EAX,ESI
0040b6c9  e832000000           CALL 0x0040b700
0040b6ce  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
0040b6d1  39d9                 CMP ECX,EBX
0040b6d3  7202                 JC 0x0040b6d7
0040b6d5  89d9                 MOV ECX,EBX
0040b6d7  56                   PUSH ESI
0040b6d8  29cb                 SUB EBX,ECX
0040b6da  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0040b6dd  034610               ADD EAX,dword ptr [ESI + 0x10]
0040b6e0  014e10               ADD dword ptr [ESI + 0x10],ECX
0040b6e3  89c6                 MOV ESI,EAX
0040b6e5  89ca                 MOV EDX,ECX
0040b6e7  c1e902               SHR ECX,0x2
0040b6ea  fc                   CLD
0040b6eb  f3a5                 MOVSD.REP ES:EDI,ESI
0040b6ed  89d1                 MOV ECX,EDX
0040b6ef  83e103               AND ECX,0x3
0040b6f2  f3a4                 MOVSB.REP ES:EDI,ESI
0040b6f4  5e                   POP ESI
0040b6f5  09db                 OR EBX,EBX
0040b6f7  75c6                 JNZ 0x0040b6bf
0040b6f9  5b                   POP EBX
0040b6fa  5f                   POP EDI
0040b6fb  5e                   POP ESI
0040b6fc  c3                   RET
; undefined 3 bytes at 0040b6fd

; ==== FUNCTION FUN_0040b700 entry=0040b700 sig=undefined __register FUN_0040b700(int param_1)
0040b700  53                   PUSH EBX
0040b701  56                   PUSH ESI
0040b702  8bd8                 MOV EBX,EAX
0040b704  8b5308               MOV EDX,dword ptr [EBX + 0x8]
0040b707  8b4b0c               MOV ECX,dword ptr [EBX + 0xc]
0040b70a  8b4304               MOV EAX,dword ptr [EBX + 0x4]
0040b70d  8b30                 MOV ESI,dword ptr [EAX]
0040b70f  ff5604               CALL dword ptr [ESI + 0x4]
0040b712  8bf0                 MOV ESI,EAX
0040b714  897314               MOV dword ptr [EBX + 0x14],ESI
0040b717  85f6                 TEST ESI,ESI
0040b719  7517                 JNZ 0x0040b732
0040b71b  8b0d30d44000         MOV ECX,dword ptr [0x0040d430]
0040b721  b201                 MOV DL,0x1
0040b723  a120964000           MOV EAX,[0x00409620]
0040b728  e8ffbeffff           CALL 0x0040762c
0040b72d  e8fe75ffff           CALL 0x00402d30
0040b732  33c0                 XOR EAX,EAX
0040b734  894310               MOV dword ptr [EBX + 0x10],EAX
0040b737  5e                   POP ESI
0040b738  5b                   POP EBX
0040b739  c3                   RET
; undefined 2 bytes at 0040b73a

; ==== FUNCTION FUN_0040b73c entry=0040b73c sig=undefined __register FUN_0040b73c(int param_1, undefined4 param_2, uint param_3)
0040b73c  b201                 MOV DL,0x1
0040b73e  e829ffffff           CALL 0x0040b66c
0040b743  c3                   RET

; ==== FUNCTION FUN_0040b744 entry=0040b744 sig=undefined __register FUN_0040b744(undefined4 param_1)
0040b744  33d2                 XOR EDX,EDX
0040b746  e821ffffff           CALL 0x0040b66c
0040b74b  c3                   RET

; ==== FUNCTION FUN_0040b74c entry=0040b74c sig=undefined __register FUN_0040b74c(int param_1, int * param_2, uint param_3)
0040b74c  53                   PUSH EBX
0040b74d  56                   PUSH ESI
0040b74e  51                   PUSH ECX
0040b74f  8bf2                 MOV ESI,EDX
0040b751  8bd8                 MOV EBX,EAX
0040b753  8bd4                 MOV EDX,ESP
0040b755  b901000000           MOV ECX,0x1
0040b75a  8bc3                 MOV EAX,EBX
0040b75c  e853ffffff           CALL 0x0040b6b4
0040b761  33c9                 XOR ECX,ECX
0040b763  8a0c24               MOV CL,byte ptr [ESP]
0040b766  8bc6                 MOV EAX,ESI
0040b768  33d2                 XOR EDX,EDX
0040b76a  e84d7cffff           CALL 0x004033bc
0040b76f  8bc6                 MOV EAX,ESI
0040b771  e8067fffff           CALL 0x0040367c
0040b776  8bd0                 MOV EDX,EAX
0040b778  33c9                 XOR ECX,ECX
0040b77a  8a0c24               MOV CL,byte ptr [ESP]
0040b77d  8bc3                 MOV EAX,EBX
0040b77f  e830ffffff           CALL 0x0040b6b4
0040b784  5a                   POP EDX
0040b785  5e                   POP ESI
0040b786  5b                   POP EBX
0040b787  c3                   RET

; ==== FUNCTION FUN_0040b788 entry=0040b788 sig=undefined __register FUN_0040b788(int param_1, int * param_2, uint param_3)
0040b788  53                   PUSH EBX
0040b789  56                   PUSH ESI
0040b78a  51                   PUSH ECX
0040b78b  8bf2                 MOV ESI,EDX
0040b78d  8bd8                 MOV EBX,EAX
0040b78f  33c0                 XOR EAX,EAX
0040b791  890424               MOV dword ptr [ESP],EAX
0040b794  8bc3                 MOV EAX,EBX
0040b796  e84d000000           CALL 0x0040b7e8
0040b79b  2c06                 SUB AL,0x6
0040b79d  7406                 JZ 0x0040b7a5
0040b79f  2c06                 SUB AL,0x6
0040b7a1  7412                 JZ 0x0040b7b5
0040b7a3  eb20                 JMP 0x0040b7c5
0040b7a5  8bd4                 MOV EDX,ESP
0040b7a7  b901000000           MOV ECX,0x1
0040b7ac  8bc3                 MOV EAX,EBX
0040b7ae  e801ffffff           CALL 0x0040b6b4
0040b7b3  eb15                 JMP 0x0040b7ca
0040b7b5  8bd4                 MOV EDX,ESP
0040b7b7  b904000000           MOV ECX,0x4
0040b7bc  8bc3                 MOV EAX,EBX
0040b7be  e8f1feffff           CALL 0x0040b6b4
0040b7c3  eb05                 JMP 0x0040b7ca
0040b7c5  e896feffff           CALL 0x0040b660
0040b7ca  8bc6                 MOV EAX,ESI
0040b7cc  8b0c24               MOV ECX,dword ptr [ESP]
0040b7cf  33d2                 XOR EDX,EDX
0040b7d1  e8e67bffff           CALL 0x004033bc
0040b7d6  8b16                 MOV EDX,dword ptr [ESI]
0040b7d8  8b0c24               MOV ECX,dword ptr [ESP]
0040b7db  8bc3                 MOV EAX,EBX
0040b7dd  e8d2feffff           CALL 0x0040b6b4
0040b7e2  5a                   POP EDX
0040b7e3  5e                   POP ESI
0040b7e4  5b                   POP EBX
0040b7e5  c3                   RET
; undefined 2 bytes at 0040b7e6

; ==== FUNCTION FUN_0040b7e8 entry=0040b7e8 sig=uint __register FUN_0040b7e8(int param_1, undefined4 param_2, uint param_3)
0040b7e8  51                   PUSH ECX
0040b7e9  8bd4                 MOV EDX,ESP
0040b7eb  b901000000           MOV ECX,0x1
0040b7f0  e8bffeffff           CALL 0x0040b6b4
0040b7f5  8a0424               MOV AL,byte ptr [ESP]
0040b7f8  5a                   POP EDX
0040b7f9  c3                   RET
; undefined 2 bytes at 0040b7fa

; ==== FUNCTION FUN_0040b7fc entry=0040b7fc sig=undefined __register FUN_0040b7fc(int param_1, undefined4 param_2, uint param_3)
0040b7fc  55                   PUSH EBP
0040b7fd  8bec                 MOV EBP,ESP
0040b7ff  6a00                 PUSH 0x0
0040b801  53                   PUSH EBX
0040b802  8bd8                 MOV EBX,EAX
0040b804  33c0                 XOR EAX,EAX
0040b806  55                   PUSH EBP
0040b807  6838b84000           PUSH 0x40b838
0040b80c  64ff30               PUSH dword ptr FS:[EAX]
0040b80f  648920               MOV dword ptr FS:[EAX],ESP
0040b812  8d55fc               LEA EDX,[EBP + -0x4]
0040b815  8bc3                 MOV EAX,EBX
0040b817  e830ffffff           CALL 0x0040b74c
0040b81c  837dfc00             CMP dword ptr [EBP + -0x4],0x0
0040b820  75f0                 JNZ 0x0040b812
0040b822  33c0                 XOR EAX,EAX
0040b824  5a                   POP EDX
0040b825  59                   POP ECX
0040b826  59                   POP ECX
0040b827  648910               MOV dword ptr FS:[EAX],EDX
0040b82a  683fb84000           PUSH 0x40b83f
0040b82f  8d45fc               LEA EAX,[EBP + -0x4]
0040b832  e89d7affff           CALL 0x004032d4
0040b837  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040b838 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040b838  e9bb74ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040b83d

; ==== FUNCTION FUN_0040b83f entry=0040b83f sig=undefined FUN_0040b83f(void)
0040b83f  5b                   POP EBX
0040b840  59                   POP ECX
0040b841  5d                   POP EBP
0040b842  c3                   RET
; undefined 1 bytes at 0040b843

; ==== FUNCTION FUN_0040b844 entry=0040b844 sig=undefined __register FUN_0040b844(undefined4 param_1, undefined4 param_2, uint param_3, int param_4)
0040b844  55                   PUSH EBP
0040b845  8bec                 MOV EBP,ESP
0040b847  53                   PUSH EBX
0040b848  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040b84b  83c3fc               ADD EBX,-0x4
0040b84e  eb07                 JMP 0x0040b857
0040b850  8b03                 MOV EAX,dword ptr [EBX]
0040b852  e8f1000000           CALL 0x0040b948
0040b857  8b03                 MOV EAX,dword ptr [EBX]
0040b859  e832feffff           CALL 0x0040b690
0040b85e  84c0                 TEST AL,AL
0040b860  74ee                 JZ 0x0040b850
0040b862  8b03                 MOV EAX,dword ptr [EBX]
0040b864  e8dbfeffff           CALL 0x0040b744
0040b869  5b                   POP EBX
0040b86a  5d                   POP EBP
0040b86b  c3                   RET

; ==== FUNCTION FUN_0040b86c entry=0040b86c sig=undefined __register FUN_0040b86c(uint param_1, undefined4 param_2, undefined4 param_3, int param_4)
0040b86c  55                   PUSH EBP
0040b86d  8bec                 MOV EBP,ESP
0040b86f  81c400ffffff         ADD ESP,0xffffff00
0040b875  53                   PUSH EBX
0040b876  8bd8                 MOV EBX,EAX
0040b878  85db                 TEST EBX,EBX
0040b87a  7e3f                 JLE 0x0040b8bb
0040b87c  81fb00010000         CMP EBX,0x100
0040b882  7e1e                 JLE 0x0040b8a2
0040b884  8d9500ffffff         LEA EDX,[EBP + 0xffffff00]
0040b88a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b88d  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
0040b890  b900010000           MOV ECX,0x100
0040b895  e81afeffff           CALL 0x0040b6b4
0040b89a  81eb00010000         SUB EBX,0x100
0040b8a0  eb15                 JMP 0x0040b8b7
0040b8a2  8d9500ffffff         LEA EDX,[EBP + 0xffffff00]
0040b8a8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b8ab  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
0040b8ae  8bcb                 MOV ECX,EBX
0040b8b0  e8fffdffff           CALL 0x0040b6b4
0040b8b5  33db                 XOR EBX,EBX
0040b8b7  85db                 TEST EBX,EBX
0040b8b9  7fc1                 JG 0x0040b87c
0040b8bb  5b                   POP EBX
0040b8bc  8be5                 MOV ESP,EBP
0040b8be  5d                   POP EBP
0040b8bf  c3                   RET

; ==== FUNCTION FUN_0040b8c0 entry=0040b8c0 sig=undefined __register FUN_0040b8c0(undefined4 param_1, undefined4 param_2, uint param_3, int param_4)
0040b8c0  55                   PUSH EBP
0040b8c1  8bec                 MOV EBP,ESP
0040b8c3  51                   PUSH ECX
0040b8c4  8d55fc               LEA EDX,[EBP + -0x4]
0040b8c7  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b8ca  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
0040b8cd  b904000000           MOV ECX,0x4
0040b8d2  e8ddfdffff           CALL 0x0040b6b4
0040b8d7  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b8da  50                   PUSH EAX
0040b8db  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040b8de  e889ffffff           CALL 0x0040b86c
0040b8e3  59                   POP ECX
0040b8e4  59                   POP ECX
0040b8e5  5d                   POP EBP
0040b8e6  c3                   RET
; undefined 1 bytes at 0040b8e7

; ==== FUNCTION FUN_0040b8e8 entry=0040b8e8 sig=undefined __register FUN_0040b8e8(undefined4 param_1, undefined4 param_2, uint param_3, uint param_4)
0040b8e8  55                   PUSH EBP
0040b8e9  8bec                 MOV EBP,ESP
0040b8eb  53                   PUSH EBX
0040b8ec  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040b8ef  83c3fc               ADD EBX,-0x4
0040b8f2  eb3e                 JMP 0x0040b932
0040b8f4  8b03                 MOV EAX,dword ptr [EBX]
0040b8f6  e8a9fdffff           CALL 0x0040b6a4
0040b8fb  04fe                 ADD AL,0xfe
0040b8fd  2c03                 SUB AL,0x3
0040b8ff  7307                 JNC 0x0040b908
0040b901  8b03                 MOV EAX,dword ptr [EBX]
0040b903  e840000000           CALL 0x0040b948
0040b908  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b90b  50                   PUSH EAX
0040b90c  b801000000           MOV EAX,0x1
0040b911  e856ffffff           CALL 0x0040b86c
0040b916  59                   POP ECX
0040b917  eb07                 JMP 0x0040b920
0040b919  8b03                 MOV EAX,dword ptr [EBX]
0040b91b  e890010000           CALL 0x0040bab0
0040b920  8b03                 MOV EAX,dword ptr [EBX]
0040b922  e869fdffff           CALL 0x0040b690
0040b927  84c0                 TEST AL,AL
0040b929  74ee                 JZ 0x0040b919
0040b92b  8b03                 MOV EAX,dword ptr [EBX]
0040b92d  e812feffff           CALL 0x0040b744
0040b932  8b03                 MOV EAX,dword ptr [EBX]
0040b934  e857fdffff           CALL 0x0040b690
0040b939  84c0                 TEST AL,AL
0040b93b  74b7                 JZ 0x0040b8f4
0040b93d  8b03                 MOV EAX,dword ptr [EBX]
0040b93f  e800feffff           CALL 0x0040b744
0040b944  5b                   POP EBX
0040b945  5d                   POP EBP
0040b946  c3                   RET
; undefined 1 bytes at 0040b947

; ==== FUNCTION FUN_0040b948 entry=0040b948 sig=undefined __register FUN_0040b948(int param_1, undefined4 param_2, uint param_3)
0040b948  55                   PUSH EBP
0040b949  8bec                 MOV EBP,ESP
0040b94b  83c4f8               ADD ESP,-0x8
0040b94e  33d2                 XOR EDX,EDX
0040b950  8955f8               MOV dword ptr [EBP + -0x8],EDX
0040b953  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040b956  33c0                 XOR EAX,EAX
0040b958  55                   PUSH EBP
0040b959  68a5ba4000           PUSH 0x40baa5
0040b95e  64ff30               PUSH dword ptr FS:[EAX]
0040b961  648920               MOV dword ptr FS:[EAX],ESP
0040b964  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040b967  e87cfeffff           CALL 0x0040b7e8
0040b96c  83e07f               AND EAX,0x7f
0040b96f  83f813               CMP EAX,0x13
0040b972  0f8717010000         JA 0x0040ba8f
switchD_0040b978::switchD:
0040b978  ff24857fb94000       JMP dword ptr [EAX*0x4 + 0x40b97f]
switchD_0040b978::switchdataD_0040b97f:
0040b97f  addr 0040ba8f
0040b983  addr 0040b9d4
0040b987  addr 0040b9e0
0040b98b  addr 0040b9f1
0040b98f  addr 0040ba02
0040b993  addr 0040ba10
0040b997  addr 0040ba1e
0040b99b  addr 0040ba1e
0040b99f  addr 0040ba8f
0040b9a3  addr 0040ba8f
0040b9a7  addr 0040ba2b
0040b9ab  addr 0040ba34
0040b9af  addr 0040ba3e
0040b9b3  addr 0040ba8f
0040b9b7  addr 0040ba47
0040b9bb  addr 0040ba50
0040b9bf  addr 0040ba5e
0040b9c3  addr 0040ba6c
0040b9c7  addr 0040ba7a
0040b9cb  addr 0040ba83
; undefined 5 bytes at 0040b9cf
switchD_0040b978::caseD_1:
0040b9d4  55                   PUSH EBP
0040b9d5  e86afeffff           CALL 0x0040b844
0040b9da  59                   POP ECX
0040b9db  e9af000000           JMP 0x0040ba8f
switchD_0040b978::caseD_2:
0040b9e0  55                   PUSH EBP
0040b9e1  b801000000           MOV EAX,0x1
0040b9e6  e881feffff           CALL 0x0040b86c
0040b9eb  59                   POP ECX
0040b9ec  e99e000000           JMP 0x0040ba8f
switchD_0040b978::caseD_3:
0040b9f1  55                   PUSH EBP
0040b9f2  b802000000           MOV EAX,0x2
0040b9f7  e870feffff           CALL 0x0040b86c
0040b9fc  59                   POP ECX
0040b9fd  e98d000000           JMP 0x0040ba8f
switchD_0040b978::caseD_4:
0040ba02  55                   PUSH EBP
0040ba03  b804000000           MOV EAX,0x4
0040ba08  e85ffeffff           CALL 0x0040b86c
0040ba0d  59                   POP ECX
0040ba0e  eb7f                 JMP 0x0040ba8f
switchD_0040b978::caseD_5:
0040ba10  55                   PUSH EBP
0040ba11  b80a000000           MOV EAX,0xa
0040ba16  e851feffff           CALL 0x0040b86c
0040ba1b  59                   POP ECX
0040ba1c  eb71                 JMP 0x0040ba8f
switchD_0040b978::caseD_6:
0040ba1e  8d55f8               LEA EDX,[EBP + -0x8]
0040ba21  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040ba24  e823fdffff           CALL 0x0040b74c
0040ba29  eb64                 JMP 0x0040ba8f
switchD_0040b978::caseD_a:
0040ba2b  55                   PUSH EBP
0040ba2c  e88ffeffff           CALL 0x0040b8c0
0040ba31  59                   POP ECX
0040ba32  eb5b                 JMP 0x0040ba8f
switchD_0040b978::caseD_b:
0040ba34  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040ba37  e8c0fdffff           CALL 0x0040b7fc
0040ba3c  eb51                 JMP 0x0040ba8f
switchD_0040b978::caseD_c:
0040ba3e  55                   PUSH EBP
0040ba3f  e87cfeffff           CALL 0x0040b8c0
0040ba44  59                   POP ECX
0040ba45  eb48                 JMP 0x0040ba8f
switchD_0040b978::caseD_e:
0040ba47  55                   PUSH EBP
0040ba48  e89bfeffff           CALL 0x0040b8e8
0040ba4d  59                   POP ECX
0040ba4e  eb3f                 JMP 0x0040ba8f
switchD_0040b978::caseD_f:
0040ba50  55                   PUSH EBP
0040ba51  b804000000           MOV EAX,0x4
0040ba56  e811feffff           CALL 0x0040b86c
0040ba5b  59                   POP ECX
0040ba5c  eb31                 JMP 0x0040ba8f
switchD_0040b978::caseD_10:
0040ba5e  55                   PUSH EBP
0040ba5f  b808000000           MOV EAX,0x8
0040ba64  e803feffff           CALL 0x0040b86c
0040ba69  59                   POP ECX
0040ba6a  eb23                 JMP 0x0040ba8f
switchD_0040b978::caseD_11:
0040ba6c  55                   PUSH EBP
0040ba6d  b808000000           MOV EAX,0x8
0040ba72  e8f5fdffff           CALL 0x0040b86c
0040ba77  59                   POP ECX
0040ba78  eb15                 JMP 0x0040ba8f
switchD_0040b978::caseD_12:
0040ba7a  55                   PUSH EBP
0040ba7b  e840feffff           CALL 0x0040b8c0
0040ba80  59                   POP ECX
0040ba81  eb0c                 JMP 0x0040ba8f
switchD_0040b978::caseD_13:
0040ba83  55                   PUSH EBP
0040ba84  b808000000           MOV EAX,0x8
0040ba89  e8defdffff           CALL 0x0040b86c
0040ba8e  59                   POP ECX
switchD_0040b978::caseD_0:
0040ba8f  33c0                 XOR EAX,EAX
0040ba91  5a                   POP EDX
0040ba92  59                   POP ECX
0040ba93  59                   POP ECX
0040ba94  648910               MOV dword ptr FS:[EAX],EDX
0040ba97  68acba4000           PUSH 0x40baac
0040ba9c  8d45f8               LEA EAX,[EBP + -0x8]
0040ba9f  e83078ffff           CALL 0x004032d4
0040baa4  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040baa5 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040baa5  e94e72ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040baaa

; ==== FUNCTION FUN_0040baac entry=0040baac sig=undefined FUN_0040baac(void)
0040baac  59                   POP ECX
0040baad  59                   POP ECX
0040baae  5d                   POP EBP
0040baaf  c3                   RET

; ==== FUNCTION FUN_0040bab0 entry=0040bab0 sig=undefined __register FUN_0040bab0(int param_1, undefined4 param_2, uint param_3)
0040bab0  55                   PUSH EBP
0040bab1  8bec                 MOV EBP,ESP
0040bab3  6a00                 PUSH 0x0
0040bab5  53                   PUSH EBX
0040bab6  8bd8                 MOV EBX,EAX
0040bab8  33c0                 XOR EAX,EAX
0040baba  55                   PUSH EBP
0040babb  68edba4000           PUSH 0x40baed
0040bac0  64ff30               PUSH dword ptr FS:[EAX]
0040bac3  648920               MOV dword ptr FS:[EAX],ESP
0040bac6  8d55fc               LEA EDX,[EBP + -0x4]
0040bac9  8bc3                 MOV EAX,EBX
0040bacb  e87cfcffff           CALL 0x0040b74c
0040bad0  8bc3                 MOV EAX,EBX
0040bad2  e871feffff           CALL 0x0040b948
0040bad7  33c0                 XOR EAX,EAX
0040bad9  5a                   POP EDX
0040bada  59                   POP ECX
0040badb  59                   POP ECX
0040badc  648910               MOV dword ptr FS:[EAX],EDX
0040badf  68f4ba4000           PUSH 0x40baf4
0040bae4  8d45fc               LEA EAX,[EBP + -0x4]
0040bae7  e8e877ffff           CALL 0x004032d4
0040baec  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040baed sig=undefined4 __register thunk_FUN_00402cf8(void)
0040baed  e90672ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040baf2

; ==== FUNCTION FUN_0040baf4 entry=0040baf4 sig=undefined FUN_0040baf4(void)
0040baf4  5b                   POP EBX
0040baf5  59                   POP ECX
0040baf6  5d                   POP EBP
0040baf7  c3                   RET

; ==== FUNCTION FUN_0040baf8 entry=0040baf8 sig=undefined __register FUN_0040baf8(int param_1, undefined4 * param_2, uint param_3)
0040baf8  56                   PUSH ESI
0040baf9  57                   PUSH EDI
0040bafa  53                   PUSH EBX
0040bafb  89d6                 MOV ESI,EDX
0040bafd  89cb                 MOV EBX,ECX
0040baff  89c7                 MOV EDI,EAX
0040bb01  eb36                 JMP 0x0040bb39
0040bb03  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
0040bb06  2b4f10               SUB ECX,dword ptr [EDI + 0x10]
0040bb09  770a                 JA 0x0040bb15
0040bb0b  89f8                 MOV EAX,EDI
0040bb0d  e832000000           CALL 0x0040bb44
0040bb12  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
0040bb15  39d9                 CMP ECX,EBX
0040bb17  7202                 JC 0x0040bb1b
0040bb19  89d9                 MOV ECX,EBX
0040bb1b  29cb                 SUB EBX,ECX
0040bb1d  57                   PUSH EDI
0040bb1e  8b4708               MOV EAX,dword ptr [EDI + 0x8]
0040bb21  034710               ADD EAX,dword ptr [EDI + 0x10]
0040bb24  014f10               ADD dword ptr [EDI + 0x10],ECX
0040bb27  89c7                 MOV EDI,EAX
0040bb29  89ca                 MOV EDX,ECX
0040bb2b  c1e902               SHR ECX,0x2
0040bb2e  fc                   CLD
0040bb2f  f3a5                 MOVSD.REP ES:EDI,ESI
0040bb31  89d1                 MOV ECX,EDX
0040bb33  83e103               AND ECX,0x3
0040bb36  f3a4                 MOVSB.REP ES:EDI,ESI
0040bb38  5f                   POP EDI
0040bb39  09db                 OR EBX,EBX
0040bb3b  75c6                 JNZ 0x0040bb03
0040bb3d  5b                   POP EBX
0040bb3e  5f                   POP EDI
0040bb3f  5e                   POP ESI
0040bb40  c3                   RET
; undefined 3 bytes at 0040bb41

; ==== FUNCTION FUN_0040bb44 entry=0040bb44 sig=undefined __register FUN_0040bb44(int param_1)
0040bb44  53                   PUSH EBX
0040bb45  8bd8                 MOV EBX,EAX
0040bb47  8b5308               MOV EDX,dword ptr [EBX + 0x8]
0040bb4a  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
0040bb4d  8b4304               MOV EAX,dword ptr [EBX + 0x4]
0040bb50  e85ff8ffff           CALL 0x0040b3b4
0040bb55  33c0                 XOR EAX,EAX
0040bb57  894310               MOV dword ptr [EBX + 0x10],EAX
0040bb5a  5b                   POP EBX
0040bb5b  c3                   RET

; ==== FUNCTION FUN_0040bb5c entry=0040bb5c sig=undefined __register FUN_0040bb5c(int param_1, undefined4 param_2, undefined4 param_3)
0040bb5c  b201                 MOV DL,0x1
0040bb5e  e865000000           CALL 0x0040bbc8
0040bb63  c3                   RET

; ==== FUNCTION FUN_0040bb64 entry=0040bb64 sig=undefined __register FUN_0040bb64(int param_1, undefined4 param_2, undefined4 param_3)
0040bb64  33d2                 XOR EDX,EDX
0040bb66  e85d000000           CALL 0x0040bbc8
0040bb6b  c3                   RET

; ==== FUNCTION FUN_0040bb6c entry=0040bb6c sig=undefined __register FUN_0040bb6c(int param_1, undefined4 * param_2, uint param_3)
0040bb6c  53                   PUSH EBX
0040bb6d  56                   PUSH ESI
0040bb6e  51                   PUSH ECX
0040bb6f  8bf2                 MOV ESI,EDX
0040bb71  8bd8                 MOV EBX,EAX
0040bb73  8bc6                 MOV EAX,ESI
0040bb75  e8b679ffff           CALL 0x00403530
0040bb7a  890424               MOV dword ptr [ESP],EAX
0040bb7d  813c24ff000000       CMP dword ptr [ESP],0xff
0040bb84  7f19                 JG 0x0040bb9f
0040bb86  b206                 MOV DL,0x6
0040bb88  8bc3                 MOV EAX,EBX
0040bb8a  e839000000           CALL 0x0040bbc8
0040bb8f  8bd4                 MOV EDX,ESP
0040bb91  b901000000           MOV ECX,0x1
0040bb96  8bc3                 MOV EAX,EBX
0040bb98  e85bffffff           CALL 0x0040baf8
0040bb9d  eb17                 JMP 0x0040bbb6
0040bb9f  b20c                 MOV DL,0xc
0040bba1  8bc3                 MOV EAX,EBX
0040bba3  e820000000           CALL 0x0040bbc8
0040bba8  8bd4                 MOV EDX,ESP
0040bbaa  b904000000           MOV ECX,0x4
0040bbaf  8bc3                 MOV EAX,EBX
0040bbb1  e842ffffff           CALL 0x0040baf8
0040bbb6  8bd6                 MOV EDX,ESI
0040bbb8  8b0c24               MOV ECX,dword ptr [ESP]
0040bbbb  8bc3                 MOV EAX,EBX
0040bbbd  e836ffffff           CALL 0x0040baf8
0040bbc2  5a                   POP EDX
0040bbc3  5e                   POP ESI
0040bbc4  5b                   POP EBX
0040bbc5  c3                   RET
; undefined 2 bytes at 0040bbc6

; ==== FUNCTION FUN_0040bbc8 entry=0040bbc8 sig=undefined __register FUN_0040bbc8(int param_1, undefined1 param_2, undefined4 param_3)
0040bbc8  51                   PUSH ECX
0040bbc9  881424               MOV byte ptr [ESP],DL
0040bbcc  8bd4                 MOV EDX,ESP
0040bbce  b901000000           MOV ECX,0x1
0040bbd3  e820ffffff           CALL 0x0040baf8
0040bbd8  5a                   POP EDX
0040bbd9  c3                   RET
; undefined 2 bytes at 0040bbda

; ==== FUNCTION FUN_0040bbdc entry=0040bbdc sig=undefined __register FUN_0040bbdc(void)
0040bbdc  833d48e6400000       CMP dword ptr [0x0040e648],0x0
0040bbe3  7412                 JZ 0x0040bbf7
0040bbe5  a148e64000           MOV EAX,[0x0040e648]
0040bbea  50                   PUSH EAX
0040bbeb  e8689affff           CALL 0x00405658
0040bbf0  33c0                 XOR EAX,EAX
0040bbf2  a348e64000           MOV [0x0040e648],EAX
0040bbf7  c3                   RET

; ==== FUNCTION FUN_0040bbf8 entry=0040bbf8 sig=undefined __register FUN_0040bbf8(void)
0040bbf8  55                   PUSH EBP
0040bbf9  8bec                 MOV EBP,ESP
0040bbfb  53                   PUSH EBX
0040bbfc  56                   PUSH ESI
0040bbfd  57                   PUSH EDI
0040bbfe  a128e64000           MOV EAX,[0x0040e628]
0040bc03  e834e4ffff           CALL 0x0040a03c
0040bc08  8bf8                 MOV EDI,EAX
0040bc0a  33c0                 XOR EAX,EAX
0040bc0c  55                   PUSH EBP
0040bc0d  684dbc4000           PUSH 0x40bc4d
0040bc12  64ff30               PUSH dword ptr FS:[EAX]
0040bc15  648920               MOV dword ptr FS:[EAX],ESP
0040bc18  8b5f08               MOV EBX,dword ptr [EDI + 0x8]
0040bc1b  4b                   DEC EBX
0040bc1c  85db                 TEST EBX,EBX
0040bc1e  7c15                 JL 0x0040bc35
0040bc20  43                   INC EBX
0040bc21  33f6                 XOR ESI,ESI
0040bc23  8bd6                 MOV EDX,ESI
0040bc25  8bc7                 MOV EAX,EDI
0040bc27  e834e2ffff           CALL 0x00409e60
0040bc2c  e8436dffff           CALL 0x00402974
0040bc31  46                   INC ESI
0040bc32  4b                   DEC EBX
0040bc33  75ee                 JNZ 0x0040bc23
0040bc35  33c0                 XOR EAX,EAX
0040bc37  5a                   POP EDX
0040bc38  59                   POP ECX
0040bc39  59                   POP ECX
0040bc3a  648910               MOV dword ptr FS:[EAX],EDX
0040bc3d  6854bc4000           PUSH 0x40bc54
0040bc42  a128e64000           MOV EAX,[0x0040e628]
0040bc47  e804e4ffff           CALL 0x0040a050
0040bc4c  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040bc4d sig=undefined4 __register thunk_FUN_00402cf8(void)
0040bc4d  e9a670ffff           JMP 0x00402cf8
; undefined 2 bytes at 0040bc52

; ==== FUNCTION FUN_0040bc54 entry=0040bc54 sig=undefined FUN_0040bc54(void)
0040bc54  a128e64000           MOV EAX,[0x0040e628]
0040bc59  e8166dffff           CALL 0x00402974
0040bc5e  5f                   POP EDI
0040bc5f  5e                   POP ESI
0040bc60  5b                   POP EBX
0040bc61  5d                   POP EBP
0040bc62  c3                   RET
; undefined 1 bytes at 0040bc63

; ==== FUNCTION FUN_0040bc64 entry=0040bc64 sig=undefined FUN_0040bc64(void)
0040bc64  e807e0ffff           CALL 0x00409c70
0040bc69  c3                   RET
; undefined 2 bytes at 0040bc6a

; ==== FUNCTION unit_010_finalization entry=0040bc6c sig=undefined unit_010_finalization(void)
0040bc6c  55                   PUSH EBP
0040bc6d  8bec                 MOV EBP,ESP
0040bc6f  33c0                 XOR EAX,EAX
0040bc71  55                   PUSH EBP
0040bc72  6818bd4000           PUSH 0x40bd18
0040bc77  64ff30               PUSH dword ptr FS:[EAX]
0040bc7a  648920               MOV dword ptr FS:[EAX],ESP
0040bc7d  ff051ce64000         INC dword ptr [0x0040e61c]
0040bc83  0f8581000000         JNZ 0x0040bd0a
0040bc89  a1d4e44000           MOV EAX,[0x0040e4d4]
0040bc8e  e8dddfffff           CALL 0x00409c70
0040bc93  a118e64000           MOV EAX,[0x0040e618]
0040bc98  e8a3c8ffff           CALL 0x00408540
0040bc9d  e856ffffff           CALL 0x0040bbf8
0040bca2  a120e64000           MOV EAX,[0x0040e620]
0040bca7  e8c86cffff           CALL 0x00402974
0040bcac  a124e64000           MOV EAX,[0x0040e624]
0040bcb1  e8be6cffff           CALL 0x00402974
0040bcb6  33d2                 XOR EDX,EDX
0040bcb8  33c0                 XOR EAX,EAX
0040bcba  e859f8ffff           CALL 0x0040b518
0040bcbf  a12ce64000           MOV EAX,[0x0040e62c]
0040bcc4  e8ab6cffff           CALL 0x00402974
0040bcc9  33c0                 XOR EAX,EAX
0040bccb  a32ce64000           MOV [0x0040e62c],EAX
0040bcd0  e8a397ffff           CALL 0x00405478
0040bcd5  8b8008000000         MOV EAX,dword ptr [EAX + 0x8]
0040bcdb  e8946cffff           CALL 0x00402974
0040bce0  e8f7feffff           CALL 0x0040bbdc
0040bce5  a118e64000           MOV EAX,[0x0040e618]
0040bcea  e8856cffff           CALL 0x00402974
0040bcef  33c0                 XOR EAX,EAX
0040bcf1  a318e64000           MOV [0x0040e618],EAX
0040bcf6  b864bc4000           MOV EAX,0x40bc64
0040bcfb  e82089ffff           CALL 0x00404620
0040bd00  6830e64000           PUSH 0x40e630
0040bd05  e89e98ffff           CALL 0x004055a8
0040bd0a  33c0                 XOR EAX,EAX
0040bd0c  5a                   POP EDX
0040bd0d  59                   POP ECX
0040bd0e  59                   POP ECX
0040bd0f  648910               MOV dword ptr FS:[EAX],EDX
0040bd12  681fbd4000           PUSH 0x40bd1f
0040bd17  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040bd18 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040bd18  e9db6fffff           JMP 0x00402cf8
; undefined 2 bytes at 0040bd1d

; ==== FUNCTION FUN_0040bd1f entry=0040bd1f sig=undefined FUN_0040bd1f(void)
0040bd1f  5d                   POP EBP
0040bd20  c3                   RET
; undefined 3 bytes at 0040bd21

; ==== FUNCTION unit_010_initialization entry=0040bd24 sig=undefined unit_010_initialization(void)
0040bd24  832d1ce6400001       SUB dword ptr [0x0040e61c],0x1
0040bd2b  7369                 JNC 0x0040bd96
0040bd2d  6830e64000           PUSH 0x40e630
0040bd32  e8e198ffff           CALL 0x00405618
0040bd37  b864bc4000           MOV EAX,0x40bc64
0040bd3c  e8d788ffff           CALL 0x00404618
0040bd41  b201                 MOV DL,0x1
0040bd43  a198634000           MOV EAX,[0x00406398]
0040bd48  e80fc7ffff           CALL 0x0040845c
0040bd4d  a318e64000           MOV [0x0040e618],EAX
0040bd52  b201                 MOV DL,0x1
0040bd54  a1ec974000           MOV EAX,[0x004097ec]
0040bd59  e80ee2ffff           CALL 0x00409f6c
0040bd5e  a320e64000           MOV [0x0040e620],EAX
0040bd63  b201                 MOV DL,0x1
0040bd65  a1349a4000           MOV EAX,[0x00409a34]
0040bd6a  e8d56bffff           CALL 0x00402944
0040bd6f  a324e64000           MOV [0x0040e624],EAX
0040bd74  b201                 MOV DL,0x1
0040bd76  a1ec974000           MOV EAX,[0x004097ec]
0040bd7b  e8ece1ffff           CALL 0x00409f6c
0040bd80  a328e64000           MOV [0x0040e628],EAX
0040bd85  b201                 MOV DL,0x1
0040bd87  a1ec974000           MOV EAX,[0x004097ec]
0040bd8c  e8dbe1ffff           CALL 0x00409f6c
0040bd91  a32ce64000           MOV [0x0040e62c],EAX
0040bd96  c3                   RET
; undefined 21 bytes at 0040bd97

; ==== FUNCTION FUN_0040bdac entry=0040bdac sig=undefined FUN_0040bdac(void)
0040bdac  3100                 XOR dword ptr [EAX],EAX
0040bdae  0000                 ADD byte ptr [EAX],AL

; ==== FUNCTION unit_011_finalization entry=0040bdb0 sig=undefined unit_011_finalization(void)
0040bdb0  55                   PUSH EBP
0040bdb1  8bec                 MOV EBP,ESP
0040bdb3  33c0                 XOR EAX,EAX
0040bdb5  55                   PUSH EBP
0040bdb6  68ecbd4000           PUSH 0x40bdec
0040bdbb  64ff30               PUSH dword ptr FS:[EAX]
0040bdbe  648920               MOV dword ptr FS:[EAX],ESP
0040bdc1  ff054ce64000         INC dword ptr [0x0040e64c]
0040bdc7  7515                 JNZ 0x0040bdde
0040bdc9  b8c0d24000           MOV EAX,0x40d2c0
0040bdce  b902000000           MOV ECX,0x2
0040bdd3  8b1500104000         MOV EDX,dword ptr [0x00401000]
0040bdd9  e80e7affff           CALL 0x004037ec
0040bdde  33c0                 XOR EAX,EAX
0040bde0  5a                   POP EDX
0040bde1  59                   POP ECX
0040bde2  59                   POP ECX
0040bde3  648910               MOV dword ptr FS:[EAX],EDX
0040bde6  68f3bd4000           PUSH 0x40bdf3
0040bdeb  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040bdec sig=undefined4 __register thunk_FUN_00402cf8(void)
0040bdec  e9076fffff           JMP 0x00402cf8
; undefined 2 bytes at 0040bdf1

; ==== FUNCTION FUN_0040bdf3 entry=0040bdf3 sig=undefined FUN_0040bdf3(void)
0040bdf3  5d                   POP EBP
0040bdf4  c3                   RET
; undefined 3 bytes at 0040bdf5

; ==== FUNCTION unit_011_initialization entry=0040bdf8 sig=undefined unit_011_initialization(void)
0040bdf8  832d4ce6400001       SUB dword ptr [0x0040e64c],0x1
0040bdff  c3                   RET
; undefined 20 bytes at 0040be00

; ==== FUNCTION FUN_0040be14 entry=0040be14 sig=undefined FUN_0040be14(void)
0040be14  3100                 XOR dword ptr [EAX],EAX
0040be16  0000                 ADD byte ptr [EAX],AL

; ==== FUNCTION unit_012_finalization entry=0040be18 sig=undefined unit_012_finalization(void)
0040be18  55                   PUSH EBP
0040be19  8bec                 MOV EBP,ESP
0040be1b  33c0                 XOR EAX,EAX
0040be1d  55                   PUSH EBP
0040be1e  6854be4000           PUSH 0x40be54
0040be23  64ff30               PUSH dword ptr FS:[EAX]
0040be26  648920               MOV dword ptr FS:[EAX],ESP
0040be29  ff0550e64000         INC dword ptr [0x0040e650]
0040be2f  7515                 JNZ 0x0040be46
0040be31  b8c8d24000           MOV EAX,0x40d2c8
0040be36  b902000000           MOV ECX,0x2
0040be3b  8b1500104000         MOV EDX,dword ptr [0x00401000]
0040be41  e8a679ffff           CALL 0x004037ec
0040be46  33c0                 XOR EAX,EAX
0040be48  5a                   POP EDX
0040be49  59                   POP ECX
0040be4a  59                   POP ECX
0040be4b  648910               MOV dword ptr FS:[EAX],EDX
0040be4e  685bbe4000           PUSH 0x40be5b
0040be53  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040be54 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040be54  e99f6effff           JMP 0x00402cf8
; undefined 2 bytes at 0040be59

; ==== FUNCTION FUN_0040be5b entry=0040be5b sig=undefined FUN_0040be5b(void)
0040be5b  5d                   POP EBP
0040be5c  c3                   RET
; undefined 3 bytes at 0040be5d

; ==== FUNCTION unit_012_initialization entry=0040be60 sig=undefined unit_012_initialization(void)
0040be60  832d50e6400001       SUB dword ptr [0x0040e650],0x1
0040be67  c3                   RET

; ==== FUNCTION FUN_0040be68 entry=0040be68 sig=undefined4 __register FUN_0040be68(void)
0040be68  55                   PUSH EBP
0040be69  8bec                 MOV EBP,ESP
0040be6b  51                   PUSH ECX
0040be6c  6a01                 PUSH 0x1
0040be6e  6a00                 PUSH 0x0
0040be70  6a00                 PUSH 0x0
0040be72  689cbe4000           PUSH 0x40be9c
0040be77  68a8be4000           PUSH 0x40bea8
0040be7c  6a00                 PUSH 0x0
0040be7e  e871d4ffff           CALL 0x004092f4
0040be83  83f81f               CMP EAX,0x1f
0040be86  7607                 JBE 0x0040be8f
0040be88  33c0                 XOR EAX,EAX
0040be8a  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040be8d  eb07                 JMP 0x0040be96
0040be8f  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
0040be96  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040be99  59                   POP ECX
0040be9a  5d                   POP EBP
0040be9b  c3                   RET
0040be9c  ds "SERVICE.EXE"

; ==== FUNCTION FUN_0040bea8 entry=0040bea8 sig=undefined FUN_0040bea8(void)
0040bea8  6f                   OUTSD DX,ESI
0040bea9  7065                 JO 0x0040bf10
0040beab  6e                   OUTSB DX,ESI
0040beac  0000                 ADD byte ptr [EAX],AL
0040beae  0000                 ADD byte ptr [EAX],AL

; ==== FUNCTION FUN_0040beb0 entry=0040beb0 sig=undefined4 __register FUN_0040beb0(void)
0040beb0  55                   PUSH EBP
0040beb1  8bec                 MOV EBP,ESP
0040beb3  83c4f0               ADD ESP,-0x10
0040beb6  53                   PUSH EBX
0040beb7  56                   PUSH ESI
0040beb8  57                   PUSH EDI
0040beb9  894df0               MOV dword ptr [EBP + -0x10],ECX
0040bebc  8955f4               MOV dword ptr [EBP + -0xc],EDX
0040bebf  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040bec2  33c0                 XOR EAX,EAX
0040bec4  55                   PUSH EBP
0040bec5  68e2be4000           PUSH 0x40bee2
0040beca  64ff30               PUSH dword ptr FS:[EAX]
0040becd  648920               MOV dword ptr FS:[EAX],ESP
0040bed0  e893ffffff           CALL 0x0040be68
0040bed5  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040bed8  33c0                 XOR EAX,EAX
0040beda  5a                   POP EDX
0040bedb  59                   POP ECX
0040bedc  59                   POP ECX
0040bedd  648910               MOV dword ptr FS:[EAX],EDX
0040bee0  eb11                 JMP 0x0040bef3

; ==== FUNCTION thunk_FUN_00402bcc entry=0040bee2 sig=undefined4 __register thunk_FUN_00402bcc(void)
0040bee2  e9e56cffff           JMP 0x00402bcc
; undefined 12 bytes at 0040bee7
0040bef3  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040bef6  5f                   POP EDI
0040bef7  5e                   POP ESI
0040bef8  5b                   POP EBX
0040bef9  8be5                 MOV ESP,EBP
0040befb  5d                   POP EBP
0040befc  c3                   RET
; undefined 3 bytes at 0040befd

; ==== FUNCTION FUN_0040bf00 entry=0040bf00 sig=undefined4 __register FUN_0040bf00(void)
0040bf00  55                   PUSH EBP
0040bf01  8bec                 MOV EBP,ESP
0040bf03  51                   PUSH ECX
0040bf04  33c0                 XOR EAX,EAX
0040bf06  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040bf09  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040bf0c  59                   POP ECX
0040bf0d  5d                   POP EBP
0040bf0e  c3                   RET
; undefined 1 bytes at 0040bf0f

; ==== FUNCTION FUN_0040bf10 entry=0040bf10 sig=undefined4 __register FUN_0040bf10(void)
0040bf10  55                   PUSH EBP
0040bf11  8bec                 MOV EBP,ESP
0040bf13  51                   PUSH ECX
0040bf14  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
0040bf1b  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040bf1e  59                   POP ECX
0040bf1f  5d                   POP EBP
0040bf20  c3                   RET
; undefined 3 bytes at 0040bf21

; ==== FUNCTION FUN_0040bf24 entry=0040bf24 sig=undefined4 __register FUN_0040bf24(void)
0040bf24  55                   PUSH EBP
0040bf25  8bec                 MOV EBP,ESP
0040bf27  51                   PUSH ECX
0040bf28  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
0040bf2f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040bf32  59                   POP ECX
0040bf33  5d                   POP EBP
0040bf34  c3                   RET
; undefined 3 bytes at 0040bf35

; ==== FUNCTION FUN_0040bf38 entry=0040bf38 sig=undefined4 __register FUN_0040bf38(undefined4 param_1, undefined4 * param_2)
0040bf38  55                   PUSH EBP
0040bf39  8bec                 MOV EBP,ESP
0040bf3b  83c4f4               ADD ESP,-0xc
0040bf3e  8955fc               MOV dword ptr [EBP + -0x4],EDX
0040bf41  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040bf44  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040bf47  c70081000000         MOV dword ptr [EAX],0x81
0040bf4d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040bf50  c740048c000000       MOV dword ptr [EAX + 0x4],0x8c
0040bf57  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040bf5a  c740088d000000       MOV dword ptr [EAX + 0x8],0x8d
0040bf61  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040bf64  33d2                 XOR EDX,EDX
0040bf66  89500c               MOV dword ptr [EAX + 0xc],EDX
0040bf69  33c0                 XOR EAX,EAX
0040bf6b  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040bf6e  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040bf71  8be5                 MOV ESP,EBP
0040bf73  5d                   POP EBP
0040bf74  c3                   RET
; undefined 3 bytes at 0040bf75

; ==== FUNCTION FUN_0040bf78 entry=0040bf78 sig=undefined4 __register FUN_0040bf78(void)
0040bf78  55                   PUSH EBP
0040bf79  8bec                 MOV EBP,ESP
0040bf7b  83c4f4               ADD ESP,-0xc
0040bf7e  8955f4               MOV dword ptr [EBP + -0xc],EDX
0040bf81  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040bf84  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
0040bf8b  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040bf8e  8be5                 MOV ESP,EBP
0040bf90  5d                   POP EBP
0040bf91  c3                   RET
; undefined 2 bytes at 0040bf92

; ==== FUNCTION FUN_0040bf94 entry=0040bf94 sig=undefined4 __register FUN_0040bf94(void)
0040bf94  55                   PUSH EBP
0040bf95  8bec                 MOV EBP,ESP
0040bf97  83c4f4               ADD ESP,-0xc
0040bf9a  8955f4               MOV dword ptr [EBP + -0xc],EDX
0040bf9d  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040bfa0  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
0040bfa7  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040bfaa  8be5                 MOV ESP,EBP
0040bfac  5d                   POP EBP
0040bfad  c3                   RET
; undefined 2 bytes at 0040bfae

; ==== FUNCTION CPlApplet entry=0040bfb0 sig=undefined4 __register CPlApplet(void)
0040bfb0  55                   PUSH EBP
0040bfb1  8bec                 MOV EBP,ESP
0040bfb3  51                   PUSH ECX
0040bfb4  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040bfb7  83f808               CMP EAX,0x8
0040bfba  0f87b3000000         JA 0x0040c073
switchD_0040bfc0::switchD:
0040bfc0  ff2485c7bf4000       JMP dword ptr [EAX*0x4 + 0x40bfc7]
switchD_0040bfc0::switchdataD_0040bfc7:
0040bfc7  addr 0040c073
0040bfcb  addr 0040bfeb
0040bfcf  addr 0040bff8
0040bfd3  addr 0040c034
0040bfd7  addr 0040c073
0040bfdb  addr 0040c04d
0040bfdf  addr 0040c01b
0040bfe3  addr 0040c069
0040bfe7  addr 0040c002
switchD_0040bfc0::caseD_1:
0040bfeb  e834ffffff           CALL 0x0040bf24
0040bff0  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040bff3  e982000000           JMP 0x0040c07a
switchD_0040bfc0::caseD_2:
0040bff8  e813ffffff           CALL 0x0040bf10
0040bffd  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040c000  eb78                 JMP 0x0040c07a
switchD_0040bfc0::caseD_8:
0040c002  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040c005  85c0                 TEST EAX,EAX
0040c007  7905                 JNS 0x0040c00e
0040c009  e8de68ffff           CALL 0x004028ec
0040c00e  8b5514               MOV EDX,dword ptr [EBP + 0x14]
0040c011  e862ffffff           CALL 0x0040bf78
0040c016  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040c019  eb5f                 JMP 0x0040c07a
switchD_0040bfc0::caseD_6:
0040c01b  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040c01e  85c0                 TEST EAX,EAX
0040c020  7905                 JNS 0x0040c027
0040c022  e8c568ffff           CALL 0x004028ec
0040c027  8b5514               MOV EDX,dword ptr [EBP + 0x14]
0040c02a  e865ffffff           CALL 0x0040bf94
0040c02f  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040c032  eb46                 JMP 0x0040c07a
switchD_0040bfc0::caseD_3:
0040c034  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040c037  85c0                 TEST EAX,EAX
0040c039  7905                 JNS 0x0040c040
0040c03b  e8ac68ffff           CALL 0x004028ec
0040c040  8b5514               MOV EDX,dword ptr [EBP + 0x14]
0040c043  e8f0feffff           CALL 0x0040bf38
0040c048  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040c04b  eb2d                 JMP 0x0040c07a
switchD_0040bfc0::caseD_5:
0040c04d  8b5510               MOV EDX,dword ptr [EBP + 0x10]
0040c050  85d2                 TEST EDX,EDX
0040c052  7905                 JNS 0x0040c059
0040c054  e89368ffff           CALL 0x004028ec
0040c059  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
0040c05c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040c05f  e84cfeffff           CALL 0x0040beb0
0040c064  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040c067  eb11                 JMP 0x0040c07a
switchD_0040bfc0::caseD_7:
0040c069  e892feffff           CALL 0x0040bf00
0040c06e  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040c071  eb07                 JMP 0x0040c07a
switchD_0040bfc0::caseD_0:
0040c073  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
0040c07a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040c07d  59                   POP ECX
0040c07e  5d                   POP EBP
0040c07f  c21000               RET 0x10
; undefined 2 bytes at 0040c082

; ==== FUNCTION unit_013_finalization entry=0040c084 sig=undefined unit_013_finalization(void)
0040c084  55                   PUSH EBP
0040c085  8bec                 MOV EBP,ESP
0040c087  33c0                 XOR EAX,EAX
0040c089  55                   PUSH EBP
0040c08a  68a9c04000           PUSH 0x40c0a9
0040c08f  64ff30               PUSH dword ptr FS:[EAX]
0040c092  648920               MOV dword ptr FS:[EAX],ESP
0040c095  ff0554e64000         INC dword ptr [0x0040e654]
0040c09b  33c0                 XOR EAX,EAX
0040c09d  5a                   POP EDX
0040c09e  59                   POP ECX
0040c09f  59                   POP ECX
0040c0a0  648910               MOV dword ptr FS:[EAX],EDX
0040c0a3  68b0c04000           PUSH 0x40c0b0
0040c0a8  c3                   RET

; ==== FUNCTION thunk_FUN_00402cf8 entry=0040c0a9 sig=undefined4 __register thunk_FUN_00402cf8(void)
0040c0a9  e94a6cffff           JMP 0x00402cf8
; undefined 2 bytes at 0040c0ae

; ==== FUNCTION FUN_0040c0b0 entry=0040c0b0 sig=undefined FUN_0040c0b0(void)
0040c0b0  5d                   POP EBP
0040c0b1  c3                   RET
; undefined 2 bytes at 0040c0b2

; ==== FUNCTION unit_013_initialization entry=0040c0b4 sig=undefined unit_013_initialization(void)
0040c0b4  832d54e6400001       SUB dword ptr [0x0040e654],0x1
0040c0bb  c3                   RET

; ==== FUNCTION unit_014_finalization entry=0040c0bc sig=undefined unit_014_finalization(void)
0040c0bc  55                   PUSH EBP
0040c0bd  8bec                 MOV EBP,ESP
0040c0bf  33c0                 XOR EAX,EAX
0040c0c1  55                   PUSH EBP
0040c0c2  68dbc04000           PUSH 0x40c0db
0040c0c7  64ff30               PUSH dword ptr FS:[EAX]
0040c0ca  648920               MOV dword ptr FS:[EAX],ESP
0040c0cd  33c0                 XOR EAX,EAX
0040c0cf  5a                   POP EDX
0040c0d0  59                   POP ECX
0040c0d1  59                   POP ECX
0040c0d2  648910               MOV dword ptr FS:[EAX],EDX
0040c0d5  68e2c04000           PUSH 0x40c0e2
0040c0da  c3                   RET
; undefined 13 bytes at 0040c0db
0040c0e8  addr 0040c0ec
0040c0ec  addr 00405580
0040c0f0  addr 00405550
0040c0f4  addr 00405284
0040c0f8  addr 0040521c
0040c0fc  addr 004056a8
0040c100  addr 00405678
0040c104  addr 00405968
; undefined 4 bytes at 0040c108
0040c10c  addr 00409274
0040c110  addr 00409134
0040c114  addr 0040932c
0040c118  addr 004092fc
0040c11c  addr 00409364
0040c120  addr 00409334
0040c124  addr 0040939c
0040c128  addr 0040936c
0040c12c  addr 0040942c
; undefined 4 bytes at 0040c130
0040c134  addr 004094b0
0040c138  addr 00409460
0040c13c  addr 0040bd24
0040c140  addr 0040bc6c
0040c144  addr 0040bdf8
0040c148  addr 0040bdb0
0040c14c  addr 0040be60
0040c150  addr 0040be18
0040c154  addr 0040c0b4
0040c158  addr 0040c084
; undefined 8 bytes at 0040c15c

; ==== FUNCTION entry entry=0040c164 sig=undefined __register entry(void)
0040c164  55                   PUSH EBP
0040c165  8bec                 MOV EBP,ESP
0040c167  83c4b4               ADD ESP,-0x4c
0040c16a  b8e4c04000           MOV EAX,0x40c0e4
0040c16f  e89493ffff           CALL 0x00405508
0040c174  e82370ffff           CALL 0x0040319c
; undefined 135 bytes at 0040c179
0040d000  undefined2 1332h
; undefined 2 bytes at 0040d002
0040d004  undefined1 00h
; undefined 3 bytes at 0040d005
0040d008  undefined1 00h
; undefined 3 bytes at 0040d009
0040d00c  undefined1 00h
; undefined 3 bytes at 0040d00d
0040d010  undefined4 00000000h
0040d014  undefined4 00000000h
0040d018  addr 00401fd0
0040d01c  addr 00402158
0040d020  addr 004024cc
0040d024  ds "Runtime error     at 00000000"
; undefined 2 bytes at 0040d042
0040d044  ds "Error"
; undefined 90 bytes at 0040d04a
0040d0a4  undefined4 00000000h
0040d0a8  undefined4 00000000h
0040d0ac  undefined4 00000000h
; undefined 8 bytes at 0040d0b0
0040d0b8  addr 00405454
0040d0bc  addr 00405404
0040d0c0  addr 004053b4
0040d0c4  addr 0040542c
; undefined 56 bytes at 0040d0c8
0040d100  addr 00406370
0040d104  undefined4 00000000h
; undefined 32 bytes at 0040d108
0040d128  addr 00405770
0040d12c  addr 00405778
0040d130  addr 00405808
0040d134  addr 00405810
0040d138  addr 00405818
0040d13c  addr 00405820
0040d140  addr 00405828
0040d144  addr 00405830
0040d148  addr 00405838
0040d14c  addr 00405840
0040d150  addr 00405848
0040d154  addr 00405850
0040d158  addr 00405858
0040d15c  addr 00405860
0040d160  addr 00405868
0040d164  addr 00405870
0040d168  addr 00405878
0040d16c  addr 00405880
0040d170  addr 00405888
0040d174  addr 00405890
0040d178  addr 00405898
0040d17c  addr 004058a0
0040d180  addr 004058a8
0040d184  addr 004058b0
0040d188  addr 004058b8
0040d18c  addr 004058c0
0040d190  addr 004058c8
0040d194  addr 004058d0
0040d198  addr 004058d8
0040d19c  addr 004058e0
0040d1a0  addr 004058e8
0040d1a4  addr 004058f0
0040d1a8  addr 004058f8
0040d1ac  addr 00405900
0040d1b0  addr 00405908
0040d1b4  addr 00405910
0040d1b8  addr 00405918
0040d1bc  addr 00405920
0040d1c0  addr 00405928
0040d1c4  addr 00405930
0040d1c8  undefined4 00000002h
0040d1cc  undefined4 00000000h
0040d1d0  undefined4 00000003h
0040d1d4  undefined4 00000000h
; undefined 40 bytes at 0040d1d8
0040d200  addr 00405c44
; undefined 172 bytes at 0040d204
0040d2b0  undefined4 00000000h
0040d2b4  addr 0040943c
0040d2b8  addr 0040944c
0040d2bc  addr 0040945c
0040d2c0  addr 0040bda0
0040d2c4  addr 0040bdac
0040d2c8  addr 0040be08
0040d2cc  addr 0040be14
0040d2d0  addr 00405820
0040d2d4  addr 00405790
0040d2d8  addr 004056d0
0040d2dc  addr 00405870
0040d2e0  addr 004058b0
0040d2e4  addr 00405918
0040d2e8  addr 00405840
0040d2ec  addr 0040e018
0040d2f0  addr 004057c0
0040d2f4  addr 00405928
0040d2f8  addr 0040e004
0040d2fc  addr 00405900
0040d300  addr 004057f8
0040d304  addr 00405828
0040d308  addr 004056e8
0040d30c  addr 00405908
0040d310  addr 004058e8
0040d314  addr 00405910
0040d318  addr 0040e010
0040d31c  addr 004056b8
0040d320  addr 00405768
0040d324  addr 004056b0
0040d328  addr 00405848
0040d32c  addr 004056f0
0040d330  addr 00405770
0040d334  addr 004057e8
0040d338  addr 004093ec
0040d33c  addr 00405898
0040d340  addr 0040e214
0040d344  addr 004058b8
0040d348  addr 004057b0
0040d34c  addr 00405800
0040d350  addr 0040e008
0040d354  addr 00405878
0040d358  addr 0040e000
0040d35c  addr 0040e00c
0040d360  addr 004058c0
0040d364  addr 00405748
0040d368  addr 00405750
0040d36c  addr 004058f8
0040d370  addr 004056c0
0040d374  addr 00405708
0040d378  addr 00405778
0040d37c  addr 004057a8
0040d380  addr 00405868
0040d384  addr 004093e4
0040d388  addr 004093dc
0040d38c  addr 004057d0
0040d390  addr 004093a4
0040d394  addr 00405890
0040d398  addr 00405788
0040d39c  addr 00405880
0040d3a0  addr 004058a0
0040d3a4  addr 004093c4
0040d3a8  addr 00405780
0040d3ac  addr 00405810
0040d3b0  addr 00405850
0040d3b4  addr 004058e0
0040d3b8  addr 004093d4
0040d3bc  addr 004056e0
0040d3c0  addr 00405720
0040d3c4  addr 00405888
0040d3c8  addr 00405730
0040d3cc  addr 004058f0
0040d3d0  addr 00405728
0040d3d4  addr 004093f4
0040d3d8  addr 004058c8
0040d3dc  addr 0040e014
0040d3e0  addr 004057d8
0040d3e4  addr 004057a0
0040d3e8  addr 00405920
0040d3ec  addr 004056d8
0040d3f0  addr 004057c8
0040d3f4  addr 004058a8
0040d3f8  addr 004058d0
0040d3fc  addr 0040e040
0040d400  addr 004058d8
0040d404  addr 004057b8
0040d408  addr 004093cc
0040d40c  addr 004057f0
0040d410  addr 004093ac
0040d414  addr 004093b4
0040d418  addr 00405838
0040d41c  addr 004057e0
0040d420  addr 00405858
0040d424  addr 00405930
0040d428  addr 00405818
0040d42c  addr 00405740
0040d430  addr 004093bc
0040d434  addr 004056c8
0040d438  addr 00405758
0040d43c  addr 00405700
0040d440  addr 004056f8
0040d444  addr 00405860
0040d448  addr 00405710
0040d44c  addr 00405808
0040d450  addr 00405760
0040d454  addr 00405738
0040d458  addr 00405718
0040d45c  addr 00405798
0040d460  addr 00405830
; undefined 412 bytes at 0040d464
0040e000  undefined4 ??
0040e004  undefined4 ??
0040e008  undefined4 ??
0040e00c  undefined4 ??
0040e010  undefined4 ??
0040e014  undefined4 ??
0040e018  undefined4 ??
0040e01c  undefined4 ??
; undefined 16 bytes at 0040e020
0040e030  undefined4 ??
0040e034  undefined4 ??
0040e038  undefined4 ??
; undefined 4 bytes at 0040e03c
0040e040  undefined1 ??
0040e041  undefined1 ??
; undefined 926 bytes at 0040e042
0040e3e0  undefined4 ??
0040e3e4  undefined4 ??
; undefined 64 bytes at 0040e3e8
0040e428  undefined1 ??
; undefined 3 bytes at 0040e429
0040e42c  undefined4 ??
; undefined 24 bytes at 0040e430
0040e448  undefined4 ??
0040e44c  undefined4 ??
0040e450  undefined4 ??
; undefined 12 bytes at 0040e454
0040e460  undefined4 ??
; undefined 12 bytes at 0040e464
0040e470  undefined4 ??
0040e474  undefined4 ??
; undefined 4 bytes at 0040e478
0040e47c  undefined4 ??
0040e480  undefined4 ??
0040e484  undefined4 ??
0040e488  undefined4 ??
0040e48c  undefined4 ??
; undefined 12 bytes at 0040e490
0040e49c  undefined4 ??
0040e4a0  undefined4 ??
0040e4a4  undefined4 ??
0040e4a8  undefined4 ??
0040e4ac  undefined4 ??
0040e4b0  undefined4 ??
0040e4b4  undefined4 ??
0040e4b8  undefined4 ??
0040e4bc  undefined4 ??
0040e4c0  undefined1 ??
; undefined 3 bytes at 0040e4c1
0040e4c4  undefined4 ??
0040e4c8  undefined1 ??
0040e4c9  undefined1 ??
; undefined 2 bytes at 0040e4ca
0040e4cc  undefined4 ??
; undefined 4 bytes at 0040e4d0
0040e4d4  undefined4 ??
0040e4d8  undefined4 ??
; undefined 4 bytes at 0040e4dc
0040e4e0  undefined4 ??
; undefined 16 bytes at 0040e4e4
0040e4f4  undefined1 ??
; undefined 183 bytes at 0040e4f5
0040e5ac  undefined4 ??
0040e5b0  undefined2 ??
0040e5b2  undefined2 ??
0040e5b4  undefined1 ??
0040e5b5  undefined1 ??
; undefined 2 bytes at 0040e5b6
0040e5b8  undefined4 ??
0040e5bc  undefined4 ??
; undefined 20 bytes at 0040e5c0
0040e5d4  undefined4 ??
0040e5d8  undefined4 ??
; undefined 28 bytes at 0040e5dc
0040e5f8  undefined4 ??
0040e5fc  undefined4 ??
; undefined 24 bytes at 0040e600
0040e618  undefined4 ??
; undefined 4 bytes at 0040e61c
0040e620  undefined4 ??
0040e624  undefined4 ??
0040e628  undefined4 ??
0040e62c  undefined4 ??
; undefined 24 bytes at 0040e630
0040e648  undefined4 ??
; undefined 13 bytes at 0040e64c
0040f000  ddw 0h
0040f004  ddw 0h
0040f008  ddw 0h
0040f00c  ddw F244h
0040f010  ddw F0B4h
0040f014  ddw 0h
0040f018  ddw 0h
0040f01c  ddw 0h
0040f020  ddw F500h
0040f024  ddw F158h
0040f028  ddw 0h
0040f02c  ddw 0h
0040f030  ddw 0h
0040f034  ddw F546h
0040f038  ddw F16Ch
0040f03c  ddw 0h
0040f040  ddw 0h
0040f044  ddw 0h
0040f048  ddw F586h
0040f04c  ddw F17Ch
0040f050  ddw 0h
0040f054  ddw 0h
0040f058  ddw 0h
0040f05c  ddw F616h
0040f060  ddw F19Ch
0040f064  ddw 0h
0040f068  ddw 0h
0040f06c  ddw 0h
0040f070  ddw F686h
0040f074  ddw F1BCh
0040f078  ddw 0h
0040f07c  ddw 0h
0040f080  ddw 0h
0040f084  ddw F872h
0040f088  ddw F228h
0040f08c  ddw 0h
0040f090  ddw 0h
0040f094  ddw 0h
0040f098  ddw F8BEh
0040f09c  ddw F23Ch
; undefined 20 bytes at 0040f0a0
0040f0b4  addr 0000f252
0040f0b8  addr 0000f268
0040f0bc  addr 0000f280
0040f0c0  addr 0000f298
0040f0c4  addr 0000f2b0
0040f0c8  addr 0000f2cc
0040f0cc  addr 0000f2da
0040f0d0  addr 0000f2ea
0040f0d4  addr 0000f2f6
0040f0d8  addr 0000f304
0040f0dc  addr 0000f314
0040f0e0  addr 0000f32a
0040f0e4  addr 0000f340
0040f0e8  addr 0000f34c
0040f0ec  addr 0000f358
0040f0f0  addr 0000f364
0040f0f4  addr 0000f376
0040f0f8  addr 0000f388
0040f0fc  addr 0000f39a
0040f100  addr 0000f3ac
0040f104  addr 0000f3c0
0040f108  addr 0000f3d6
0040f10c  addr 0000f3e8
0040f110  addr 0000f3f8
0040f114  addr 0000f40a
0040f118  addr 0000f418
0040f11c  addr 0000f42a
0040f120  addr 0000f436
0040f124  addr 0000f444
0040f128  addr 0000f450
0040f12c  addr 0000f46c
0040f130  addr 0000f47e
0040f134  addr 0000f48e
0040f138  addr 0000f49a
0040f13c  addr 0000f4a6
0040f140  addr 0000f4b8
0040f144  addr 0000f4c8
0040f148  addr 0000f4d6
0040f14c  addr 0000f4e4
0040f150  addr 0000f4f2
; undefined 4 bytes at 0040f154
0040f158  addr 0000f50c
0040f15c  addr 0000f51e
0040f160  addr 0000f52c
0040f164  addr 0000f53a
; undefined 4 bytes at 0040f168
0040f16c  addr 0000f554
0040f170  addr 0000f568
0040f174  addr 0000f578
; undefined 4 bytes at 0040f178
0040f17c  addr 0000f594
0040f180  addr 0000f5aa
0040f184  addr 0000f5bc
0040f188  addr 0000f5cc
0040f18c  addr 0000f5dc
0040f190  addr 0000f5ec
0040f194  addr 0000f602
; undefined 4 bytes at 0040f198
0040f19c  addr 0000f624
0040f1a0  addr 0000f632
0040f1a4  addr 0000f640
0040f1a8  addr 0000f64a
0040f1ac  addr 0000f656
0040f1b0  addr 0000f662
0040f1b4  addr 0000f670
; undefined 4 bytes at 0040f1b8
0040f1bc  addr 0000f694
0040f1c0  addr 0000f6a0
0040f1c4  addr 0000f6b6
0040f1c8  addr 0000f6c6
0040f1cc  addr 0000f6d8
0040f1d0  addr 0000f6e8
0040f1d4  addr 0000f6f4
0040f1d8  addr 0000f70c
0040f1dc  addr 0000f728
0040f1e0  addr 0000f738
0040f1e4  addr 0000f74a
0040f1e8  addr 0000f75c
0040f1ec  addr 0000f770
0040f1f0  addr 0000f786
0040f1f4  addr 0000f798
0040f1f8  addr 0000f7a8
0040f1fc  addr 0000f7bc
0040f200  addr 0000f7d2
0040f204  addr 0000f7de
0040f208  addr 0000f7f0
0040f20c  addr 0000f804
0040f210  addr 0000f81c
0040f214  addr 0000f834
0040f218  addr 0000f842
0040f21c  addr 0000f852
0040f220  addr 0000f864
; undefined 4 bytes at 0040f224
0040f228  addr 0000f87e
0040f22c  addr 0000f88c
0040f230  addr 0000f89a
0040f234  addr 0000f8ae
; undefined 4 bytes at 0040f238
0040f23c  addr 0000f8ca
; undefined 4 bytes at 0040f240
0040f244  ds "kernel32.dll"
; undefined 1 bytes at 0040f251
0040f252  dw 0h
0040f254  ds "GetCurrentThreadId"
; undefined 1 bytes at 0040f267
0040f268  dw 0h
0040f26a  ds "DeleteCriticalSection"
0040f280  dw 0h
0040f282  ds "LeaveCriticalSection"
; undefined 1 bytes at 0040f297
0040f298  dw 0h
0040f29a  ds "EnterCriticalSection"
; undefined 1 bytes at 0040f2af
0040f2b0  dw 0h
0040f2b2  ds "InitializeCriticalSection"
0040f2cc  dw 0h
0040f2ce  ds "VirtualFree"
0040f2da  dw 0h
0040f2dc  ds "VirtualAlloc"
; undefined 1 bytes at 0040f2e9
0040f2ea  dw 0h
0040f2ec  ds "LocalFree"
0040f2f6  dw 0h
0040f2f8  ds "LocalAlloc"
; undefined 1 bytes at 0040f303
0040f304  dw 0h
0040f306  ds "VirtualQuery"
; undefined 1 bytes at 0040f313
0040f314  dw 0h
0040f316  ds "WideCharToMultiByte"
0040f32a  dw 0h
0040f32c  ds "MultiByteToWideChar"
0040f340  dw 0h
0040f342  ds "lstrlenA"
; undefined 1 bytes at 0040f34b
0040f34c  dw 0h
0040f34e  ds "lstrcpynA"
0040f358  dw 0h
0040f35a  ds "lstrcpyA"
; undefined 1 bytes at 0040f363
0040f364  dw 0h
0040f366  ds "LoadLibraryExA"
; undefined 1 bytes at 0040f375
0040f376  dw 0h
0040f378  ds "GetThreadLocale"
0040f388  dw 0h
0040f38a  ds "GetStartupInfoA"
0040f39a  dw 0h
0040f39c  ds "GetProcAddress"
; undefined 1 bytes at 0040f3ab
0040f3ac  dw 0h
0040f3ae  ds "GetModuleHandleA"
; undefined 1 bytes at 0040f3bf
0040f3c0  dw 0h
0040f3c2  ds "GetModuleFileNameA"
; undefined 1 bytes at 0040f3d5
0040f3d6  dw 0h
0040f3d8  ds "GetLocaleInfoA"
; undefined 1 bytes at 0040f3e7
0040f3e8  dw 0h
0040f3ea  ds "GetLastError"
; undefined 1 bytes at 0040f3f7
0040f3f8  dw 0h
0040f3fa  ds "GetCommandLineA"
0040f40a  dw 0h
0040f40c  ds "FreeLibrary"
0040f418  dw 0h
0040f41a  ds "FindFirstFileA"
; undefined 1 bytes at 0040f429
0040f42a  dw 0h
0040f42c  ds "FindClose"
0040f436  dw 0h
0040f438  ds "ExitProcess"
0040f444  dw 0h
0040f446  ds "WriteFile"
0040f450  dw 0h
0040f452  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 0040f46b
0040f46c  dw 0h
0040f46e  ds "SetFilePointer"
; undefined 1 bytes at 0040f47d
0040f47e  dw 0h
0040f480  ds "SetEndOfFile"
; undefined 1 bytes at 0040f48d
0040f48e  dw 0h
0040f490  ds "RtlUnwind"
0040f49a  dw 0h
0040f49c  ds "ReadFile"
; undefined 1 bytes at 0040f4a5
0040f4a6  dw 0h
0040f4a8  ds "RaiseException"
; undefined 1 bytes at 0040f4b7
0040f4b8  dw 0h
0040f4ba  ds "GetStdHandle"
; undefined 1 bytes at 0040f4c7
0040f4c8  dw 0h
0040f4ca  ds "GetFileSize"
0040f4d6  dw 0h
0040f4d8  ds "GetFileType"
0040f4e4  dw 0h
0040f4e6  ds "CreateFileA"
0040f4f2  dw 0h
0040f4f4  ds "CloseHandle"
0040f500  ds "user32.dll"
; undefined 1 bytes at 0040f50b
0040f50c  dw 0h
0040f50e  ds "GetKeyboardType"
0040f51e  dw 0h
0040f520  ds "LoadStringA"
0040f52c  dw 0h
0040f52e  ds "MessageBoxA"
0040f53a  dw 0h
0040f53c  ds "CharNextA"
0040f546  ds "advapi32.dll"
; undefined 1 bytes at 0040f553
0040f554  dw 0h
0040f556  ds "RegQueryValueExA"
; undefined 1 bytes at 0040f567
0040f568  dw 0h
0040f56a  ds "RegOpenKeyExA"
0040f578  dw 0h
0040f57a  ds "RegCloseKey"
0040f586  ds "oleaut32.dll"
; undefined 1 bytes at 0040f593
0040f594  dw 0h
0040f596  ds "VariantChangeTypeEx"
0040f5aa  dw 0h
0040f5ac  ds "VariantCopyInd"
; undefined 1 bytes at 0040f5bb
0040f5bc  dw 0h
0040f5be  ds "VariantClear"
; undefined 1 bytes at 0040f5cb
0040f5cc  dw 0h
0040f5ce  ds "SysStringLen"
; undefined 1 bytes at 0040f5db
0040f5dc  dw 0h
0040f5de  ds "SysFreeString"
0040f5ec  dw 0h
0040f5ee  ds "SysReAllocStringLen"
0040f602  dw 0h
0040f604  ds "SysAllocStringLen"
0040f616  ds "kernel32.dll"
; undefined 1 bytes at 0040f623
0040f624  dw 0h
0040f626  ds "TlsSetValue"
0040f632  dw 0h
0040f634  ds "TlsGetValue"
0040f640  dw 0h
0040f642  ds "TlsFree"
0040f64a  dw 0h
0040f64c  ds "TlsAlloc"
; undefined 1 bytes at 0040f655
0040f656  dw 0h
0040f658  ds "LocalFree"
0040f662  dw 0h
0040f664  ds "LocalAlloc"
; undefined 1 bytes at 0040f66f
0040f670  dw 0h
0040f672  ds "GetModuleFileNameA"
; undefined 1 bytes at 0040f685
0040f686  ds "kernel32.dll"
; undefined 1 bytes at 0040f693
0040f694  dw 0h
0040f696  ds "WriteFile"
0040f6a0  dw 0h
0040f6a2  ds "WaitForSingleObject"
0040f6b6  dw 0h
0040f6b8  ds "VirtualQuery"
; undefined 1 bytes at 0040f6c5
0040f6c6  dw 0h
0040f6c8  ds "SetFilePointer"
; undefined 1 bytes at 0040f6d7
0040f6d8  dw 0h
0040f6da  ds "SetEndOfFile"
; undefined 1 bytes at 0040f6e7
0040f6e8  dw 0h
0040f6ea  ds "ReadFile"
; undefined 1 bytes at 0040f6f3
0040f6f4  dw 0h
0040f6f6  ds "LeaveCriticalSection"
; undefined 1 bytes at 0040f70b
0040f70c  dw 0h
0040f70e  ds "InitializeCriticalSection"
0040f728  dw 0h
0040f72a  ds "GetVersionExA"
0040f738  dw 0h
0040f73a  ds "GetThreadLocale"
0040f74a  dw 0h
0040f74c  ds "GetProcAddress"
; undefined 1 bytes at 0040f75b
0040f75c  dw 0h
0040f75e  ds "GetModuleHandleA"
; undefined 1 bytes at 0040f76f
0040f770  dw 0h
0040f772  ds "GetModuleFileNameA"
; undefined 1 bytes at 0040f785
0040f786  dw 0h
0040f788  ds "GetLocaleInfoA"
; undefined 1 bytes at 0040f797
0040f798  dw 0h
0040f79a  ds "GetLastError"
; undefined 1 bytes at 0040f7a7
0040f7a8  dw 0h
0040f7aa  ds "GetDiskFreeSpaceA"
0040f7bc  dw 0h
0040f7be  ds "GetCurrentThreadId"
; undefined 1 bytes at 0040f7d1
0040f7d2  dw 0h
0040f7d4  ds "GetCPInfo"
0040f7de  dw 0h
0040f7e0  ds "FormatMessageA"
; undefined 1 bytes at 0040f7ef
0040f7f0  dw 0h
0040f7f2  ds "EnumCalendarInfoA"
0040f804  dw 0h
0040f806  ds "EnterCriticalSection"
; undefined 1 bytes at 0040f81b
0040f81c  dw 0h
0040f81e  ds "DeleteCriticalSection"
0040f834  dw 0h
0040f836  ds "CreateFileA"
0040f842  dw 0h
0040f844  ds "CreateEventA"
; undefined 1 bytes at 0040f851
0040f852  dw 0h
0040f854  ds "CompareStringA"
; undefined 1 bytes at 0040f863
0040f864  dw 0h
0040f866  ds "CloseHandle"
0040f872  ds "user32.dll"
; undefined 1 bytes at 0040f87d
0040f87e  dw 0h
0040f880  ds "MessageBoxA"
0040f88c  dw 0h
0040f88e  ds "LoadStringA"
0040f89a  dw 0h
0040f89c  ds "GetSystemMetrics"
; undefined 1 bytes at 0040f8ad
0040f8ae  dw 0h
0040f8b0  ds "DestroyWindow"
0040f8be  ds "shell32.dll"
0040f8ca  dw 0h
0040f8cc  ds "ShellExecuteA"
; undefined 294 bytes at 0040f8da
00410000  IMAGE_DIRECTORY_ENTRY_EXPORT 
00410028  ibo32 0040bfb0
0041002c  ibo32 0041003e
00410030  dw 0h
00410032  ds "service.cpl"
0041003e  ds "CPlApplet"
; undefined 440 bytes at 00410048
00411000  IMAGE_BASE_RELOCATION 
00411008  dw 3000h
0041100a  dw 300Ch
0041100c  dw 302Ch
0041100e  dw 3038h
00411010  dw 303Ch
00411012  dw 3040h
00411014  dw 3044h
00411016  dw 3048h
00411018  dw 304Ch
0041101a  dw 3050h
0041101c  dw 3054h
0041101e  dw 3060h
00411020  dw 306Dh
00411022  dw 3080h
00411024  dw 30AEh
00411026  dw 30B6h
00411028  dw 30BEh
0041102a  dw 30C6h
0041102c  dw 30CEh
0041102e  dw 30D6h
00411030  dw 30DEh
00411032  dw 30E6h
00411034  dw 30EEh
00411036  dw 30F6h
00411038  dw 30FEh
0041103a  dw 3106h
0041103c  dw 310Eh
0041103e  dw 3116h
00411040  dw 311Eh
00411042  dw 3126h
00411044  dw 312Eh
00411046  dw 3136h
00411048  dw 313Eh
0041104a  dw 3146h
0041104c  dw 314Eh
0041104e  dw 3156h
00411050  dw 315Eh
00411052  dw 3166h
00411054  dw 316Eh
00411056  dw 3176h
00411058  dw 317Eh
0041105a  dw 3186h
0041105c  dw 318Eh
0041105e  dw 3196h
00411060  dw 319Eh
00411062  dw 31A6h
00411064  dw 31AEh
00411066  dw 31B6h
00411068  dw 31BEh
0041106a  dw 31C6h
0041106c  dw 31CEh
0041106e  dw 31D6h
00411070  dw 31DEh
00411072  dw 31E6h
00411074  dw 31EEh
00411076  dw 31F6h
00411078  dw 31FEh
0041107a  dw 3206h
0041107c  dw 3232h
0041107e  dw 323Ah
00411080  dw 3242h
00411082  dw 324Ah
00411084  dw 3252h
00411086  dw 325Ah
00411088  dw 3262h
0041108a  dw 326Ah
0041108c  dw 3273h
0041108e  dw 3294h
00411090  dw 329Ch
00411092  dw 3304h
00411094  dw 330Bh
00411096  dw 3453h
00411098  dw 34CAh
0041109a  dw 3519h
0041109c  dw 355Fh
0041109e  dw 3572h
004110a0  dw 35E8h
004110a2  dw 362Ch
004110a4  dw 366Dh
004110a6  dw 36A1h
004110a8  dw 36ADh
004110aa  dw 36C8h
004110ac  dw 375Bh
004110ae  dw 38AAh
004110b0  dw 38E6h
004110b2  dw 3903h
004110b4  dw 390Eh
004110b6  dw 3919h
004110b8  dw 3921h
004110ba  dw 392Bh
004110bc  dw 3935h
004110be  dw 393Fh
004110c0  dw 3955h
004110c2  dw 395Bh
004110c4  dw 3969h
004110c6  dw 397Ch
004110c8  dw 3986h
004110ca  dw 398Ch
004110cc  dw 399Ah
004110ce  dw 39A0h
004110d0  dw 39A8h
004110d2  dw 39BAh
004110d4  dw 39C6h
004110d6  dw 39D5h
004110d8  dw 39E1h
004110da  dw 39E9h
004110dc  dw 39F4h
004110de  dw 39FAh
004110e0  dw 3A07h
004110e2  dw 3A0Dh
004110e4  dw 3A27h
004110e6  dw 3A2Eh
004110e8  dw 3A38h
004110ea  dw 3A42h
004110ec  dw 3A4Ch
004110ee  dw 3A58h
004110f0  dw 3A63h
004110f2  dw 3A74h
004110f4  dw 3A7Ah
004110f6  dw 3A82h
004110f8  dw 3A8Ch
004110fa  dw 3AA3h
004110fc  dw 3AAEh
004110fe  dw 3ACFh
00411100  dw 3AE7h
00411102  dw 3B06h
00411104  dw 3B1Eh
00411106  dw 3B26h
00411108  dw 3B66h
0041110a  dw 3B7Ch
0041110c  dw 3BCBh
0041110e  dw 3BEBh
00411110  dw 3C09h
00411112  dw 3D1Bh
00411114  dw 3D28h
00411116  dw 3D5Bh
00411118  dw 3D61h
0041111a  dw 3D7Ah
0041111c  dw 3D83h
0041111e  dw 3D8Ch
00411120  dw 3D97h
00411122  dw 3DA0h
00411124  dw 3DA7h
00411126  dw 3DB6h
00411128  dw 3DBDh
0041112a  dw 3DDFh
0041112c  dw 3E38h
0041112e  dw 3E40h
00411130  dw 3EC5h
00411132  dw 3EE3h
00411134  dw 3EE8h
00411136  dw 3EEEh
00411138  dw 3F5Ah
0041113a  dw 3F60h
0041113c  dw 3F70h
0041113e  dw 3F79h
00411140  dw 3FBEh
00411142  dw 3FC7h
00411144  dw 3FDDh
00411146  dw 3FFBh
00411148  IMAGE_BASE_RELOCATION 
00411150  dw 3007h
00411152  dw 300Fh
00411154  dw 3042h
00411156  dw 306Ch
00411158  dw 3086h
0041115a  dw 30B0h
0041115c  dw 30B9h
0041115e  dw 30C9h
00411160  dw 30D1h
00411162  dw 30D7h
00411164  dw 30E0h
00411166  dw 30E7h
00411168  dw 30ECh
0041116a  dw 30F2h
0041116c  dw 3105h
0041116e  dw 310Eh
00411170  dw 312Ch
00411172  dw 3132h
00411174  dw 313Ah
00411176  dw 3164h
00411178  dw 316Ah
0041117a  dw 317Ch
0041117c  dw 3194h
0041117e  dw 31A0h
00411180  dw 31A8h
00411182  dw 31BFh
00411184  dw 31CEh
00411186  dw 31DEh
00411188  dw 31FEh
0041118a  dw 3216h
0041118c  dw 323Ah
0041118e  dw 3242h
00411190  dw 3248h
00411192  dw 324Eh
00411194  dw 3280h
00411196  dw 32A4h
00411198  dw 32C2h
0041119a  dw 32D2h
0041119c  dw 32D8h
0041119e  dw 32E0h
004111a0  dw 333Ah
004111a2  dw 3345h
004111a4  dw 334Eh
004111a6  dw 3354h
004111a8  dw 3364h
004111aa  dw 336Dh
004111ac  dw 33BEh
004111ae  dw 33C5h
004111b0  dw 33D5h
004111b2  dw 33DFh
004111b4  dw 33E5h
004111b6  dw 33EDh
004111b8  dw 33F3h
004111ba  dw 33F9h
004111bc  dw 3400h
004111be  dw 340Ah
004111c0  dw 34B1h
004111c2  dw 34D9h
004111c4  dw 34F7h
004111c6  dw 3503h
004111c8  dw 350Bh
004111ca  dw 3565h
004111cc  dw 356Bh
004111ce  dw 3573h
004111d0  dw 3596h
004111d2  dw 35AEh
004111d4  dw 35CFh
004111d6  dw 35E8h
004111d8  dw 3601h
004111da  dw 3615h
004111dc  dw 3623h
004111de  dw 36DEh
004111e0  dw 36E7h
004111e2  dw 37E6h
004111e4  dw 3825h
004111e6  dw 3835h
004111e8  dw 384Bh
004111ea  dw 3869h
004111ec  dw 387Fh
004111ee  dw 3896h
004111f0  dw 38ABh
004111f2  dw 38E5h
004111f4  dw 3A8Fh
004111f6  dw 3AE6h
004111f8  dw 3B02h
004111fa  dw 3B36h
004111fc  dw 3B6Ah
004111fe  dw 3B92h
00411200  dw 3BB0h
00411202  dw 3BF3h
00411204  dw 3C20h
00411206  dw 3C29h
00411208  dw 3C5Bh
0041120a  dw 3C64h
0041120c  dw 3C99h
0041120e  dw 3CC1h
00411210  dw 3D0Fh
00411212  dw 3D53h
00411214  dw 3EA7h
00411216  dw 3ECFh
00411218  dw 3EEDh
0041121a  dw 3F0Fh
0041121c  dw 3F40h
0041121e  dw 3F49h
00411220  dw 3F54h
00411222  dw 3F7Fh
00411224  dw 3F94h
00411226  dw 3FDFh
00411228  dw 3FF2h
0041122a  dw 0h
0041122c  IMAGE_BASE_RELOCATION 
00411234  dw 3006h
00411236  dw 303Ch
00411238  dw 304Ch
0041123a  dw 3052h
0041123c  dw 3058h
0041123e  dw 305Eh
00411240  dw 3064h
00411242  dw 306Ah
00411244  dw 3073h
00411246  dw 3083h
00411248  dw 3091h
0041124a  dw 309Bh
0041124c  dw 30B3h
0041124e  dw 30BCh
00411250  dw 30C3h
00411252  dw 311Bh
00411254  dw 3120h
00411256  dw 3139h
00411258  dw 3144h
0041125a  dw 314Ch
0041125c  dw 3157h
0041125e  dw 3169h
00411260  dw 316Fh
00411262  dw 3175h
00411264  dw 318Eh
00411266  dw 31A1h
00411268  dw 31A6h
0041126a  dw 31ABh
0041126c  dw 31CDh
0041126e  dw 31DBh
00411270  dw 31E3h
00411272  dw 31E8h
00411274  dw 31FAh
00411276  dw 3204h
00411278  dw 3209h
0041127a  dw 3217h
0041127c  dw 32BEh
0041127e  dw 32CAh
00411280  dw 3677h
00411282  dw 3C58h
00411284  dw 3CA0h
00411286  dw 3CDEh
00411288  dw 3D3Bh
0041128a  dw 3D4Ah
0041128c  dw 3D63h
0041128e  dw 3ED8h
00411290  dw 3EF8h
00411292  dw 3F3Fh
00411294  dw 3F5Dh
00411296  dw 0h
00411298  IMAGE_BASE_RELOCATION 
004112a0  dw 323Eh
004112a2  dw 328Ah
004112a4  dw 329Ah
004112a6  dw 344Dh
004112a8  dw 346Bh
004112aa  dw 3481h
004112ac  dw 34C4h
004112ae  dw 34DAh
004112b0  dw 3637h
004112b2  dw 3641h
004112b4  dw 364Ch
004112b6  dw 365Ch
004112b8  dw 3663h
004112ba  dw 36B5h
004112bc  dw 36C6h
004112be  dw 3706h
004112c0  dw 370Dh
004112c2  dw 371Fh
004112c4  dw 373Dh
004112c6  dw 3746h
004112c8  dw 3752h
004112ca  dw 3759h
004112cc  dw 3812h
004112ce  dw 38BEh
004112d0  dw 38E7h
004112d2  dw 38EEh
004112d4  dw 38F5h
004112d6  dw 39B4h
004112d8  dw 39EFh
004112da  dw 3A3Eh
004112dc  dw 3AE9h
004112de  dw 3B84h
004112e0  dw 3BB6h
004112e2  dw 3C14h
004112e4  dw 3C4Fh
004112e6  dw 3CDCh
004112e8  dw 3CF4h
004112ea  dw 3D05h
004112ec  dw 3D20h
004112ee  dw 3D38h
004112f0  dw 3D49h
004112f2  dw 3D52h
004112f4  IMAGE_BASE_RELOCATION 
004112fc  dw 3223h
004112fe  dw 322Fh
00411300  dw 3236h
00411302  dw 3240h
00411304  dw 324Fh
00411306  dw 3259h
00411308  dw 3263h
0041130a  dw 3275h
0041130c  dw 328Bh
0041130e  dw 3297h
00411310  dw 32A5h
00411312  dw 32ACh
00411314  dw 32B3h
00411316  dw 32B9h
00411318  dw 32C0h
0041131a  dw 32C7h
0041131c  dw 32CFh
0041131e  dw 32D8h
00411320  dw 32E1h
00411322  dw 32E9h
00411324  dw 32F3h
00411326  dw 32F7h
00411328  dw 32FDh
0041132a  dw 3301h
0041132c  dw 3307h
0041132e  dw 330Bh
00411330  dw 3323h
00411332  dw 3328h
00411334  dw 3332h
00411336  dw 3337h
00411338  dw 3346h
0041133a  dw 3350h
0041133c  dw 335Ah
0041133e  dw 3367h
00411340  dw 337Eh
00411342  dw 3386h
00411344  dw 338Eh
00411346  dw 3396h
00411348  dw 339Eh
0041134a  dw 33A6h
0041134c  dw 33AEh
0041134e  dw 33C0h
00411350  dw 33F1h
00411352  dw 33FDh
00411354  dw 3413h
00411356  dw 3437h
00411358  dw 343Fh
0041135a  dw 3464h
0041135c  dw 346Ch
0041135e  dw 347Ah
00411360  dw 3480h
00411362  dw 349Ah
00411364  dw 34ABh
00411366  dw 34CEh
00411368  dw 34E3h
0041136a  dw 34ECh
0041136c  dw 34F1h
0041136e  dw 34F6h
00411370  dw 3509h
00411372  dw 3517h
00411374  dw 3521h
00411376  dw 353Fh
00411378  dw 3544h
0041137a  dw 3557h
0041137c  dw 3563h
0041137e  dw 3570h
00411380  dw 3582h
00411382  dw 358Ah
00411384  dw 3592h
00411386  dw 359Ah
00411388  dw 35A2h
0041138a  dw 35AAh
0041138c  dw 35B2h
0041138e  dw 35BAh
00411390  dw 35C2h
00411392  dw 35CAh
00411394  dw 35D2h
00411396  dw 35DAh
00411398  dw 35E2h
0041139a  dw 35EAh
0041139c  dw 35F2h
0041139e  dw 35FAh
004113a0  dw 3602h
004113a2  dw 360Ah
004113a4  dw 3612h
004113a6  dw 361Ah
004113a8  dw 3622h
004113aa  dw 362Ah
004113ac  dw 3632h
004113ae  dw 363Ah
004113b0  dw 3642h
004113b2  dw 364Ah
004113b4  dw 3652h
004113b6  dw 365Ah
004113b8  dw 3662h
004113ba  dw 366Ah
004113bc  dw 3672h
004113be  dw 367Fh
004113c0  dw 368Bh
004113c2  dw 3698h
004113c4  dw 36AAh
004113c6  dw 36B0h
004113c8  dw 36B8h
004113ca  dw 36C0h
004113cc  dw 36C8h
004113ce  dw 36D0h
004113d0  dw 36D8h
004113d2  dw 36E0h
004113d4  dw 36E8h
004113d6  dw 36F0h
004113d8  dw 36F8h
004113da  dw 3700h
004113dc  dw 3708h
004113de  dw 3710h
004113e0  dw 3718h
004113e2  dw 3720h
004113e4  dw 3728h
004113e6  dw 3730h
004113e8  dw 3738h
004113ea  dw 3740h
004113ec  dw 3748h
004113ee  dw 3750h
004113f0  dw 3758h
004113f2  dw 3760h
004113f4  dw 3768h
004113f6  dw 3770h
004113f8  dw 3778h
004113fa  dw 3780h
004113fc  dw 3788h
004113fe  dw 3790h
00411400  dw 3798h
00411402  dw 37A0h
00411404  dw 37A8h
00411406  dw 37B0h
00411408  dw 37B8h
0041140a  dw 37C0h
0041140c  dw 37C8h
0041140e  dw 37D0h
00411410  dw 37D8h
00411412  dw 37E0h
00411414  dw 37E8h
00411416  dw 37F0h
00411418  dw 37F8h
0041141a  dw 3800h
0041141c  dw 3808h
0041141e  dw 3810h
00411420  dw 3818h
00411422  dw 3820h
00411424  dw 3828h
00411426  dw 3830h
00411428  dw 3838h
0041142a  dw 3840h
0041142c  dw 3848h
0041142e  dw 3850h
00411430  dw 3858h
00411432  dw 3860h
00411434  dw 3868h
00411436  dw 3870h
00411438  dw 3878h
0041143a  dw 3880h
0041143c  dw 3888h
0041143e  dw 3890h
00411440  dw 3898h
00411442  dw 38A0h
00411444  dw 38A8h
00411446  dw 38B0h
00411448  dw 38B8h
0041144a  dw 38C0h
0041144c  dw 38C8h
0041144e  dw 38D0h
00411450  dw 38D8h
00411452  dw 38E0h
00411454  dw 38E8h
00411456  dw 38F0h
00411458  dw 38F8h
0041145a  dw 3900h
0041145c  dw 3908h
0041145e  dw 3910h
00411460  dw 3918h
00411462  dw 3920h
00411464  dw 3928h
00411466  dw 3930h
00411468  dw 393Fh
0041146a  dw 394Bh
0041146c  dw 3958h
0041146e  dw 396Ah
00411470  dw 3970h
00411472  dw 397Ch
00411474  dw 3990h
00411476  dw 3998h
00411478  dw 399Ch
0041147a  dw 39A0h
0041147c  dw 39A4h
0041147e  dw 39A8h
00411480  dw 39ACh
00411482  dw 39B0h
00411484  dw 39B4h
00411486  dw 39B8h
00411488  dw 39C6h
0041148a  dw 39D8h
0041148c  dw 39F8h
0041148e  dw 3A00h
00411490  dw 3A04h
00411492  dw 3A08h
00411494  dw 3A0Ch
00411496  dw 3A10h
00411498  dw 3A14h
0041149a  dw 3A18h
0041149c  dw 3A1Ch
0041149e  dw 3A20h
004114a0  dw 3A34h
004114a2  dw 3A54h
004114a4  dw 3A5Ch
004114a6  dw 3A60h
004114a8  dw 3A64h
004114aa  dw 3A68h
004114ac  dw 3A6Ch
004114ae  dw 3A70h
004114b0  dw 3A74h
004114b2  dw 3A78h
004114b4  dw 3A7Ch
004114b6  dw 3A90h
004114b8  dw 3AB0h
004114ba  dw 3AB8h
004114bc  dw 3ABCh
004114be  dw 3AC0h
004114c0  dw 3AC4h
004114c2  dw 3AC8h
004114c4  dw 3ACCh
004114c6  dw 3AD0h
004114c8  dw 3AD4h
004114ca  dw 3AD8h
004114cc  dw 3AE8h
004114ce  dw 3B08h
004114d0  dw 3B10h
004114d2  dw 3B14h
004114d4  dw 3B18h
004114d6  dw 3B1Ch
004114d8  dw 3B20h
004114da  dw 3B24h
004114dc  dw 3B28h
004114de  dw 3B2Ch
004114e0  dw 3B30h
004114e2  dw 3B40h
004114e4  dw 3B60h
004114e6  dw 3B68h
004114e8  dw 3B6Ch
004114ea  dw 3B70h
004114ec  dw 3B74h
004114ee  dw 3B78h
004114f0  dw 3B7Ch
004114f2  dw 3B80h
004114f4  dw 3B84h
004114f6  dw 3B88h
004114f8  dw 3BA0h
004114fa  dw 3BC0h
004114fc  dw 3BC8h
004114fe  dw 3BCCh
00411500  dw 3BD0h
00411502  dw 3BD4h
00411504  dw 3BD8h
00411506  dw 3BDCh
00411508  dw 3BE0h
0041150a  dw 3BE4h
0041150c  dw 3BE8h
0041150e  dw 3BF8h
00411510  dw 3C18h
00411512  dw 3C20h
00411514  dw 3C24h
00411516  dw 3C28h
00411518  dw 3C2Ch
0041151a  dw 3C30h
0041151c  dw 3C34h
0041151e  dw 3C38h
00411520  dw 3C3Ch
00411522  dw 3C40h
00411524  dw 3C50h
00411526  dw 3C70h
00411528  dw 3C78h
0041152a  dw 3C7Ch
0041152c  dw 3C80h
0041152e  dw 3C84h
00411530  dw 3C88h
00411532  dw 3C8Ch
00411534  dw 3C90h
00411536  dw 3C94h
00411538  dw 3C98h
0041153a  dw 3CA8h
0041153c  dw 3CC8h
0041153e  dw 3CD0h
00411540  dw 3CD4h
00411542  dw 3CD8h
00411544  dw 3CDCh
00411546  dw 3CE0h
00411548  dw 3CE4h
0041154a  dw 3CE8h
0041154c  dw 3CECh
0041154e  dw 3CF0h
00411550  dw 3D04h
00411552  dw 3D24h
00411554  dw 3D2Ch
00411556  dw 3D30h
00411558  dw 3D34h
0041155a  dw 3D38h
0041155c  dw 3D3Ch
0041155e  dw 3D40h
00411560  dw 3D44h
00411562  dw 3D48h
00411564  dw 3D4Ch
00411566  dw 3D5Ch
00411568  dw 3D7Ch
0041156a  dw 3D84h
0041156c  dw 3D88h
0041156e  dw 3D8Ch
00411570  dw 3D90h
00411572  dw 3D94h
00411574  dw 3D98h
00411576  dw 3D9Ch
00411578  dw 3DA0h
0041157a  dw 3DA4h
0041157c  dw 3DB4h
0041157e  dw 3DD4h
00411580  dw 3DDCh
00411582  dw 3DE0h
00411584  dw 3DE4h
00411586  dw 3DE8h
00411588  dw 3DECh
0041158a  dw 3DF0h
0041158c  dw 3DF4h
0041158e  dw 3DF8h
00411590  dw 3DFCh
00411592  dw 3E0Ch
00411594  dw 3E2Ch
00411596  dw 3E34h
00411598  dw 3E38h
0041159a  dw 3E3Ch
0041159c  dw 3E40h
0041159e  dw 3E44h
004115a0  dw 3E48h
004115a2  dw 3E4Ch
004115a4  dw 3E50h
004115a6  dw 3E54h
004115a8  dw 3E64h
004115aa  dw 3E84h
004115ac  dw 3E8Ch
004115ae  dw 3E90h
004115b0  dw 3E94h
004115b2  dw 3E98h
004115b4  dw 3E9Ch
004115b6  dw 3EA0h
004115b8  dw 3EA4h
004115ba  dw 3EA8h
004115bc  dw 3EACh
004115be  dw 3EBCh
004115c0  dw 3EDCh
004115c2  dw 3EE4h
004115c4  dw 3EE8h
004115c6  dw 3EECh
004115c8  dw 3EF0h
004115ca  dw 3EF4h
004115cc  dw 3EF8h
004115ce  dw 3EFCh
004115d0  dw 3F00h
004115d2  dw 3F04h
004115d4  dw 3F18h
004115d6  dw 3F38h
004115d8  dw 3F40h
004115da  dw 3F44h
004115dc  dw 3F48h
004115de  dw 3F4Ch
004115e0  dw 3F50h
004115e2  dw 3F54h
004115e4  dw 3F58h
004115e6  dw 3F5Ch
004115e8  dw 3F60h
004115ea  dw 3F74h
004115ec  dw 3F94h
004115ee  dw 3F9Ch
004115f0  dw 3FA0h
004115f2  dw 3FA4h
004115f4  dw 3FA8h
004115f6  dw 3FACh
004115f8  dw 3FB0h
004115fa  dw 3FB4h
004115fc  dw 3FB8h
004115fe  dw 3FBCh
00411600  dw 3FD0h
00411602  dw 3FF0h
00411604  dw 3FF8h
00411606  dw 3FFCh
00411608  IMAGE_BASE_RELOCATION 
00411610  dw 3000h
00411612  dw 3004h
00411614  dw 3008h
00411616  dw 300Ch
00411618  dw 3010h
0041161a  dw 3014h
0041161c  dw 3018h
0041161e  dw 3030h
00411620  dw 3050h
00411622  dw 3058h
00411624  dw 305Ch
00411626  dw 3060h
00411628  dw 3064h
0041162a  dw 3068h
0041162c  dw 306Ch
0041162e  dw 3070h
00411630  dw 3074h
00411632  dw 3078h
00411634  dw 3088h
00411636  dw 30A8h
00411638  dw 30B0h
0041163a  dw 30B4h
0041163c  dw 30B8h
0041163e  dw 30BCh
00411640  dw 30C0h
00411642  dw 30C4h
00411644  dw 30C8h
00411646  dw 30CCh
00411648  dw 30D0h
0041164a  dw 30E4h
0041164c  dw 3104h
0041164e  dw 310Ch
00411650  dw 3110h
00411652  dw 3114h
00411654  dw 3118h
00411656  dw 311Ch
00411658  dw 3120h
0041165a  dw 3124h
0041165c  dw 3128h
0041165e  dw 312Ch
00411660  dw 313Ch
00411662  dw 315Ch
00411664  dw 3164h
00411666  dw 3168h
00411668  dw 316Ch
0041166a  dw 3170h
0041166c  dw 3174h
0041166e  dw 3178h
00411670  dw 317Ch
00411672  dw 3180h
00411674  dw 3184h
00411676  dw 3198h
00411678  dw 31B8h
0041167a  dw 31C0h
0041167c  dw 31C4h
0041167e  dw 31C8h
00411680  dw 31CCh
00411682  dw 31D0h
00411684  dw 31D4h
00411686  dw 31D8h
00411688  dw 31DCh
0041168a  dw 31E0h
0041168c  dw 31F8h
0041168e  dw 3218h
00411690  dw 3220h
00411692  dw 3224h
00411694  dw 3228h
00411696  dw 322Ch
00411698  dw 3230h
0041169a  dw 3234h
0041169c  dw 3238h
0041169e  dw 323Ch
004116a0  dw 3240h
004116a2  dw 3254h
004116a4  dw 3274h
004116a6  dw 327Ch
004116a8  dw 3280h
004116aa  dw 3284h
004116ac  dw 3288h
004116ae  dw 328Ch
004116b0  dw 3290h
004116b2  dw 3294h
004116b4  dw 3298h
004116b6  dw 329Ch
004116b8  dw 32B0h
004116ba  dw 32D0h
004116bc  dw 32D8h
004116be  dw 32DCh
004116c0  dw 32E0h
004116c2  dw 32E4h
004116c4  dw 32E8h
004116c6  dw 32ECh
004116c8  dw 32F0h
004116ca  dw 32F4h
004116cc  dw 32F8h
004116ce  dw 3308h
004116d0  dw 3328h
004116d2  dw 3330h
004116d4  dw 3334h
004116d6  dw 3338h
004116d8  dw 333Ch
004116da  dw 3340h
004116dc  dw 3344h
004116de  dw 3348h
004116e0  dw 334Ch
004116e2  dw 3350h
004116e4  dw 3374h
004116e6  dw 3398h
004116e8  dw 33A4h
004116ea  dw 33B8h
004116ec  dw 33C0h
004116ee  dw 33C4h
004116f0  dw 33C8h
004116f2  dw 33CCh
004116f4  dw 33D0h
004116f6  dw 33D4h
004116f8  dw 33D8h
004116fa  dw 33DCh
004116fc  dw 33E0h
004116fe  dw 33EEh
00411700  dw 342Eh
00411702  dw 344Ah
00411704  dw 3461h
00411706  dw 3562h
00411708  dw 356Dh
0041170a  dw 366Eh
0041170c  dw 3886h
0041170e  dw 3A06h
00411710  dw 3A0Ah
00411712  dw 3A0Eh
00411714  dw 3A12h
00411716  dw 3A16h
00411718  dw 3A1Ah
0041171a  dw 3A1Eh
0041171c  dw 3A22h
0041171e  dw 3A26h
00411720  dw 3A2Ah
00411722  dw 3A2Eh
00411724  dw 3A32h
00411726  dw 3A36h
00411728  dw 3A3Ah
0041172a  dw 3A3Eh
0041172c  dw 3A42h
0041172e  dw 3A46h
00411730  dw 3A4Ah
00411732  dw 3BA7h
00411734  dw 3BAEh
00411736  dw 3C67h
00411738  dw 3ECEh
0041173a  dw 3EE6h
0041173c  dw 3EEBh
0041173e  dw 3EF7h
00411740  dw 3F1Ah
00411742  dw 3F47h
00411744  dw 3F4Ch
00411746  dw 3F66h
00411748  dw 3F8Bh
0041174a  dw 3FBDh
0041174c  dw 3FF7h
0041174e  dw 0h
00411750  IMAGE_BASE_RELOCATION 
00411758  dw 3001h
0041175a  dw 3027h
0041175c  dw 3043h
0041175e  dw 3062h
00411760  dw 3074h
00411762  dw 309Eh
00411764  dw 30B2h
00411766  dw 30E3h
00411768  dw 30F2h
0041176a  dw 310Ch
0041176c  dw 311Eh
0041176e  dw 3158h
00411770  dw 3178h
00411772  dw 31A1h
00411774  dw 320Dh
00411776  dw 3238h
00411778  dw 3251h
0041177a  dw 325Eh
0041177c  dw 3277h
0041177e  dw 3286h
00411780  dw 329Fh
00411782  dw 32BAh
00411784  dw 32F4h
00411786  dw 33C7h
00411788  dw 3407h
0041178a  dw 340Ch
0041178c  dw 3414h
0041178e  dw 343Eh
00411790  dw 344Fh
00411792  dw 3458h
00411794  dw 350Dh
00411796  dw 351Bh
00411798  dw 3538h
0041179a  dw 3541h
0041179c  dw 35CAh
0041179e  dw 35F9h
004117a0  dw 3688h
004117a2  dw 36C2h
004117a4  dw 3708h
004117a6  dw 371Fh
004117a8  dw 3741h
004117aa  dw 374Fh
004117ac  dw 3756h
004117ae  dw 376Eh
004117b0  dw 3775h
004117b2  dw 3788h
004117b4  dw 37A0h
004117b6  dw 37BCh
004117b8  dw 37C3h
004117ba  dw 37CCh
004117bc  dw 3807h
004117be  dw 3825h
004117c0  dw 3850h
004117c2  dw 385Fh
004117c4  dw 3873h
004117c6  dw 38D6h
004117c8  dw 38DDh
004117ca  dw 397Dh
004117cc  dw 39B0h
004117ce  dw 39CAh
004117d0  dw 39D9h
004117d2  dw 3A95h
004117d4  dw 3AA7h
004117d6  dw 3AF1h
004117d8  dw 3B03h
004117da  dw 3B17h
004117dc  dw 3B63h
004117de  dw 3B8Fh
004117e0  dw 3BC4h
004117e2  dw 3BD3h
004117e4  dw 3BE2h
004117e6  dw 3C04h
004117e8  dw 3C16h
004117ea  dw 3C67h
004117ec  dw 3C75h
004117ee  dw 3C84h
004117f0  dw 3C8Eh
004117f2  dw 3C96h
004117f4  dw 3CA5h
004117f6  dw 3CAFh
004117f8  dw 3CB4h
004117fa  dw 3CBAh
004117fc  dw 3CBFh
004117fe  dw 3CC5h
00411800  dw 3CCAh
00411802  dw 3CD0h
00411804  dw 3CD7h
00411806  dw 3CDDh
00411808  dw 3CE2h
0041180a  dw 3CE8h
0041180c  dw 3CEDh
0041180e  dw 3CF3h
00411810  dw 3CF8h
00411812  dw 3CFEh
00411814  dw 3D0Bh
00411816  dw 3D29h
00411818  dw 3D32h
0041181a  dw 3D3Eh
0041181c  dw 3D43h
0041181e  dw 3D4Ch
00411820  dw 3D58h
00411822  dw 3D5Dh
00411824  dw 3D66h
00411826  dw 3D6Fh
00411828  dw 3D78h
0041182a  dw 3D81h
0041182c  dw 3D8Ah
0041182e  dw 3DB0h
00411830  dw 3DB9h
00411832  dw 3DC2h
00411834  dw 3DCBh
00411836  dw 3DD0h
00411838  dw 3E0Ah
0041183a  dw 3E2Ah
0041183c  dw 3E54h
0041183e  dw 3E6Eh
00411840  dw 3E8Ch
00411842  dw 3F10h
00411844  dw 3F19h
00411846  dw 3FD4h
00411848  dw 3FEAh
0041184a  dw 0h
0041184c  IMAGE_BASE_RELOCATION 
00411854  dw 3013h
00411856  dw 3021h
00411858  dw 303Ch
0041185a  dw 3045h
0041185c  dw 3060h
0041185e  dw 3073h
00411860  dw 3086h
00411862  dw 308Fh
00411864  dw 30AAh
00411866  dw 30BDh
00411868  dw 30C6h
0041186a  dw 30E5h
0041186c  dw 30F3h
0041186e  dw 3112h
00411870  dw 312Ah
00411872  dw 3133h
00411874  dw 3147h
00411876  dw 3155h
00411878  dw 3169h
0041187a  dw 3187h
0041187c  dw 31A9h
0041187e  dw 31B8h
00411880  dw 31C6h
00411882  dw 31E9h
00411884  dw 320Bh
00411886  dw 321Ah
00411888  dw 322Ah
0041188a  dw 3232h
0041188c  dw 3247h
0041188e  dw 324Fh
00411890  dw 326Ch
00411892  dw 3279h
00411894  dw 3348h
00411896  dw 3380h
00411898  dw 3387h
0041189a  dw 3394h
0041189c  dw 339Bh
0041189e  dw 33B5h
004118a0  dw 33E2h
004118a2  dw 3402h
004118a4  dw 3412h
004118a6  dw 341Dh
004118a8  dw 3423h
004118aa  dw 342Bh
004118ac  dw 3430h
004118ae  dw 349Ch
004118b0  dw 35A0h
004118b2  dw 35A4h
004118b4  dw 35A8h
004118b6  dw 35ACh
004118b8  dw 35B0h
004118ba  dw 35B4h
004118bc  dw 35B8h
004118be  dw 35BCh
004118c0  dw 35C0h
004118c2  dw 35C4h
004118c4  dw 35C8h
004118c6  dw 35CCh
004118c8  dw 35D0h
004118ca  dw 35D4h
004118cc  dw 35D8h
004118ce  dw 35DCh
004118d0  dw 35E0h
004118d2  dw 35E4h
004118d4  dw 35E8h
004118d6  dw 35ECh
004118d8  dw 35F0h
004118da  dw 35F4h
004118dc  dw 35F8h
004118de  dw 35FCh
004118e0  dw 3600h
004118e2  dw 3604h
004118e4  dw 3608h
004118e6  dw 360Ch
004118e8  dw 3610h
004118ea  dw 3614h
004118ec  dw 3618h
004118ee  dw 361Ch
004118f0  dw 3620h
004118f2  dw 3624h
004118f4  dw 3628h
004118f6  dw 362Ch
004118f8  dw 3630h
004118fa  dw 3634h
004118fc  dw 3638h
004118fe  dw 363Ch
00411900  dw 3640h
00411902  dw 3644h
00411904  dw 3648h
00411906  dw 364Ch
00411908  dw 3650h
0041190a  dw 3654h
0041190c  dw 3658h
0041190e  dw 365Ch
00411910  dw 3660h
00411912  dw 3664h
00411914  dw 3668h
00411916  dw 366Ch
00411918  dw 3670h
0041191a  dw 3674h
0041191c  dw 3678h
0041191e  dw 367Ch
00411920  dw 3680h
00411922  dw 3684h
00411924  dw 368Ch
00411926  dw 3690h
00411928  dw 3698h
0041192a  dw 369Ch
0041192c  dw 36A4h
0041192e  dw 36A8h
00411930  dw 36B0h
00411932  dw 36B4h
00411934  dw 36BCh
00411936  dw 36C0h
00411938  dw 36C8h
0041193a  dw 36CCh
0041193c  dw 36D4h
0041193e  dw 36D8h
00411940  dw 36E0h
00411942  dw 36E4h
00411944  dw 36ECh
00411946  dw 36F0h
00411948  dw 36F8h
0041194a  dw 36FCh
0041194c  dw 3704h
0041194e  dw 3708h
00411950  dw 3710h
00411952  dw 3714h
00411954  dw 371Ch
00411956  dw 3720h
00411958  dw 3728h
0041195a  dw 372Ch
0041195c  dw 3734h
0041195e  dw 3738h
00411960  dw 3740h
00411962  dw 3744h
00411964  dw 374Ch
00411966  dw 3750h
00411968  dw 3758h
0041196a  dw 375Ch
0041196c  dw 3764h
0041196e  dw 3768h
00411970  dw 3770h
00411972  dw 3774h
00411974  dw 377Ch
00411976  dw 3780h
00411978  dw 3788h
0041197a  dw 378Ch
0041197c  dw 3794h
0041197e  dw 3798h
00411980  dw 37A0h
00411982  dw 37A4h
00411984  dw 37ACh
00411986  dw 37B0h
00411988  dw 37B8h
0041198a  dw 37BCh
0041198c  dw 37C4h
0041198e  dw 37C8h
00411990  dw 37D0h
00411992  dw 37D4h
00411994  dw 37DCh
00411996  dw 37E0h
00411998  dw 37E8h
0041199a  dw 37ECh
0041199c  dw 37F4h
0041199e  dw 37F8h
004119a0  dw 3800h
004119a2  dw 3804h
004119a4  dw 380Ch
004119a6  dw 3810h
004119a8  dw 3818h
004119aa  dw 381Ch
004119ac  dw 3824h
004119ae  dw 3828h
004119b0  dw 3830h
004119b2  dw 3834h
004119b4  dw 383Ch
004119b6  dw 3840h
004119b8  dw 3848h
004119ba  dw 384Ch
004119bc  dw 3854h
004119be  dw 3858h
004119c0  dw 3860h
004119c2  dw 3864h
004119c4  dw 38F1h
004119c6  dw 391Dh
004119c8  dw 392Fh
004119ca  dw 3933h
004119cc  dw 3937h
004119ce  dw 393Bh
004119d0  dw 393Fh
004119d2  dw 3978h
004119d4  dw 399Bh
004119d6  dw 39C4h
004119d8  dw 3A0Eh
004119da  dw 3A69h
004119dc  dw 3A77h
004119de  dw 3A95h
004119e0  dw 3AA6h
004119e2  dw 3ABAh
004119e4  dw 3AEBh
004119e6  dw 3E07h
004119e8  dw 3E28h
004119ea  dw 3EB5h
004119ec  dw 3ECAh
004119ee  dw 3FBFh
004119f0  IMAGE_BASE_RELOCATION 
004119f8  dw 3048h
004119fa  dw 306Dh
004119fc  dw 30F3h
004119fe  dw 313Bh
00411a00  dw 3147h
00411a02  dw 3152h
00411a04  dw 3166h
00411a06  dw 3171h
00411a08  dw 317Bh
00411a0a  dw 3186h
00411a0c  dw 3190h
00411a0e  dw 319Ah
00411a10  dw 31A5h
00411a12  dw 31AFh
00411a14  dw 31BAh
00411a16  dw 31C4h
00411a18  dw 31CFh
00411a1a  dw 31D9h
00411a1c  dw 31E4h
00411a1e  dw 31EEh
00411a20  dw 31F9h
00411a22  dw 3203h
00411a24  dw 320Dh
00411a26  dw 3217h
00411a28  dw 3221h
00411a2a  dw 322Bh
00411a2c  dw 3235h
00411a2e  dw 323Fh
00411a30  dw 3249h
00411a32  dw 3253h
00411a34  dw 3265h
00411a36  dw 327Bh
00411a38  dw 3287h
00411a3a  dw 328Fh
00411a3c  dw 3299h
00411a3e  dw 32A4h
00411a40  dw 32ACh
00411a42  dw 32B1h
00411a44  dw 32D7h
00411a46  dw 32F6h
00411a48  dw 3303h
00411a4a  dw 330Fh
00411a4c  dw 331Ch
00411a4e  dw 332Eh
00411a50  dw 333Bh
00411a52  dw 3347h
00411a54  dw 3354h
00411a56  dw 3366h
00411a58  dw 3373h
00411a5a  dw 337Fh
00411a5c  dw 338Ch
00411a5e  dw 339Eh
00411a60  dw 33A4h
00411a62  dw 33ACh
00411a64  dw 33B4h
00411a66  dw 33BCh
00411a68  dw 33C4h
00411a6a  dw 33CCh
00411a6c  dw 33D4h
00411a6e  dw 33DCh
00411a70  dw 33E4h
00411a72  dw 33ECh
00411a74  dw 33F4h
00411a76  dw 3403h
00411a78  dw 340Fh
00411a7a  dw 341Ch
00411a7c  dw 342Eh
00411a7e  dw 3467h
00411a80  dw 3473h
00411a82  dw 347Ah
00411a84  dw 3484h
00411a86  dw 348Fh
00411a88  dw 34A1h
00411a8a  dw 34B2h
00411a8c  dw 34B8h
00411a8e  dw 34D8h
00411a90  dw 34E0h
00411a92  dw 34E4h
00411a94  dw 34E8h
00411a96  dw 34ECh
00411a98  dw 34F0h
00411a9a  dw 34F4h
00411a9c  dw 34F8h
00411a9e  dw 34FCh
00411aa0  dw 3500h
00411aa2  dw 3514h
00411aa4  dw 3534h
00411aa6  dw 353Ch
00411aa8  dw 3540h
00411aaa  dw 3544h
00411aac  dw 3548h
00411aae  dw 354Ch
00411ab0  dw 3550h
00411ab2  dw 3554h
00411ab4  dw 3558h
00411ab6  dw 355Ch
00411ab8  dw 3570h
00411aba  dw 3590h
00411abc  dw 3598h
00411abe  dw 359Ch
00411ac0  dw 35A0h
00411ac2  dw 35A4h
00411ac4  dw 35A8h
00411ac6  dw 35ACh
00411ac8  dw 35B0h
00411aca  dw 35B4h
00411acc  dw 35B8h
00411ace  dw 35C8h
00411ad0  dw 35E8h
00411ad2  dw 35F0h
00411ad4  dw 35F4h
00411ad6  dw 35F8h
00411ad8  dw 35FCh
00411ada  dw 3600h
00411adc  dw 3604h
00411ade  dw 3608h
00411ae0  dw 360Ch
00411ae2  dw 3610h
00411ae4  dw 3620h
00411ae6  dw 3640h
00411ae8  dw 3648h
00411aea  dw 364Ch
00411aec  dw 3650h
00411aee  dw 3654h
00411af0  dw 3658h
00411af2  dw 365Ch
00411af4  dw 3660h
00411af6  dw 3664h
00411af8  dw 3668h
00411afa  dw 3678h
00411afc  dw 3698h
00411afe  dw 36A0h
00411b00  dw 36A4h
00411b02  dw 36A8h
00411b04  dw 36ACh
00411b06  dw 36B0h
00411b08  dw 36B4h
00411b0a  dw 36B8h
00411b0c  dw 36BCh
00411b0e  dw 36C0h
00411b10  dw 36D0h
00411b12  dw 36F0h
00411b14  dw 36F8h
00411b16  dw 36FCh
00411b18  dw 3700h
00411b1a  dw 3704h
00411b1c  dw 3708h
00411b1e  dw 370Ch
00411b20  dw 3710h
00411b22  dw 3714h
00411b24  dw 3718h
00411b26  dw 3728h
00411b28  dw 3748h
00411b2a  dw 3750h
00411b2c  dw 3754h
00411b2e  dw 3758h
00411b30  dw 375Ch
00411b32  dw 3760h
00411b34  dw 3764h
00411b36  dw 3768h
00411b38  dw 376Ch
00411b3a  dw 3770h
00411b3c  dw 3788h
00411b3e  dw 37A8h
00411b40  dw 37B0h
00411b42  dw 37B4h
00411b44  dw 37B8h
00411b46  dw 37BCh
00411b48  dw 37C0h
00411b4a  dw 37C4h
00411b4c  dw 37C8h
00411b4e  dw 37CCh
00411b50  dw 37D0h
00411b52  dw 37D4h
00411b54  dw 37D8h
00411b56  dw 37DCh
00411b58  dw 37E0h
00411b5a  dw 37ECh
00411b5c  dw 380Ch
00411b5e  dw 3814h
00411b60  dw 3818h
00411b62  dw 381Ch
00411b64  dw 3820h
00411b66  dw 3824h
00411b68  dw 3828h
00411b6a  dw 382Ch
00411b6c  dw 3830h
00411b6e  dw 3834h
00411b70  dw 3844h
00411b72  dw 3854h
00411b74  dw 3860h
00411b76  dw 3864h
00411b78  dw 386Ch
00411b7a  dw 3870h
00411b7c  dw 3874h
00411b7e  dw 3878h
00411b80  dw 387Ch
00411b82  dw 3880h
00411b84  dw 3884h
00411b86  dw 3888h
00411b88  dw 388Ch
00411b8a  dw 3890h
00411b8c  dw 3894h
00411b8e  dw 3898h
00411b90  dw 38A2h
00411b92  dw 38A6h
00411b94  dw 38B8h
00411b96  dw 38C9h
00411b98  dw 38CDh
00411b9a  dw 38E0h
00411b9c  dw 38F5h
00411b9e  dw 3914h
00411ba0  dw 3920h
00411ba2  dw 3924h
00411ba4  dw 3934h
00411ba6  dw 393Ch
00411ba8  dw 3940h
00411baa  dw 3944h
00411bac  dw 3948h
00411bae  dw 394Ch
00411bb0  dw 3950h
00411bb2  dw 3954h
00411bb4  dw 3958h
00411bb6  dw 395Ch
00411bb8  dw 3960h
00411bba  dw 3964h
00411bbc  dw 3968h
00411bbe  dw 396Ch
00411bc0  dw 3970h
00411bc2  dw 3974h
00411bc4  dw 3978h
00411bc6  dw 397Ch
00411bc8  dw 3980h
00411bca  dw 3984h
00411bcc  dw 3988h
00411bce  dw 398Ch
00411bd0  dw 3990h
00411bd2  dw 3994h
00411bd4  dw 3998h
00411bd6  dw 399Ch
00411bd8  dw 39A0h
00411bda  dw 39A4h
00411bdc  dw 39A8h
00411bde  dw 39ACh
00411be0  dw 39B0h
00411be2  dw 39B4h
00411be4  dw 39B8h
00411be6  dw 39BCh
00411be8  dw 39C0h
00411bea  dw 39C4h
00411bec  dw 39C8h
00411bee  dw 39CCh
00411bf0  dw 39DAh
00411bf2  dw 39ECh
00411bf4  dw 39FAh
00411bf6  dw 39FEh
00411bf8  dw 3A10h
00411bfa  dw 3A29h
00411bfc  dw 3A34h
00411bfe  dw 3A44h
00411c00  dw 3A54h
00411c02  dw 3A5Ch
00411c04  dw 3A60h
00411c06  dw 3A64h
00411c08  dw 3A68h
00411c0a  dw 3A6Ch
00411c0c  dw 3A70h
00411c0e  dw 3A74h
00411c10  dw 3A78h
00411c12  dw 3A7Ch
00411c14  dw 3A80h
00411c16  dw 3A84h
00411c18  dw 3A88h
00411c1a  dw 3A8Ch
00411c1c  dw 3A90h
00411c1e  dw 3A94h
00411c20  dw 3A98h
00411c22  dw 3A9Ch
00411c24  dw 3AA0h
00411c26  dw 3AA4h
00411c28  dw 3AA8h
00411c2a  dw 3AACh
00411c2c  dw 3AB0h
00411c2e  dw 3AB4h
00411c30  dw 3AB8h
00411c32  dw 3ABCh
00411c34  dw 3AC0h
00411c36  dw 3AC4h
00411c38  dw 3AC8h
00411c3a  dw 3ACCh
00411c3c  dw 3AD0h
00411c3e  dw 3AD4h
00411c40  dw 3AD8h
00411c42  dw 3ADCh
00411c44  dw 3AE0h
00411c46  dw 3AE4h
00411c48  dw 3AE8h
00411c4a  dw 3AECh
00411c4c  dw 3AF0h
00411c4e  dw 3AF4h
00411c50  dw 3AF8h
00411c52  dw 3AFCh
00411c54  dw 3B00h
00411c56  dw 3B10h
00411c58  dw 3B21h
00411c5a  dw 3B25h
00411c5c  dw 3B38h
00411c5e  dw 3B58h
00411c60  dw 3B60h
00411c62  dw 3B64h
00411c64  dw 3B68h
00411c66  dw 3B6Ch
00411c68  dw 3B70h
00411c6a  dw 3B74h
00411c6c  dw 3B78h
00411c6e  dw 3B7Ch
00411c70  dw 3B80h
00411c72  dw 3B84h
00411c74  dw 3B88h
00411c76  dw 3B8Ch
00411c78  dw 3B90h
00411c7a  dw 3B9Ch
00411c7c  dw 3BBCh
00411c7e  dw 3BC4h
00411c80  dw 3BC8h
00411c82  dw 3BCCh
00411c84  dw 3BD0h
00411c86  dw 3BD4h
00411c88  dw 3BD8h
00411c8a  dw 3BDCh
00411c8c  dw 3BE0h
00411c8e  dw 3BE4h
00411c90  dw 3BE8h
00411c92  dw 3BECh
00411c94  dw 3BF0h
00411c96  dw 3BF4h
00411c98  dw 3C08h
00411c9a  dw 3C28h
00411c9c  dw 3C30h
00411c9e  dw 3C34h
00411ca0  dw 3C38h
00411ca2  dw 3C3Ch
00411ca4  dw 3C40h
00411ca6  dw 3C44h
00411ca8  dw 3C48h
00411caa  dw 3C4Ch
00411cac  dw 3C50h
00411cae  dw 3C54h
00411cb0  dw 3C58h
00411cb2  dw 3C5Ch
00411cb4  dw 3C60h
00411cb6  dw 3C7Ch
00411cb8  dw 3C8Bh
00411cba  dw 3CCCh
00411cbc  dw 3CE6h
00411cbe  dw 3D01h
00411cc0  dw 3D19h
00411cc2  dw 3D1Eh
00411cc4  dw 3D82h
00411cc6  dw 3DF8h
00411cc8  dw 3E1Bh
00411cca  dw 3E35h
00411ccc  dw 3E47h
00411cce  dw 3E71h
00411cd0  dw 3ED1h
00411cd2  dw 3F0Eh
00411cd4  dw 3F93h
00411cd6  dw 3FDDh
00411cd8  IMAGE_BASE_RELOCATION 
00411ce0  dw 3009h
00411ce2  dw 30B4h
00411ce4  dw 30E3h
00411ce6  dw 3127h
00411ce8  dw 312Eh
00411cea  dw 3145h
00411cec  dw 3191h
00411cee  dw 31E5h
00411cf0  dw 3200h
00411cf2  dw 32BCh
00411cf4  dw 32D2h
00411cf6  dw 3321h
00411cf8  dw 333Eh
00411cfa  dw 336Ah
00411cfc  dw 3383h
00411cfe  dw 33A8h
00411d00  dw 33FFh
00411d02  dw 344Eh
00411d04  dw 3457h
00411d06  dw 3465h
00411d08  dw 34B7h
00411d0a  dw 351Fh
00411d0c  dw 356Ch
00411d0e  dw 3592h
00411d10  dw 35BBh
00411d12  dw 35F4h
00411d14  dw 360Ah
00411d16  dw 3681h
00411d18  dw 369Eh
00411d1a  dw 36D8h
00411d1c  dw 3704h
00411d1e  dw 373Bh
00411d20  dw 37E5h
00411d22  dw 3820h
00411d24  dw 3868h
00411d26  dw 38C4h
00411d28  dw 38D6h
00411d2a  dw 38F3h
00411d2c  dw 3922h
00411d2e  dw 3938h
00411d30  dw 3980h
00411d32  dw 399Dh
00411d34  dw 39D1h
00411d36  dw 39EBh
00411d38  dw 3A2Fh
00411d3a  dw 3A4Ch
00411d3c  dw 3AB1h
00411d3e  dw 3ACFh
00411d40  dw 3B0Eh
00411d42  dw 3B33h
00411d44  dw 3B5Bh
00411d46  dw 3B6Dh
00411d48  dw 3B8Ah
00411d4a  dw 3BB3h
00411d4c  dw 3BE4h
00411d4e  dw 3C47h
00411d50  dw 3C6Eh
00411d52  dw 3C9Dh
00411d54  dw 3CB3h
00411d56  dw 3D12h
00411d58  dw 3D2Fh
00411d5a  dw 3D64h
00411d5c  dw 3DB5h
00411d5e  dw 3E04h
00411d60  dw 3E60h
00411d62  dw 3ED4h
00411d64  dw 3F05h
00411d66  dw 3F21h
00411d68  dw 3F6Ch
00411d6a  dw 3F84h
00411d6c  IMAGE_BASE_RELOCATION 
00411d74  dw 3050h
00411d76  dw 3089h
00411d78  dw 311Dh
00411d7a  dw 3135h
00411d7c  dw 31CDh
00411d7e  dw 31E5h
00411d80  dw 3228h
00411d82  dw 3329h
00411d84  dw 33D2h
00411d86  dw 33D9h
00411d88  dw 347Dh
00411d8a  dw 3484h
00411d8c  dw 34B6h
00411d8e  dw 34BDh
00411d90  dw 3529h
00411d92  dw 3535h
00411d94  dw 3544h
00411d96  dw 35A4h
00411d98  dw 35A9h
00411d9a  dw 35D0h
00411d9c  dw 35D8h
00411d9e  dw 35E7h
00411da0  dw 362Ch
00411da2  dw 3631h
00411da4  dw 3650h
00411da6  dw 3661h
00411da8  dw 371Dh
00411daa  dw 3724h
00411dac  dw 3808h
00411dae  dw 382Bh
00411db0  dw 395Ah
00411db2  dw 397Bh
00411db4  dw 397Fh
00411db6  dw 3983h
00411db8  dw 3987h
00411dba  dw 398Bh
00411dbc  dw 398Fh
00411dbe  dw 3993h
00411dc0  dw 3997h
00411dc2  dw 399Bh
00411dc4  dw 399Fh
00411dc6  dw 39A3h
00411dc8  dw 39A7h
00411dca  dw 39ABh
00411dcc  dw 39AFh
00411dce  dw 39B3h
00411dd0  dw 39B7h
00411dd2  dw 39BBh
00411dd4  dw 39BFh
00411dd6  dw 39C3h
00411dd8  dw 39C7h
00411dda  dw 39CBh
00411ddc  dw 3A98h
00411dde  dw 3ABCh
00411de0  dw 3AE0h
00411de2  dw 3BDEh
00411de4  dw 3BE6h
00411de6  dw 3BF3h
00411de8  dw 3BFFh
00411dea  dw 3C0Eh
00411dec  dw 3C3Eh
00411dee  dw 3C43h
00411df0  dw 3C55h
00411df2  dw 3C73h
00411df4  dw 3C7Fh
00411df6  dw 3C8Ah
00411df8  dw 3C94h
00411dfa  dw 3CA3h
00411dfc  dw 3CADh
00411dfe  dw 3CC0h
00411e00  dw 3CCCh
00411e02  dw 3CE6h
00411e04  dw 3CF2h
00411e06  dw 3CF7h
00411e08  dw 3D01h
00411e0a  dw 3D13h
00411e0c  dw 3D26h
00411e0e  dw 3D2Eh
00411e10  dw 3D38h
00411e12  dw 3D44h
00411e14  dw 3D4Eh
00411e16  dw 3D55h
00411e18  dw 3D5Fh
00411e1a  dw 3D66h
00411e1c  dw 3D70h
00411e1e  dw 3D77h
00411e20  dw 3D81h
00411e22  dw 3D88h
00411e24  dw 3D92h
00411e26  dw 3DB7h
00411e28  dw 3DC3h
00411e2a  dw 3DCAh
00411e2c  dw 3DD5h
00411e2e  dw 3DE7h
00411e30  dw 3DFAh
00411e32  dw 3E1Fh
00411e34  dw 3E2Bh
00411e36  dw 3E32h
00411e38  dw 3E3Dh
00411e3a  dw 3E4Fh
00411e3c  dw 3E62h
00411e3e  dw 3E73h
00411e40  dw 3E78h
00411e42  dw 3EC6h
00411e44  dw 3FC3h
00411e46  dw 3FC7h
00411e48  dw 3FCBh
00411e4a  dw 3FCFh
00411e4c  dw 3FD3h
00411e4e  dw 3FD7h
00411e50  dw 3FDBh
00411e52  dw 3FDFh
00411e54  dw 3FE3h
00411e56  dw 3FE7h
00411e58  IMAGE_BASE_RELOCATION 
00411e60  dw 308Bh
00411e62  dw 3097h
00411e64  dw 30A4h
00411e66  dw 30B6h
00411e68  dw 30C3h
00411e6a  dw 30D6h
00411e6c  dw 30E8h
00411e6e  dw 30ECh
00411e70  dw 30F0h
00411e72  dw 30F4h
00411e74  dw 30F8h
00411e76  dw 30FCh
00411e78  dw 3100h
00411e7a  dw 3104h
00411e7c  dw 3108h
00411e7e  dw 310Ch
00411e80  dw 3110h
00411e82  dw 3114h
00411e84  dw 3118h
00411e86  dw 311Ch
00411e88  dw 3120h
00411e8a  dw 3124h
00411e8c  dw 3128h
00411e8e  dw 312Ch
00411e90  dw 3130h
00411e92  dw 3134h
00411e94  dw 3138h
00411e96  dw 313Ch
00411e98  dw 3140h
00411e9a  dw 3144h
00411e9c  dw 3148h
00411e9e  dw 314Ch
00411ea0  dw 3150h
00411ea2  dw 3154h
00411ea4  dw 3158h
00411ea6  dw 3160h
00411ea8  dw 316Bh
00411eaa  dw 0h
00411eac  IMAGE_BASE_RELOCATION 
00411eb4  dw 3018h
00411eb6  dw 301Ch
00411eb8  dw 3020h
00411eba  dw 30B8h
00411ebc  dw 30BCh
00411ebe  dw 30C0h
00411ec0  dw 30C4h
00411ec2  dw 3100h
00411ec4  dw 3128h
00411ec6  dw 312Ch
00411ec8  dw 3130h
00411eca  dw 3134h
00411ecc  dw 3138h
00411ece  dw 313Ch
00411ed0  dw 3140h
00411ed2  dw 3144h
00411ed4  dw 3148h
00411ed6  dw 314Ch
00411ed8  dw 3150h
00411eda  dw 3154h
00411edc  dw 3158h
00411ede  dw 315Ch
00411ee0  dw 3160h
00411ee2  dw 3164h
00411ee4  dw 3168h
00411ee6  dw 316Ch
00411ee8  dw 3170h
00411eea  dw 3174h
00411eec  dw 3178h
00411eee  dw 317Ch
00411ef0  dw 3180h
00411ef2  dw 3184h
00411ef4  dw 3188h
00411ef6  dw 318Ch
00411ef8  dw 3190h
00411efa  dw 3194h
00411efc  dw 3198h
00411efe  dw 319Ch
00411f00  dw 31A0h
00411f02  dw 31A4h
00411f04  dw 31A8h
00411f06  dw 31ACh
00411f08  dw 31B0h
00411f0a  dw 31B4h
00411f0c  dw 31B8h
00411f0e  dw 31BCh
00411f10  dw 31C0h
00411f12  dw 31C4h
00411f14  dw 3200h
00411f16  dw 3208h
00411f18  dw 3210h
00411f1a  dw 3218h
00411f1c  dw 3220h
00411f1e  dw 3228h
00411f20  dw 3230h
00411f22  dw 3238h
00411f24  dw 3240h
00411f26  dw 3248h
00411f28  dw 3250h
00411f2a  dw 3258h
00411f2c  dw 3260h
00411f2e  dw 3268h
00411f30  dw 3270h
00411f32  dw 3278h
00411f34  dw 3280h
00411f36  dw 3288h
00411f38  dw 3290h
00411f3a  dw 3298h
00411f3c  dw 32A0h
00411f3e  dw 32A8h
00411f40  dw 32B4h
00411f42  dw 32B8h
00411f44  dw 32BCh
00411f46  dw 32C0h
00411f48  dw 32C4h
00411f4a  dw 32C8h
00411f4c  dw 32CCh
00411f4e  dw 32D0h
00411f50  dw 32D4h
00411f52  dw 32D8h
00411f54  dw 32DCh
00411f56  dw 32E0h
00411f58  dw 32E4h
00411f5a  dw 32E8h
00411f5c  dw 32ECh
00411f5e  dw 32F0h
00411f60  dw 32F4h
00411f62  dw 32F8h
00411f64  dw 32FCh
00411f66  dw 3300h
00411f68  dw 3304h
00411f6a  dw 3308h
00411f6c  dw 330Ch
00411f6e  dw 3310h
00411f70  dw 3314h
00411f72  dw 3318h
00411f74  dw 331Ch
00411f76  dw 3320h
00411f78  dw 3324h
00411f7a  dw 3328h
00411f7c  dw 332Ch
00411f7e  dw 3330h
00411f80  dw 3334h
00411f82  dw 3338h
00411f84  dw 333Ch
00411f86  dw 3340h
00411f88  dw 3344h
00411f8a  dw 3348h
00411f8c  dw 334Ch
00411f8e  dw 3350h
00411f90  dw 3354h
00411f92  dw 3358h
00411f94  dw 335Ch
00411f96  dw 3360h
00411f98  dw 3364h
00411f9a  dw 3368h
00411f9c  dw 336Ch
00411f9e  dw 3370h
00411fa0  dw 3374h
00411fa2  dw 3378h
00411fa4  dw 337Ch
00411fa6  dw 3380h
00411fa8  dw 3384h
00411faa  dw 3388h
00411fac  dw 338Ch
00411fae  dw 3390h
00411fb0  dw 3394h
00411fb2  dw 3398h
00411fb4  dw 339Ch
00411fb6  dw 33A0h
00411fb8  dw 33A4h
00411fba  dw 33A8h
00411fbc  dw 33ACh
00411fbe  dw 33B0h
00411fc0  dw 33B4h
00411fc2  dw 33B8h
00411fc4  dw 33BCh
00411fc6  dw 33C0h
00411fc8  dw 33C4h
00411fca  dw 33C8h
00411fcc  dw 33CCh
00411fce  dw 33D0h
00411fd0  dw 33D4h
00411fd2  dw 33D8h
00411fd4  dw 33DCh
00411fd6  dw 33E0h
00411fd8  dw 33E4h
00411fda  dw 33E8h
00411fdc  dw 33ECh
00411fde  dw 33F0h
00411fe0  dw 33F4h
00411fe2  dw 33F8h
00411fe4  dw 33FCh
00411fe6  dw 3400h
00411fe8  dw 3404h
00411fea  dw 3408h
00411fec  dw 340Ch
00411fee  dw 3410h
00411ff0  dw 3414h
00411ff2  dw 3418h
00411ff4  dw 341Ch
00411ff6  dw 3420h
00411ff8  dw 3424h
00411ffa  dw 3428h
00411ffc  dw 342Ch
00411ffe  dw 3430h
00412000  dw 3434h
00412002  dw 3438h
00412004  dw 343Ch
00412006  dw 3440h
00412008  dw 3444h
0041200a  dw 3448h
0041200c  dw 344Ch
0041200e  dw 3450h
00412010  dw 3454h
00412012  dw 3458h
00412014  dw 345Ch
00412016  dw 3460h
00412018  dw 0h
0041201a  dw 0h
; undefined 484 bytes at 0041201c
00413000  IMAGE_RESOURCE_DIRECTORY 
00413010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413038  IMAGE_RESOURCE_DIRECTORY 
00413048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413050  IMAGE_RESOURCE_DIRECTORY 
00413060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413068  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413070  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413080  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413088  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413090  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413098  IMAGE_RESOURCE_DIRECTORY 
004130a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004130b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004130b8  IMAGE_RESOURCE_DIRECTORY 
004130c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004130d0  IMAGE_RESOURCE_DIRECTORY 
004130e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004130e8  IMAGE_RESOURCE_DIRECTORY 
004130f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413100  IMAGE_RESOURCE_DIRECTORY 
00413110  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413118  IMAGE_RESOURCE_DIRECTORY 
00413128  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413130  IMAGE_RESOURCE_DIRECTORY 
00413140  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413148  IMAGE_RESOURCE_DIRECTORY 
00413158  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413160  IMAGE_RESOURCE_DIRECTORY 
00413170  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413178  IMAGE_RESOURCE_DIRECTORY 
00413188  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413190  IMAGE_RESOURCE_DIRECTORY 
004131a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004131a8  IMAGE_RESOURCE_DIRECTORY 
004131b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004131c0  IMAGE_RESOURCE_DIRECTORY 
004131d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004131d8  IMAGE_RESOURCE_DIRECTORY 
004131e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004131f0  IMAGE_RESOURCE_DIRECTORY 
00413200  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00413208  IMAGE_RESOURCE_DATA_ENTRY 
00413218  IMAGE_RESOURCE_DATA_ENTRY 
00413228  IMAGE_RESOURCE_DATA_ENTRY 
00413238  IMAGE_RESOURCE_DATA_ENTRY 
00413248  IMAGE_RESOURCE_DATA_ENTRY 
00413258  IMAGE_RESOURCE_DATA_ENTRY 
00413268  IMAGE_RESOURCE_DATA_ENTRY 
00413278  IMAGE_RESOURCE_DATA_ENTRY 
00413288  IMAGE_RESOURCE_DATA_ENTRY 
00413298  IMAGE_RESOURCE_DATA_ENTRY 
004132a8  IMAGE_RESOURCE_DATA_ENTRY 
004132b8  IMAGE_RESOURCE_DATA_ENTRY 
004132c8  IMAGE_RESOURCE_DIR_STRING_U_12 
004132d6  IMAGE_RESOURCE_DIR_STRING_U_22 
; undefined 2 bytes at 004132ee
Rsrc_Icon_1_413:
004132f0  IconRes <Icon-Image>
Rsrc_StringTable_9_413:
004135d8  p_unicode u""
004135da  p_unicode u""
004135dc  p_unicode u""
004135de  p_unicode u""
004135e0  p_unicode u""
004135e2  p_unicode u""
004135e4  p_unicode u""
004135e6  p_unicode u""
004135e8  p_unicode u""
004135ea  p_unicode u""
004135ec  p_unicode u""
004135ee  p_unicode u""
004135f0  p_unicode u"Davi-Service"
0041360a  p_unicode u"Services für Davilex Programme"
00413648  p_unicode u""
0041364a  p_unicode u""
Rsrc_StringTable_ffb_0:
0041364c  p_unicode u"Saturday"
0041365e  p_unicode u"Cannot assign a %s to a %s"
00413694  p_unicode u"Cannot create file %s"
004136c0  p_unicode u"Cannot open file %s"
004136e8  p_unicode u"Stream read error"
0041370c  p_unicode u"Stream write error"
00413732  p_unicode u"List index out of bounds (%d)"
0041376e  p_unicode u"List capacity out of bounds (%d)"
004137b0  p_unicode u"List count out of bounds (%d)"
004137ec  p_unicode u"Operation not allowed on sorted string list"
00413844  p_unicode u"String list does not allow duplicates"
00413890  p_unicode u"Invalid property value"
004138be  p_unicode u""
004138c0  p_unicode u""
004138c2  p_unicode u""
004138c4  p_unicode u""
; undefined 26 bytes at 004138c6
Rsrc_StringTable_ffc_0:
004138e0  p_unicode u"October"
004138f0  p_unicode u"November"
00413902  p_unicode u"December"
00413914  p_unicode u"Sun"
0041391c  p_unicode u"Mon"
00413924  p_unicode u"Tue"
0041392c  p_unicode u"Wed"
00413934  p_unicode u"Thu"
0041393c  p_unicode u"Fri"
00413944  p_unicode u"Sat"
0041394c  p_unicode u"Sunday"
0041395a  p_unicode u"Monday"
00413968  p_unicode u"Tuesday"
00413978  p_unicode u"Wednesday"
0041398c  p_unicode u"Thursday"
0041399e  p_unicode u"Friday"
; undefined 32 bytes at 004139ac
Rsrc_StringTable_ffd_0:
004139cc  p_unicode u"Jun"
004139d4  p_unicode u"Jul"
004139dc  p_unicode u"Aug"
004139e4  p_unicode u"Sep"
004139ec  p_unicode u"Oct"
004139f4  p_unicode u"Nov"
004139fc  p_unicode u"Dec"
00413a04  p_unicode u"January"
00413a14  p_unicode u"February"
00413a26  p_unicode u"March"
00413a32  p_unicode u"April"
00413a3e  p_unicode u"May"
00413a46  p_unicode u"June"
00413a50  p_unicode u"July"
00413a5a  p_unicode u"August"
00413a68  p_unicode u"September"
; undefined 32 bytes at 00413a7c
Rsrc_StringTable_ffe_0:
00413a9c  p_unicode u"Variant is not an array"
00413acc  p_unicode u"Variant array index out of bounds"
00413b10  p_unicode u"External exception %x"
00413b3c  p_unicode u"Assertion failed"
00413b5e  p_unicode u"Interface not supported"
00413b8e  p_unicode u"Exception in safecall method"
00413bc8  p_unicode u"%s (%s, line %d)"
00413bea  p_unicode u"Abstract Error"
00413c08  p_unicode u"Access violation at address %p in module '%s'. %s of address %p"
00413c88  p_unicode u"Win32 Error.  Code: %d.\n%s"
00413cbe  p_unicode u"A Win32 API function failed"
00413cf6  p_unicode u"Jan"
00413cfe  p_unicode u"Feb"
00413d06  p_unicode u"Mar"
00413d0e  p_unicode u"Apr"
00413d16  p_unicode u"May"
; undefined 34 bytes at 00413d1e
Rsrc_StringTable_fff_0:
00413d40  p_unicode u"Invalid pointer operation"
00413d74  p_unicode u"Invalid class typecast"
00413da2  p_unicode u"Access violation at address %p. %s of address %p"
00413e04  p_unicode u"Stack overflow"
00413e22  p_unicode u"Control-C hit"
00413e3e  p_unicode u"Privileged instruction"
00413e6c  p_unicode u"Exception %s in module %s at %p.\n%s%s"
00413eb8  p_unicode u"Application Error"
00413edc  p_unicode u"Format '%s' invalid or incompatible with argument"
00413f40  p_unicode u"No argument for format '%s'"
00413f78  p_unicode u"Invalid variant type conversion"
00413fb8  p_unicode u"Invalid variant operation"
00413fec  p_unicode u"Variant method calls not supported"
00414032  p_unicode u"Read"
0041403c  p_unicode u"Write"
00414048  p_unicode u"Error creating variant array"
; undefined 34 bytes at 00414082
Rsrc_StringTable_1000_0:
004140a4  p_unicode u"Out of memory"
004140c0  p_unicode u"I/O error %d"
004140da  p_unicode u"File not found"
004140f8  p_unicode u"Invalid filename"
0041411a  p_unicode u"Too many open files"
00414142  p_unicode u"File access denied"
00414168  p_unicode u"Read beyond end of file"
00414198  p_unicode u"Disk full"
004141ac  p_unicode u"Invalid numeric input"
004141d8  p_unicode u"Division by zero"
004141fa  p_unicode u"Range check error"
0041421e  p_unicode u"Integer overflow"
00414240  p_unicode u"Invalid floating point operation"
00414282  p_unicode u"Floating point division by zero"
004142c2  p_unicode u"Floating point overflow"
004142f2  p_unicode u"Floating point underflow"
; undefined 32 bytes at 00414324
Rsrc_RC_Data_DVCLAL_0:
00414344  db[16] 
Rsrc_RC_Data_PACKAGEINFO_0:
00414354  db[168] 
Rsrc_GroupIcon_81_413:
004143fc  GroupIconRes <GroupIcon-Resource>
Rsrc_Version_1_413:
00414410  VS_VERSION_INFO 
0041446c  StringFileInfo 
00414472  unicode u"StringFileInfo"
00414490  StringTable 
00414496  unicode u"040904B0"
004144a8  StringInfo 
004144ae  unicode u"CompanyName"
; undefined 2 bytes at 004144c6
004144c8  unicode u"Davilex Software bv"
004144f0  StringInfo 
004144f6  unicode u"FileDescription"
; undefined 2 bytes at 00414516
00414518  unicode u"Service CPL"
00414530  StringInfo 
00414536  unicode u"FileVersion"
; undefined 2 bytes at 0041454e
00414550  unicode u"1, 0, 0, 2"
; undefined 2 bytes at 00414566
00414568  StringInfo 
0041456e  unicode u"InternalName"
00414588  unicode u"SERVICE-CPL"
004145a0  StringInfo 
004145a6  unicode u"LegalCopyright"
004145c4  unicode u"Copyright © Davilex Software bv 1998"
; undefined 2 bytes at 0041460e
00414610  StringInfo 
00414616  unicode u"LegalTrademarks"
; undefined 2 bytes at 00414636
00414638  unicode u""
; undefined 2 bytes at 0041463a
0041463c  StringInfo 
00414642  unicode u"OriginalFilename"
00414664  unicode u"SERVICE.CPL"
0041467c  StringInfo 
00414682  unicode u"ProductName"
; undefined 2 bytes at 0041469a
0041469c  unicode u"Davilex Control Panel Applets"
004146d8  StringInfo 
004146de  unicode u"ProductVersion"
004146fc  unicode u"1, 0, 0, 2"
; undefined 2 bytes at 00414712
00414714  VarFileInfo 
0041471a  unicode u"VarFileInfo"
; undefined 2 bytes at 00414732
00414734  Var 
0041473a  unicode u"Translation"
; undefined 2 bytes at 00414752
00414754  ddw 4B00409h
; undefined 168 bytes at 00414758
