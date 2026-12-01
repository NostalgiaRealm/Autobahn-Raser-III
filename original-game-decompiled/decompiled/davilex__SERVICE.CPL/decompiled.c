/* Ghidra 12.1.4 generated C-like pseudocode for SERVICE.CPL.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== KERNEL32.DLL::CloseHandle @ 004010ac ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 004010ac-004010b1
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL __stdcall CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004010ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}



/* ==== KERNEL32.DLL::CreateFileA @ 004010b4 ==== 
 * signature: HANDLE __stdcall CreateFileA(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE hTemplateFile)
 * body: 004010b4-004010b9
 * thunk to: KERNEL32.DLL::CreateFileA
 */

HANDLE __stdcall
CreateFileA(LPCSTR lpFileName,DWORD dwDesiredAccess,DWORD dwShareMode,
           LPSECURITY_ATTRIBUTES lpSecurityAttributes,DWORD dwCreationDisposition,
           DWORD dwFlagsAndAttributes,HANDLE hTemplateFile)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004010b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                       dwCreationDisposition,dwFlagsAndAttributes,hTemplateFile);
  return pvVar1;
}



/* ==== KERNEL32.DLL::GetFileType @ 004010bc ==== 
 * signature: DWORD __stdcall GetFileType(HANDLE hFile)
 * body: 004010bc-004010c1
 * thunk to: KERNEL32.DLL::GetFileType
 */

DWORD __stdcall GetFileType(HANDLE hFile)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004010bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileType(hFile);
  return DVar1;
}



/* ==== KERNEL32.DLL::GetFileSize @ 004010c4 ==== 
 * signature: DWORD __stdcall GetFileSize(HANDLE hFile, LPDWORD lpFileSizeHigh)
 * body: 004010c4-004010c9
 * thunk to: KERNEL32.DLL::GetFileSize
 */

DWORD __stdcall GetFileSize(HANDLE hFile,LPDWORD lpFileSizeHigh)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004010c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileSize(hFile,lpFileSizeHigh);
  return DVar1;
}



/* ==== KERNEL32.DLL::GetStdHandle @ 004010cc ==== 
 * signature: HANDLE __stdcall GetStdHandle(DWORD nStdHandle)
 * body: 004010cc-004010d1
 * thunk to: KERNEL32.DLL::GetStdHandle
 */

HANDLE __stdcall GetStdHandle(DWORD nStdHandle)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004010cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetStdHandle(nStdHandle);
  return pvVar1;
}



/* ==== KERNEL32.DLL::RaiseException @ 004010d4 ==== 
 * signature: void __stdcall RaiseException(DWORD dwExceptionCode, DWORD dwExceptionFlags, DWORD nNumberOfArguments, ULONG_PTR * lpArguments)
 * body: 004010d4-004010d9
 * thunk to: KERNEL32.DLL::RaiseException
 */

void __stdcall
RaiseException(DWORD dwExceptionCode,DWORD dwExceptionFlags,DWORD nNumberOfArguments,
              ULONG_PTR *lpArguments)

{
                    /* WARNING: Could not recover jumptable at 0x004010d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RaiseException(dwExceptionCode,dwExceptionFlags,nNumberOfArguments,lpArguments);
  return;
}



/* ==== KERNEL32.DLL::ReadFile @ 004010dc ==== 
 * signature: BOOL __stdcall ReadFile(HANDLE hFile, LPVOID lpBuffer, DWORD nNumberOfBytesToRead, LPDWORD lpNumberOfBytesRead, LPOVERLAPPED lpOverlapped)
 * body: 004010dc-004010e1
 * thunk to: KERNEL32.DLL::ReadFile
 */

BOOL __stdcall
ReadFile(HANDLE hFile,LPVOID lpBuffer,DWORD nNumberOfBytesToRead,LPDWORD lpNumberOfBytesRead,
        LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004010dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReadFile(hFile,lpBuffer,nNumberOfBytesToRead,lpNumberOfBytesRead,lpOverlapped);
  return BVar1;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 004010e4 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 004010e4-004010e9
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void __stdcall
RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x004010e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== KERNEL32.DLL::SetEndOfFile @ 004010ec ==== 
 * signature: BOOL __stdcall SetEndOfFile(HANDLE hFile)
 * body: 004010ec-004010f1
 * thunk to: KERNEL32.DLL::SetEndOfFile
 */

BOOL __stdcall SetEndOfFile(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004010ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEndOfFile(hFile);
  return BVar1;
}



/* ==== KERNEL32.DLL::SetFilePointer @ 004010f4 ==== 
 * signature: DWORD __stdcall SetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
 * body: 004010f4-004010f9
 * thunk to: KERNEL32.DLL::SetFilePointer
 */

DWORD __stdcall
SetFilePointer(HANDLE hFile,LONG lDistanceToMove,PLONG lpDistanceToMoveHigh,DWORD dwMoveMethod)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004010f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = SetFilePointer(hFile,lDistanceToMove,lpDistanceToMoveHigh,dwMoveMethod);
  return DVar1;
}



/* ==== KERNEL32.DLL::UnhandledExceptionFilter @ 004010fc ==== 
 * signature: LONG __stdcall UnhandledExceptionFilter(_EXCEPTION_POINTERS * ExceptionInfo)
 * body: 004010fc-00401101
 * thunk to: KERNEL32.DLL::UnhandledExceptionFilter
 */

LONG __stdcall UnhandledExceptionFilter(_EXCEPTION_POINTERS *ExceptionInfo)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004010fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = UnhandledExceptionFilter(ExceptionInfo);
  return LVar1;
}



/* ==== KERNEL32.DLL::WriteFile @ 00401104 ==== 
 * signature: BOOL __stdcall WriteFile(HANDLE hFile, LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite, LPDWORD lpNumberOfBytesWritten, LPOVERLAPPED lpOverlapped)
 * body: 00401104-00401109
 * thunk to: KERNEL32.DLL::WriteFile
 */

BOOL __stdcall
WriteFile(HANDLE hFile,LPCVOID lpBuffer,DWORD nNumberOfBytesToWrite,LPDWORD lpNumberOfBytesWritten,
         LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WriteFile(hFile,lpBuffer,nNumberOfBytesToWrite,lpNumberOfBytesWritten,lpOverlapped);
  return BVar1;
}



/* ==== USER32.DLL::CharNextA @ 0040110c ==== 
 * signature: LPSTR __stdcall CharNextA(LPCSTR lpsz)
 * body: 0040110c-00401111
 * thunk to: USER32.DLL::CharNextA
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040110c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharNextA(lpsz);
  return pCVar1;
}



/* ==== KERNEL32.DLL::ExitProcess @ 00401114 ==== 
 * signature: noreturn void __stdcall ExitProcess(UINT uExitCode)
 * body: 00401114-00401119
 * thunk to: KERNEL32.DLL::ExitProcess
 */

void __stdcall ExitProcess(UINT uExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x00401114. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitProcess(uExitCode);
  return;
}



/* ==== USER32.DLL::MessageBoxA @ 0040111c ==== 
 * signature: int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 0040111c-00401121
 * thunk to: USER32.DLL::MessageBoxA
 */

int __stdcall MessageBoxA(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040111c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}



/* ==== KERNEL32.DLL::FindClose @ 00401124 ==== 
 * signature: BOOL __stdcall FindClose(HANDLE hFindFile)
 * body: 00401124-00401129
 * thunk to: KERNEL32.DLL::FindClose
 */

BOOL __stdcall FindClose(HANDLE hFindFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401124. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FindClose(hFindFile);
  return BVar1;
}



/* ==== KERNEL32.DLL::FindFirstFileA @ 0040112c ==== 
 * signature: HANDLE __stdcall FindFirstFileA(LPCSTR lpFileName, LPWIN32_FIND_DATAA lpFindFileData)
 * body: 0040112c-00401131
 * thunk to: KERNEL32.DLL::FindFirstFileA
 */

HANDLE __stdcall FindFirstFileA(LPCSTR lpFileName,LPWIN32_FIND_DATAA lpFindFileData)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040112c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = FindFirstFileA(lpFileName,lpFindFileData);
  return pvVar1;
}



/* ==== KERNEL32.DLL::FreeLibrary @ 00401134 ==== 
 * signature: BOOL __stdcall FreeLibrary(HMODULE hLibModule)
 * body: 00401134-00401139
 * thunk to: KERNEL32.DLL::FreeLibrary
 */

BOOL __stdcall FreeLibrary(HMODULE hLibModule)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401134. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FreeLibrary(hLibModule);
  return BVar1;
}



/* ==== KERNEL32.DLL::GetCommandLineA @ 0040113c ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 0040113c-00401141
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR __stdcall GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040113c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}



/* ==== KERNEL32.DLL::GetLastError @ 00401144 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 00401144-00401149
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}



/* ==== KERNEL32.DLL::GetLocaleInfoA @ 0040114c ==== 
 * signature: int __stdcall GetLocaleInfoA(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
 * body: 0040114c-00401151
 * thunk to: KERNEL32.DLL::GetLocaleInfoA
 */

int __stdcall GetLocaleInfoA(LCID Locale,LCTYPE LCType,LPSTR lpLCData,int cchData)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040114c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetLocaleInfoA(Locale,LCType,lpLCData,cchData);
  return iVar1;
}



/* ==== KERNEL32.DLL::GetModuleFileNameA @ 00401154 ==== 
 * signature: DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
 * body: 00401154-00401159
 * thunk to: KERNEL32.DLL::GetModuleFileNameA
 */

DWORD __stdcall GetModuleFileNameA(HMODULE hModule,LPSTR lpFilename,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetModuleFileNameA(hModule,lpFilename,nSize);
  return DVar1;
}



/* ==== KERNEL32.DLL::GetModuleHandleA @ 0040115c ==== 
 * signature: HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
 * body: 0040115c-00401161
 * thunk to: KERNEL32.DLL::GetModuleHandleA
 */

HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040115c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleA(lpModuleName);
  return pHVar1;
}



/* ==== KERNEL32.DLL::GetProcAddress @ 00401164 ==== 
 * signature: FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
 * body: 00401164-00401169
 * thunk to: KERNEL32.DLL::GetProcAddress
 */

FARPROC __stdcall GetProcAddress(HMODULE hModule,LPCSTR lpProcName)

{
  FARPROC pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401164. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = GetProcAddress(hModule,lpProcName);
  return pFVar1;
}



/* ==== KERNEL32.DLL::GetStartupInfoA @ 0040116c ==== 
 * signature: void __stdcall GetStartupInfoA(LPSTARTUPINFOA lpStartupInfo)
 * body: 0040116c-00401171
 * thunk to: KERNEL32.DLL::GetStartupInfoA
 */

void __stdcall GetStartupInfoA(LPSTARTUPINFOA lpStartupInfo)

{
                    /* WARNING: Could not recover jumptable at 0x0040116c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetStartupInfoA(lpStartupInfo);
  return;
}



/* ==== KERNEL32.DLL::GetThreadLocale @ 00401174 ==== 
 * signature: LCID __stdcall GetThreadLocale(void)
 * body: 00401174-00401179
 * thunk to: KERNEL32.DLL::GetThreadLocale
 */

LCID __stdcall GetThreadLocale(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401174. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetThreadLocale();
  return LVar1;
}



/* ==== KERNEL32.DLL::LoadLibraryExA @ 0040117c ==== 
 * signature: HMODULE __stdcall LoadLibraryExA(LPCSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
 * body: 0040117c-00401181
 * thunk to: KERNEL32.DLL::LoadLibraryExA
 */

HMODULE __stdcall LoadLibraryExA(LPCSTR lpLibFileName,HANDLE hFile,DWORD dwFlags)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040117c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = LoadLibraryExA(lpLibFileName,hFile,dwFlags);
  return pHVar1;
}



/* ==== USER32.DLL::LoadStringA @ 00401184 ==== 
 * signature: int __stdcall LoadStringA(HINSTANCE hInstance, UINT uID, LPSTR lpBuffer, int cchBufferMax)
 * body: 00401184-00401189
 * thunk to: USER32.DLL::LoadStringA
 */

int __stdcall LoadStringA(HINSTANCE hInstance,UINT uID,LPSTR lpBuffer,int cchBufferMax)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
  return iVar1;
}



/* ==== KERNEL32.DLL::lstrcpyA @ 0040118c ==== 
 * signature: LPSTR __stdcall lstrcpyA(LPSTR lpString1, LPCSTR lpString2)
 * body: 0040118c-00401191
 * thunk to: KERNEL32.DLL::lstrcpyA
 */

LPSTR __stdcall lstrcpyA(LPSTR lpString1,LPCSTR lpString2)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040118c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = lstrcpyA(lpString1,lpString2);
  return pCVar1;
}



/* ==== KERNEL32.DLL::lstrcpynA @ 00401194 ==== 
 * signature: LPSTR __stdcall lstrcpynA(LPSTR lpString1, LPCSTR lpString2, int iMaxLength)
 * body: 00401194-00401199
 * thunk to: KERNEL32.DLL::lstrcpynA
 */

LPSTR __stdcall lstrcpynA(LPSTR lpString1,LPCSTR lpString2,int iMaxLength)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = lstrcpynA(lpString1,lpString2,iMaxLength);
  return pCVar1;
}



/* ==== KERNEL32.DLL::lstrlenA @ 0040119c ==== 
 * signature: int __stdcall lstrlenA(LPCSTR lpString)
 * body: 0040119c-004011a1
 * thunk to: KERNEL32.DLL::lstrlenA
 */

int __stdcall lstrlenA(LPCSTR lpString)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040119c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = lstrlenA(lpString);
  return iVar1;
}



/* ==== KERNEL32.DLL::MultiByteToWideChar @ 004011a4 ==== 
 * signature: int __stdcall MultiByteToWideChar(UINT CodePage, DWORD dwFlags, LPCSTR lpMultiByteStr, int cbMultiByte, LPWSTR lpWideCharStr, int cchWideChar)
 * body: 004011a4-004011a9
 * thunk to: KERNEL32.DLL::MultiByteToWideChar
 */

int __stdcall
MultiByteToWideChar(UINT CodePage,DWORD dwFlags,LPCSTR lpMultiByteStr,int cbMultiByte,
                   LPWSTR lpWideCharStr,int cchWideChar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MultiByteToWideChar(CodePage,dwFlags,lpMultiByteStr,cbMultiByte,lpWideCharStr,cchWideChar)
  ;
  return iVar1;
}



/* ==== ADVAPI32.DLL::RegCloseKey @ 004011ac ==== 
 * signature: LSTATUS __stdcall RegCloseKey(HKEY hKey)
 * body: 004011ac-004011b1
 * thunk to: ADVAPI32.DLL::RegCloseKey
 */

LSTATUS __stdcall RegCloseKey(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegCloseKey(hKey);
  return LVar1;
}



/* ==== ADVAPI32.DLL::RegOpenKeyExA @ 004011b4 ==== 
 * signature: LSTATUS __stdcall RegOpenKeyExA(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
 * body: 004011b4-004011b9
 * thunk to: ADVAPI32.DLL::RegOpenKeyExA
 */

LSTATUS __stdcall
RegOpenKeyExA(HKEY hKey,LPCSTR lpSubKey,DWORD ulOptions,REGSAM samDesired,PHKEY phkResult)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegOpenKeyExA(hKey,lpSubKey,ulOptions,samDesired,phkResult);
  return LVar1;
}



/* ==== ADVAPI32.DLL::RegQueryValueExA @ 004011bc ==== 
 * signature: LSTATUS __stdcall RegQueryValueExA(HKEY hKey, LPCSTR lpValueName, LPDWORD lpReserved, LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData)
 * body: 004011bc-004011c1
 * thunk to: ADVAPI32.DLL::RegQueryValueExA
 */

LSTATUS __stdcall
RegQueryValueExA(HKEY hKey,LPCSTR lpValueName,LPDWORD lpReserved,LPDWORD lpType,LPBYTE lpData,
                LPDWORD lpcbData)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegQueryValueExA(hKey,lpValueName,lpReserved,lpType,lpData,lpcbData);
  return LVar1;
}



/* ==== KERNEL32.DLL::WideCharToMultiByte @ 004011c4 ==== 
 * signature: int __stdcall WideCharToMultiByte(UINT CodePage, DWORD dwFlags, LPCWSTR lpWideCharStr, int cchWideChar, LPSTR lpMultiByteStr, int cbMultiByte, LPCSTR lpDefaultChar, LPBOOL lpUsedDefaultChar)
 * body: 004011c4-004011c9
 * thunk to: KERNEL32.DLL::WideCharToMultiByte
 */

int __stdcall
WideCharToMultiByte(UINT CodePage,DWORD dwFlags,LPCWSTR lpWideCharStr,int cchWideChar,
                   LPSTR lpMultiByteStr,int cbMultiByte,LPCSTR lpDefaultChar,
                   LPBOOL lpUsedDefaultChar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WideCharToMultiByte(CodePage,dwFlags,lpWideCharStr,cchWideChar,lpMultiByteStr,cbMultiByte,
                              lpDefaultChar,lpUsedDefaultChar);
  return iVar1;
}



/* ==== KERNEL32.DLL::VirtualQuery @ 004011cc ==== 
 * signature: SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress, PMEMORY_BASIC_INFORMATION lpBuffer, SIZE_T dwLength)
 * body: 004011cc-004011d1
 * thunk to: KERNEL32.DLL::VirtualQuery
 */

SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress,PMEMORY_BASIC_INFORMATION lpBuffer,SIZE_T dwLength)

{
  SIZE_T SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = VirtualQuery(lpAddress,lpBuffer,dwLength);
  return SVar1;
}



/* ==== OLEAUT32.DLL::SysAllocStringLen @ 004011d4 ==== 
 * signature: BSTR __stdcall SysAllocStringLen(OLECHAR * strIn, UINT ui)
 * body: 004011d4-004011d9
 * thunk to: OLEAUT32.DLL::SysAllocStringLen
 */

BSTR __stdcall SysAllocStringLen(OLECHAR *strIn,UINT ui)

{
  BSTR pOVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pOVar1 = SysAllocStringLen(strIn,ui);
  return pOVar1;
}



/* ==== OLEAUT32.DLL::SysReAllocStringLen @ 004011dc ==== 
 * signature: INT __stdcall SysReAllocStringLen(BSTR * pbstr, OLECHAR * psz, uint len)
 * body: 004011dc-004011e1
 * thunk to: OLEAUT32.DLL::SysReAllocStringLen
 */

INT __stdcall SysReAllocStringLen(BSTR *pbstr,OLECHAR *psz,uint len)

{
  INT IVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  IVar1 = SysReAllocStringLen(pbstr,psz,len);
  return IVar1;
}



/* ==== OLEAUT32.DLL::SysFreeString @ 004011e4 ==== 
 * signature: void __stdcall SysFreeString(BSTR bstrString)
 * body: 004011e4-004011e9
 * thunk to: OLEAUT32.DLL::SysFreeString
 */

void __stdcall SysFreeString(BSTR bstrString)

{
                    /* WARNING: Could not recover jumptable at 0x004011e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SysFreeString(bstrString);
  return;
}



/* ==== OLEAUT32.DLL::SysStringLen @ 004011ec ==== 
 * signature: UINT __stdcall SysStringLen(BSTR param_1)
 * body: 004011ec-004011f1
 * thunk to: OLEAUT32.DLL::SysStringLen
 */

UINT __stdcall SysStringLen(BSTR param_1)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SysStringLen(param_1);
  return UVar1;
}



/* ==== OLEAUT32.DLL::VariantClear @ 004011f4 ==== 
 * signature: HRESULT __stdcall VariantClear(VARIANTARG * pvarg)
 * body: 004011f4-004011f9
 * thunk to: OLEAUT32.DLL::VariantClear
 */

HRESULT __stdcall VariantClear(VARIANTARG *pvarg)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantClear(pvarg);
  return HVar1;
}



/* ==== OLEAUT32.DLL::VariantCopyInd @ 004011fc ==== 
 * signature: HRESULT __stdcall VariantCopyInd(VARIANT * pvarDest, VARIANTARG * pvargSrc)
 * body: 004011fc-00401201
 * thunk to: OLEAUT32.DLL::VariantCopyInd
 */

HRESULT __stdcall VariantCopyInd(VARIANT *pvarDest,VARIANTARG *pvargSrc)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantCopyInd(pvarDest,pvargSrc);
  return HVar1;
}



/* ==== OLEAUT32.DLL::VariantChangeTypeEx @ 00401204 ==== 
 * signature: HRESULT __stdcall VariantChangeTypeEx(VARIANTARG * pvargDest, VARIANTARG * pvarSrc, LCID lcid, USHORT wFlags, VARTYPE vt)
 * body: 00401204-00401209
 * thunk to: OLEAUT32.DLL::VariantChangeTypeEx
 */

HRESULT __stdcall
VariantChangeTypeEx(VARIANTARG *pvargDest,VARIANTARG *pvarSrc,LCID lcid,USHORT wFlags,VARTYPE vt)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantChangeTypeEx(pvargDest,pvarSrc,lcid,wFlags,vt);
  return HVar1;
}



/* ==== FUN_0040120c @ 0040120c ==== 
 * signature: WORD __register FUN_0040120c(void)
 * body: 0040120c-0040122d
 */

WORD FUN_0040120c(void)

{
  WORD WVar1;
  _STARTUPINFOA _Stack_48;
  
  GetStartupInfoA(&_Stack_48);
  WVar1 = 10;
  if (((byte)_Stack_48.dwFlags & 1) != 0) {
    WVar1 = _Stack_48.wShowWindow;
  }
  return WVar1;
}



/* ==== KERNEL32.DLL::LocalAlloc @ 00401230 ==== 
 * signature: HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
 * body: 00401230-00401235
 * thunk to: KERNEL32.DLL::LocalAlloc
 */

HLOCAL __stdcall LocalAlloc(UINT uFlags,SIZE_T uBytes)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalAlloc(uFlags,uBytes);
  return pvVar1;
}



/* ==== KERNEL32.DLL::LocalFree @ 00401238 ==== 
 * signature: HLOCAL __stdcall LocalFree(HLOCAL hMem)
 * body: 00401238-0040123d
 * thunk to: KERNEL32.DLL::LocalFree
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalFree(hMem);
  return pvVar1;
}



/* ==== KERNEL32.DLL::VirtualAlloc @ 00401240 ==== 
 * signature: LPVOID __stdcall VirtualAlloc(LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect)
 * body: 00401240-00401245
 * thunk to: KERNEL32.DLL::VirtualAlloc
 */

LPVOID __stdcall VirtualAlloc(LPVOID lpAddress,SIZE_T dwSize,DWORD flAllocationType,DWORD flProtect)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = VirtualAlloc(lpAddress,dwSize,flAllocationType,flProtect);
  return pvVar1;
}



/* ==== KERNEL32.DLL::VirtualFree @ 00401248 ==== 
 * signature: BOOL __stdcall VirtualFree(LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
 * body: 00401248-0040124d
 * thunk to: KERNEL32.DLL::VirtualFree
 */

BOOL __stdcall VirtualFree(LPVOID lpAddress,SIZE_T dwSize,DWORD dwFreeType)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VirtualFree(lpAddress,dwSize,dwFreeType);
  return BVar1;
}



/* ==== KERNEL32.DLL::InitializeCriticalSection @ 00401250 ==== 
 * signature: void __stdcall InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00401250-00401255
 * thunk to: KERNEL32.DLL::InitializeCriticalSection
 */

void __stdcall InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00401250. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::EnterCriticalSection @ 00401258 ==== 
 * signature: void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00401258-0040125d
 * thunk to: KERNEL32.DLL::EnterCriticalSection
 */

void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00401258. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::LeaveCriticalSection @ 00401260 ==== 
 * signature: void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00401260-00401265
 * thunk to: KERNEL32.DLL::LeaveCriticalSection
 */

void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00401260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::DeleteCriticalSection @ 00401268 ==== 
 * signature: void __stdcall DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00401268-0040126d
 * thunk to: KERNEL32.DLL::DeleteCriticalSection
 */

void __stdcall DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00401268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection(lpCriticalSection);
  return;
}



/* ==== FUN_00401270 @ 00401270 ==== 
 * signature: int * __register FUN_00401270(void)
 * body: 00401270-004012be
 */

int * FUN_00401270(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_0040e44c == (int *)0x0) {
    puVar1 = LocalAlloc(0,0x644);
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    *puVar1 = DAT_0040e448;
    iVar3 = 0;
    DAT_0040e448 = puVar1;
    do {
      piVar2 = puVar1 + iVar3 * 4 + 1;
      *piVar2 = (int)DAT_0040e44c;
      iVar3 = iVar3 + 1;
      DAT_0040e44c = piVar2;
    } while (iVar3 != 100);
  }
  piVar2 = DAT_0040e44c;
  DAT_0040e44c = (int *)*DAT_0040e44c;
  return piVar2;
}



/* ==== FUN_004012c0 @ 004012c0 ==== 
 * signature: undefined __register FUN_004012c0(int param_1)
 * body: 004012c0-004012c5
 */

void FUN_004012c0(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}



/* ==== FUN_004012c8 @ 004012c8 ==== 
 * signature: undefined4 __register FUN_004012c8(int * param_1, int * param_2)
 * body: 004012c8-004012f7
 */

undefined4 FUN_004012c8(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = FUN_00401270();
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  piVar2[2] = *param_2;
  piVar2[3] = param_2[1];
  iVar1 = *param_1;
  *piVar2 = iVar1;
  piVar2[1] = (int)param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *param_1 = (int)piVar2;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}



/* ==== FUN_004012f8 @ 004012f8 ==== 
 * signature: undefined __register FUN_004012f8(int * param_1)
 * body: 004012f8-0040130f
 */

void FUN_004012f8(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)DAT_0040e44c;
  DAT_0040e44c = param_1;
  return;
}



/* ==== FUN_00401310 @ 00401310 ==== 
 * signature: undefined __register FUN_00401310(int * param_1, int * param_2, int * param_3)
 * body: 00401310-00401380
 */

void FUN_00401310(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  do {
    piVar1 = (int *)*piVar3;
    if (piVar3[2] + piVar3[3] == *param_3) {
      FUN_004012f8(piVar3);
      *param_3 = piVar3[2];
      param_3[1] = param_3[1] + piVar3[3];
    }
    else if (piVar3[2] == *param_3 + param_3[1]) {
      FUN_004012f8(piVar3);
      param_3[1] = param_3[1] + piVar3[3];
    }
    piVar3 = piVar1;
  } while (param_1 != piVar1);
  uVar2 = FUN_004012c8(param_1,param_3);
  if ((char)uVar2 == '\0') {
    *param_3 = 0;
  }
  return;
}



/* ==== FUN_00401384 @ 00401384 ==== 
 * signature: undefined4 __register FUN_00401384(int * param_1, uint * param_2)
 * body: 00401384-00401412
 */

undefined4 FUN_00401384(int *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int local_18;
  int local_14;
  
  piVar3 = param_1;
  while( true ) {
    uVar1 = *param_2;
    uVar2 = piVar3[2];
    if ((uVar2 <= uVar1) && (uVar1 + param_2[1] <= uVar2 + piVar3[3])) break;
    piVar3 = (int *)*piVar3;
    if (param_1 == piVar3) {
      return 0;
    }
  }
  if (uVar1 == uVar2) {
    piVar3[2] = piVar3[2] + param_2[1];
    uVar2 = param_2[1];
    piVar3[3] = piVar3[3] - uVar2;
    if (piVar3[3] == 0) {
      uVar2 = FUN_004012f8(piVar3);
    }
  }
  else if (*param_2 + param_2[1] == uVar2 + piVar3[3]) {
    piVar3[3] = piVar3[3] - param_2[1];
  }
  else {
    local_18 = *param_2 + param_2[1];
    local_14 = (uVar2 + piVar3[3]) - local_18;
    piVar3[3] = *param_2 - uVar2;
    uVar2 = FUN_004012c8(piVar3,&local_18);
    if ((char)uVar2 == '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



/* ==== FUN_00401414 @ 00401414 ==== 
 * signature: undefined __register FUN_00401414(int param_1, int * param_2)
 * body: 00401414-00401476
 */

void FUN_00401414(int param_1,int *param_2)

{
  LPVOID pvVar1;
  undefined4 uVar2;
  SIZE_T dwSize;
  
  if (param_1 < 0x100000) {
    dwSize = 0x100000;
  }
  else {
    dwSize = param_1 + 0xffffU & 0xffff0000;
  }
  param_2[1] = dwSize;
  pvVar1 = VirtualAlloc((LPVOID)0x0,dwSize,0x2000,1);
  *param_2 = (int)pvVar1;
  if (pvVar1 != (LPVOID)0x0) {
    uVar2 = FUN_004012c8(&DAT_0040e450,param_2);
    if ((char)uVar2 == '\0') {
      VirtualFree((LPVOID)*param_2,0,0x8000);
      *param_2 = 0;
    }
  }
  return;
}



/* ==== FUN_00401478 @ 00401478 ==== 
 * signature: undefined __register FUN_00401478(LPVOID param_1, int param_2, int * param_3)
 * body: 00401478-004014ee
 */

void FUN_00401478(LPVOID param_1,int param_2,int *param_3)

{
  LPVOID pvVar1;
  undefined4 uVar2;
  uint dwSize;
  
  param_3[1] = 0x100000;
  pvVar1 = VirtualAlloc(param_1,0x100000,0x2000,4);
  *param_3 = (int)pvVar1;
  if (pvVar1 == (LPVOID)0x0) {
    dwSize = param_2 + 0xffffU & 0xffff0000;
    param_3[1] = dwSize;
    pvVar1 = VirtualAlloc(param_1,dwSize,0x2000,4);
    *param_3 = (int)pvVar1;
  }
  if (*param_3 != 0) {
    uVar2 = FUN_004012c8(&DAT_0040e450,param_3);
    if ((char)uVar2 == '\0') {
      VirtualFree((LPVOID)*param_3,0,0x8000);
      *param_3 = 0;
    }
  }
  return;
}



/* ==== FUN_004014f0 @ 004014f0 ==== 
 * signature: undefined __register FUN_004014f0(LPVOID param_1, int param_2, undefined4 * param_3)
 * body: 004014f0-004015a7
 */

void FUN_004014f0(LPVOID param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  LPVOID lpAddress;
  BOOL BVar2;
  int *piVar3;
  LPVOID local_1c;
  uint local_18;
  
  local_1c = (LPVOID)0xffffffff;
  local_18 = 0;
  piVar1 = DAT_0040e450;
  while (piVar3 = piVar1, (int **)piVar3 != &DAT_0040e450) {
    piVar1 = (int *)*piVar3;
    lpAddress = (LPVOID)piVar3[2];
    if ((param_1 <= lpAddress) &&
       ((uint)((int)lpAddress + piVar3[3]) <= (uint)(param_2 + (int)param_1))) {
      if (lpAddress < local_1c) {
        local_1c = lpAddress;
      }
      if (local_18 < (uint)((int)lpAddress + piVar3[3])) {
        local_18 = (int)lpAddress + piVar3[3];
      }
      BVar2 = VirtualFree(lpAddress,0,0x8000);
      if (BVar2 == 0) {
        DAT_0040e42c = 1;
      }
      FUN_004012f8(piVar3);
    }
  }
  *param_3 = 0;
  if (local_18 != 0) {
    *param_3 = local_1c;
    param_3[1] = local_18 - (int)local_1c;
  }
  return;
}



/* ==== FUN_004015a8 @ 004015a8 ==== 
 * signature: undefined __register FUN_004015a8(uint param_1, int param_2, undefined4 * param_3)
 * body: 004015a8-00401639
 */

void FUN_004015a8(uint param_1,int param_2,undefined4 *param_3)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  LPVOID lpAddress;
  LPVOID pvVar3;
  undefined4 *puVar4;
  LPVOID pvVar5;
  
  pvVar3 = (LPVOID)(param_1 & 0xfffff000);
  pvVar2 = (LPVOID)(param_1 + param_2 + 0xfff & 0xfffff000);
  *param_3 = pvVar3;
  param_3[1] = (int)pvVar2 - (int)pvVar3;
  puVar4 = DAT_0040e450;
  while( true ) {
    if ((undefined4 **)puVar4 == &DAT_0040e450) {
      return;
    }
    pvVar1 = (LPVOID)puVar4[2];
    lpAddress = pvVar1;
    if (pvVar1 < pvVar3) {
      lpAddress = pvVar3;
    }
    pvVar5 = (LPVOID)(puVar4[3] + (int)pvVar1);
    if (pvVar2 < (LPVOID)(puVar4[3] + (int)pvVar1)) {
      pvVar5 = pvVar2;
    }
    if ((lpAddress < pvVar5) &&
       (pvVar1 = VirtualAlloc(lpAddress,(int)pvVar5 - (int)lpAddress,0x1000,4),
       pvVar1 == (LPVOID)0x0)) break;
    puVar4 = (undefined4 *)*puVar4;
  }
  *param_3 = 0;
  return;
}



/* ==== FUN_0040163c @ 0040163c ==== 
 * signature: undefined __register FUN_0040163c(int param_1, int param_2, undefined4 * param_3)
 * body: 0040163c-004016b8
 */

void FUN_0040163c(int param_1,int param_2,undefined4 *param_3)

{
  LPVOID pvVar1;
  BOOL BVar2;
  LPVOID lpAddress;
  LPVOID pvVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  LPVOID pvVar6;
  
  pvVar4 = (LPVOID)(param_1 + 0xfffU & 0xfffff000);
  pvVar3 = (LPVOID)(param_1 + param_2 & 0xfffff000);
  *param_3 = pvVar4;
  param_3[1] = (int)pvVar3 - (int)pvVar4;
  for (puVar5 = DAT_0040e450; (undefined4 **)puVar5 != &DAT_0040e450; puVar5 = (undefined4 *)*puVar5
      ) {
    pvVar1 = (LPVOID)puVar5[2];
    lpAddress = pvVar1;
    if (pvVar1 < pvVar4) {
      lpAddress = pvVar4;
    }
    pvVar6 = (LPVOID)(puVar5[3] + (int)pvVar1);
    if (pvVar3 < (LPVOID)(puVar5[3] + (int)pvVar1)) {
      pvVar6 = pvVar3;
    }
    if (lpAddress < pvVar6) {
      BVar2 = VirtualFree(lpAddress,(int)pvVar6 - (int)lpAddress,0x4000);
      if (BVar2 == 0) {
        DAT_0040e42c = 2;
      }
    }
  }
  return;
}



/* ==== FUN_004016bc @ 004016bc ==== 
 * signature: undefined __register FUN_004016bc(int param_1, int * param_2)
 * body: 004016bc-00401749
 */

void FUN_004016bc(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int local_18 [2];
  
  uVar2 = param_1 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_0040e460;
  do {
    for (; (int **)piVar1 != &DAT_0040e460; piVar1 = (int *)*piVar1) {
      if ((int)uVar2 <= piVar1[3]) {
        FUN_004015a8(piVar1[2],uVar2,param_2);
        if (*param_2 == 0) {
          return;
        }
        piVar1[2] = piVar1[2] + param_2[1];
        piVar1[3] = piVar1[3] - param_2[1];
        if (piVar1[3] != 0) {
          return;
        }
        FUN_004012f8(piVar1);
        return;
      }
    }
    FUN_00401414(uVar2,param_2);
    if (*param_2 == 0) {
      return;
    }
    FUN_00401310((int *)&DAT_0040e460,param_2,local_18);
    piVar1 = DAT_0040e460;
  } while (local_18[0] != 0);
  FUN_004014f0((LPVOID)*param_2,param_2[1],local_18);
  *param_2 = 0;
  return;
}



/* ==== FUN_0040174c @ 0040174c ==== 
 * signature: undefined __register FUN_0040174c(LPVOID param_1, int param_2, int * param_3)
 * body: 0040174c-0040186e
 */

void FUN_0040174c(LPVOID param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  LPVOID local_20;
  int local_1c;
  int local_18 [2];
  
  uVar2 = param_2 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_0040e460;
LAB_00401772:
  do {
    for (; ((int **)piVar1 != &DAT_0040e460 && (param_1 != (LPVOID)piVar1[2]));
        piVar1 = (int *)*piVar1) {
    }
    if (param_1 == (LPVOID)piVar1[2]) {
      if ((int)uVar2 <= piVar1[3]) goto LAB_0040181f;
      FUN_00401478((LPVOID)(piVar1[2] + piVar1[3]),uVar2 - piVar1[3],(int *)&local_20);
      if (local_20 != (LPVOID)0x0) {
        FUN_00401310((int *)&DAT_0040e460,(int *)&local_20,local_18);
        piVar1 = DAT_0040e460;
        if (local_18[0] == 0) {
          FUN_004014f0(local_20,local_1c,local_18);
          *param_3 = 0;
          return;
        }
        goto LAB_00401772;
      }
    }
    FUN_00401478(param_1,uVar2,(int *)&local_20);
    if (local_20 == (LPVOID)0x0) {
LAB_0040181f:
      if ((param_1 != (LPVOID)piVar1[2]) || (piVar1[3] < (int)uVar2)) {
        *param_3 = 0;
        return;
      }
      FUN_004015a8((uint)piVar1[2],uVar2,param_3);
      if (*param_3 == 0) {
        return;
      }
      piVar1[2] = piVar1[2] + param_3[1];
      piVar1[3] = piVar1[3] - param_3[1];
      if (piVar1[3] != 0) {
        return;
      }
      FUN_004012f8(piVar1);
      return;
    }
    FUN_00401310((int *)&DAT_0040e460,(int *)&local_20,local_18);
    piVar1 = DAT_0040e460;
    if (local_18[0] == 0) {
      FUN_004014f0(local_20,local_1c,local_18);
      *param_3 = 0;
      return;
    }
  } while( true );
}



/* ==== FUN_00401870 @ 00401870 ==== 
 * signature: undefined __register FUN_00401870(int param_1, int param_2, int * param_3)
 * body: 00401870-004018fb
 */

void FUN_00401870(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  LPVOID local_1c;
  int local_18;
  LPVOID local_14;
  int local_10;
  
  uVar1 = param_1 + 0x3fffU & 0xffffc000;
  uVar2 = param_2 + param_1 & 0xffffc000;
  if (uVar1 < uVar2) {
    FUN_0040163c(uVar1,uVar2 - uVar1,param_3);
    FUN_00401310(&DAT_0040e460,param_3,(int *)&local_1c);
    if (local_1c != (LPVOID)0x0) {
      FUN_004014f0(local_1c,local_18,&local_14);
      local_1c = local_14;
      local_18 = local_10;
    }
    if (local_1c != (LPVOID)0x0) {
      FUN_00401384(&DAT_0040e460,(uint *)&local_1c);
    }
  }
  else {
    *param_3 = 0;
  }
  return;
}



/* ==== FUN_004018fc @ 004018fc ==== 
 * signature: undefined __register FUN_004018fc(void)
 * body: 004018fc-004019b1
 */

void FUN_004018fc(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  if (DAT_0040e041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  FUN_004012c0(0x40e450);
  FUN_004012c0(0x40e460);
  FUN_004012c0(0x40e48c);
  DAT_0040e488 = LocalAlloc(0,0xff8);
  if (DAT_0040e488 != (HLOCAL)0x0) {
    iVar1 = 3;
    do {
      *(undefined4 *)((int)DAT_0040e488 + iVar1 * 4 + -0xc) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x401);
    DAT_0040e474 = &DAT_0040e470;
    DAT_0040e470 = &DAT_0040e470;
    DAT_0040e47c = &DAT_0040e470;
    DAT_0040e428 = 1;
  }
  *in_FS_OFFSET = uStack_10;
  if (DAT_0040e041 != '\0') {
    uStack_10 = 0x4019b1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  return;
}



/* ==== thunk_FUN_00402cf8 @ 004019b2 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 004019b2-004019b6
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_004019b9 @ 004019b9 ==== 
 * signature: undefined FUN_004019b9(void)
 * body: 004019b9-004019bf
 */

undefined1 FUN_004019b9(void)

{
  return DAT_0040e428;
}



/* ==== FUN_004019c0 @ 004019c0 ==== 
 * signature: undefined __register FUN_004019c0(void)
 * body: 004019c0-00401a95;00401a9d-00401a9f
 */

void FUN_004019c0(void)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  
  if (DAT_0040e428 == '\0') {
    return;
  }
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (DAT_0040e041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  DAT_0040e428 = 0;
  LocalFree(DAT_0040e488);
  DAT_0040e488 = (HLOCAL)0x0;
  for (puVar1 = DAT_0040e450; (undefined4 **)puVar1 != &DAT_0040e450; puVar1 = (undefined4 *)*puVar1
      ) {
    VirtualFree((LPVOID)puVar1[2],0,0x8000);
  }
  FUN_004012c0(0x40e450);
  FUN_004012c0(0x40e460);
  FUN_004012c0(0x40e48c);
  puVar1 = DAT_0040e448;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_0040e448 = (undefined4 *)*puVar1;
    LocalFree(puVar1);
    puVar1 = DAT_0040e448;
  }
  DAT_0040e448 = puVar1;
  *in_FS_OFFSET = uStack_14;
  if (DAT_0040e041 != '\0') {
    uStack_14 = 0x401a8b;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  uStack_14 = 0x401a95;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00401a96 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00401a96-00401a9a
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00401aa0 @ 00401aa0 ==== 
 * signature: undefined __register FUN_00401aa0(int * param_1)
 * body: 00401aa0-00401b00
 */

void FUN_00401aa0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == DAT_0040e47c) {
    DAT_0040e47c = (int *)param_1[1];
  }
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2];
  if (iVar2 < 0x1001) {
    if (param_1 != piVar1) {
      if (iVar2 < 0) {
        iVar2 = iVar2 + 3;
      }
      *(int **)(DAT_0040e488 + -0xc + (iVar2 >> 2) * 4) = piVar1;
      iVar2 = *param_1;
      *piVar1 = iVar2;
      *(int **)(iVar2 + 4) = piVar1;
      return;
    }
    if (iVar2 < 0) {
      iVar2 = iVar2 + 3;
    }
    *(undefined4 *)(DAT_0040e488 + -0xc + (iVar2 >> 2) * 4) = 0;
  }
  else {
    iVar2 = *param_1;
    *piVar1 = iVar2;
    *(int **)(iVar2 + 4) = piVar1;
  }
  return;
}



/* ==== FUN_00401b04 @ 00401b04 ==== 
 * signature: undefined4 * __register FUN_00401b04(uint param_1)
 * body: 00401b04-00401b32
 */

undefined4 * FUN_00401b04(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0040e48c;
  while( true ) {
    if ((undefined4 **)puVar1 == &DAT_0040e48c) {
      DAT_0040e42c = 3;
      return (undefined4 *)0x0;
    }
    if (((uint)puVar1[2] <= param_1) && (param_1 < (uint)(puVar1[2] + puVar1[3]))) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}



/* ==== FUN_00401b34 @ 00401b34 ==== 
 * signature: undefined __register FUN_00401b34(uint * param_1, uint param_2)
 * body: 00401b34-00401b63
 */

void FUN_00401b34(uint *param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)((param_2 - 4) + (int)param_1);
  if (0xf < (int)param_2) {
    *puVar1 = 0x80000007;
    FUN_00401cf0(param_1,param_2 - 4);
    return;
  }
  if (3 < (int)param_2) {
    *param_1 = param_2 | 0x80000002;
    *puVar1 = param_2 | 0x80000002;
  }
  return;
}



/* ==== FUN_00401b64 @ 00401b64 ==== 
 * signature: undefined __register FUN_00401b64(int param_1)
 * body: 00401b64-00401b85
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401b64(int param_1)

{
  _DAT_0040e41c = _DAT_0040e41c + 1;
  _DAT_0040e420 = _DAT_0040e420 + ((*(uint *)(param_1 + -4) & 0x7ffffffc) - 4);
  FUN_00402158(param_1);
  return;
}



/* ==== FUN_00401b88 @ 00401b88 ==== 
 * signature: undefined __register FUN_00401b88(uint * param_1, uint param_2)
 * body: 00401b88-00401baf
 */

void FUN_00401b88(uint *param_1,uint param_2)

{
  if (0xb < (int)param_2) {
    *param_1 = param_2 | 2;
    FUN_00401b64((int)(param_1 + 1));
    return;
  }
  if (3 < (int)param_2) {
    *param_1 = param_2 | 0x80000002;
  }
  *(uint *)((int)param_1 + param_2) = *(uint *)((int)param_1 + param_2) & 0xfffffffe;
  return;
}



/* ==== FUN_00401bb0 @ 00401bb0 ==== 
 * signature: uint __register FUN_00401bb0(int param_1)
 * body: 00401bb0-00401c1c
 */

uint FUN_00401bb0(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + -4);
  if ((uVar1 & 0x80000002) != 0x80000002) {
    DAT_0040e42c = 4;
  }
  uVar3 = uVar1 & 0x7ffffffc;
  puVar2 = (uint *)(param_1 - uVar3);
  if (((uVar1 ^ *puVar2) & 0xfffffffe) != 0) {
    DAT_0040e42c = 5;
  }
  if ((*puVar2 & 1) != 0) {
    uVar1 = puVar2[-1];
    if (uVar1 != ((int *)((int)puVar2 - uVar1))[2]) {
      DAT_0040e42c = 6;
    }
    FUN_00401aa0((int *)((int)puVar2 - uVar1));
    uVar3 = uVar3 + uVar1;
  }
  return uVar3;
}



/* ==== FUN_00401c20 @ 00401c20 ==== 
 * signature: uint __register FUN_00401c20(uint * param_1)
 * body: 00401c20-00401c57
 */

uint FUN_00401c20(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar1 = *param_1;
  if ((uVar1 & 0x80000000) != 0) {
    uVar3 = uVar1 & 0x7ffffffc;
    param_1 = (uint *)((int)param_1 + uVar3);
    uVar1 = *param_1;
  }
  if ((uVar1 & 2) == 0) {
    FUN_00401aa0((int *)param_1);
    uVar3 = uVar3 + param_1[2];
    puVar2 = (uint *)((int)param_1 + param_1[2]);
    *puVar2 = *puVar2 & 0xfffffffe;
  }
  return uVar3;
}



/* ==== FUN_00401c58 @ 00401c58 ==== 
 * signature: undefined4 __register FUN_00401c58(uint * param_1, int param_2)
 * body: 00401c58-00401cef
 */

undefined4 FUN_00401c58(uint *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint local_18;
  int local_14;
  
  piVar2 = FUN_00401b04((uint)param_1);
  iVar1 = piVar2[2];
  if ((iVar1 + piVar2[3]) - (param_2 + (int)param_1) < 0xd) {
    param_2 = (iVar1 + piVar2[3]) - (int)param_1;
  }
  if ((int)param_1 - iVar1 < 0xc) {
    FUN_00401870(iVar1,(int)param_1 + (param_2 - piVar2[2]),(int *)&local_18);
  }
  else {
    FUN_00401870((int)(param_1 + 1),param_2 + -4,(int *)&local_18);
  }
  if (local_18 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00401b34(param_1,local_18 - (int)param_1);
    puVar4 = (uint *)(local_18 + local_14);
    if (puVar4 < (uint *)(piVar2[2] + piVar2[3])) {
      FUN_00401b88(puVar4,(int)param_1 + (param_2 - (int)puVar4));
    }
    uVar3 = FUN_00401384(piVar2,&local_18);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar3;
}



/* ==== FUN_00401cf0 @ 00401cf0 ==== 
 * signature: undefined __register FUN_00401cf0(uint * param_1, uint param_2)
 * body: 00401cf0-00401d74
 */

void FUN_00401cf0(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  
  param_1[2] = param_2;
  *(uint *)((int)param_1 + (param_2 - 4)) = param_2;
  if ((int)param_2 < 0x1001) {
    if ((int)param_2 < 0) {
      param_2 = param_2 + 3;
    }
    puVar1 = *(uint **)(DAT_0040e488 + -0xc + ((int)param_2 >> 2) * 4);
    if (puVar1 == (uint *)0x0) {
      *(uint **)(DAT_0040e488 + -0xc + ((int)param_2 >> 2) * 4) = param_1;
      param_1[1] = (uint)param_1;
      *param_1 = (uint)param_1;
    }
    else {
      uVar2 = *puVar1;
      param_1[1] = (uint)puVar1;
      *param_1 = uVar2;
      *puVar1 = (uint)param_1;
      *(uint **)(uVar2 + 4) = param_1;
    }
  }
  else {
    if ((0x3bff < (int)param_2) && (uVar4 = FUN_00401c58(param_1,param_2), (char)uVar4 != '\0')) {
      return;
    }
    puVar1 = DAT_0040e47c;
    uVar2 = *DAT_0040e47c;
    puVar3 = param_1;
    param_1[1] = (uint)DAT_0040e47c;
    DAT_0040e47c = puVar3;
    *param_1 = uVar2;
    *puVar1 = (uint)param_1;
    *(uint **)(uVar2 + 4) = param_1;
  }
  return;
}



/* ==== FUN_00401d78 @ 00401d78 ==== 
 * signature: undefined __register FUN_00401d78(void)
 * body: 00401d78-00401dc1
 */

void FUN_00401d78(void)

{
  if (0 < (int)DAT_0040e480) {
    if ((int)DAT_0040e480 < 0xc) {
      DAT_0040e42c = 7;
    }
    else {
      *DAT_0040e484 = DAT_0040e480 | 2;
      FUN_00401b64((int)(DAT_0040e484 + 1));
      DAT_0040e484 = (uint *)0x0;
      DAT_0040e480 = 0;
    }
  }
  return;
}



/* ==== FUN_00401dc4 @ 00401dc4 ==== 
 * signature: undefined4 __register FUN_00401dc4(uint * param_1)
 * body: 00401dc4-00401e4c
 */

undefined4 FUN_00401dc4(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  
  local_1c = *param_1;
  local_18 = param_1[1];
  FUN_00401d78();
  FUN_00401310(&DAT_0040e48c,(int *)&local_1c,(int *)&local_14);
  if (local_14 == 0) {
    uVar1 = 0;
  }
  else {
    if (local_14 < local_1c) {
      uVar2 = FUN_00401bb0(local_1c);
      local_1c = local_1c - uVar2;
      local_18 = local_18 + uVar2;
    }
    if ((uint *)(local_1c + local_18) < (uint *)(local_14 + local_10)) {
      uVar2 = FUN_00401c20((uint *)(local_1c + local_18));
      local_18 = local_18 + uVar2;
    }
    if ((uint *)(local_14 + local_10) == (uint *)(local_1c + local_18)) {
      FUN_00401b34((uint *)(local_1c + local_18) + -1,4);
      local_18 = local_18 - 4;
    }
    DAT_0040e484 = local_1c;
    DAT_0040e480 = local_18;
    uVar1 = CONCAT31((int3)(local_18 >> 8),1);
  }
  return uVar1;
}



/* ==== FUN_00401e50 @ 00401e50 ==== 
 * signature: undefined4 __register FUN_00401e50(int param_1)
 * body: 00401e50-00401e7a
 */

undefined4 FUN_00401e50(int param_1)

{
  undefined4 uVar1;
  uint local_c [2];
  
  FUN_004016bc(param_1 + 4,(int *)local_c);
  if ((local_c[0] != 0) && (uVar1 = FUN_00401dc4(local_c), (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}



/* ==== FUN_00401e7c @ 00401e7c ==== 
 * signature: undefined4 __register FUN_00401e7c(LPVOID param_1, int param_2)
 * body: 00401e7c-00401eac
 */

undefined4 FUN_00401e7c(LPVOID param_1,int param_2)

{
  undefined4 uVar1;
  uint local_10 [2];
  
  FUN_0040174c(param_1,param_2 + 4,(int *)local_10);
  if ((local_10[0] != 0) && (uVar1 = FUN_00401dc4(local_10), (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}



/* ==== FUN_00401eb0 @ 00401eb0 ==== 
 * signature: int __register FUN_00401eb0(int param_1)
 * body: 00401eb0-00401edb
 */

int FUN_00401eb0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 0) {
    param_1 = param_1 + 3;
  }
  iVar2 = param_1 >> 2;
  if (iVar2 < 0x401) {
    do {
      iVar1 = *(int *)(DAT_0040e488 + -0xc + iVar2 * 4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x401);
  }
  return 0;
}



/* ==== FUN_00401edc @ 00401edc ==== 
 * signature: uint * __register FUN_00401edc(uint param_1)
 * body: 00401edc-00401fcf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00401edc(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  while ((puVar1 = DAT_0040e47c, puVar2 = DAT_0040e474, (int)DAT_0040e474[2] < (int)param_1 &&
         (uVar4 = DAT_0040e47c[2], puVar2 = DAT_0040e47c, (int)uVar4 < (int)param_1))) {
    DAT_0040e47c[2] = param_1;
    puVar2 = puVar1;
    do {
      puVar2 = (uint *)puVar2[1];
    } while ((int)puVar2[2] < (int)param_1);
    DAT_0040e47c[2] = uVar4;
    puVar1 = puVar2;
    if ((puVar2 != DAT_0040e47c) ||
       (((int)param_1 < 0x1001 &&
        (puVar2 = (uint *)FUN_00401eb0(param_1), puVar1 = DAT_0040e47c, puVar2 != (uint *)0x0))))
    break;
    uVar3 = FUN_00401e50(param_1);
    puVar2 = DAT_0040e484;
    if ((char)uVar3 == '\0') {
      return (uint *)0x0;
    }
    if ((int)param_1 <= DAT_0040e480) {
      DAT_0040e480 = DAT_0040e480 - param_1;
      if (DAT_0040e480 < 0xc) {
        param_1 = param_1 + DAT_0040e480;
        DAT_0040e480 = 0;
      }
      DAT_0040e484 = (uint *)((int)DAT_0040e484 + param_1);
      *puVar2 = param_1 | 2;
      _DAT_0040e41c = _DAT_0040e41c + 1;
      _DAT_0040e420 = _DAT_0040e420 + (param_1 - 4);
      return puVar2 + 1;
    }
  }
  DAT_0040e47c = puVar1;
  FUN_00401aa0((int *)puVar2);
  uVar4 = puVar2[2];
  if ((int)(uVar4 - param_1) < 0xc) {
    if (puVar2 == DAT_0040e47c) {
      DAT_0040e47c = (uint *)puVar2[1];
    }
    *(uint *)((int)puVar2 + uVar4) = *(uint *)((int)puVar2 + uVar4) & 0xfffffffe;
  }
  else {
    FUN_00401cf0((uint *)((int)puVar2 + param_1),uVar4 - param_1);
    uVar4 = param_1;
  }
  *puVar2 = uVar4 | 2;
  _DAT_0040e41c = _DAT_0040e41c + 1;
  _DAT_0040e420 = _DAT_0040e420 + (uVar4 - 4);
  return puVar2 + 1;
}



/* ==== FUN_00401fd0 @ 00401fd0 ==== 
 * signature: uint * __register FUN_00401fd0(int param_1)
 * body: 00401fd0-00402143;0040214b-00402154
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00401fd0(int param_1)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  
  if ((DAT_0040e428 == '\0') && (cVar2 = FUN_004018fc(), cVar2 == '\0')) {
    return (uint *)0x0;
  }
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (DAT_0040e041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  puVar4 = DAT_0040e484;
  uVar5 = param_1 + 7U & 0xfffffffc;
  if ((int)uVar5 < 0xc) {
    uVar5 = 0xc;
  }
  if ((int)uVar5 < 0x1001) {
    uVar3 = uVar5;
    if ((int)uVar5 < 0) {
      uVar3 = uVar5 + 3;
    }
    puVar1 = *(uint **)(DAT_0040e488 + -0xc + ((int)uVar3 >> 2) * 4);
    if (puVar1 != (uint *)0x0) {
      *(uint *)((int)puVar1 + uVar5) = *(uint *)((int)puVar1 + uVar5) & 0xfffffffe;
      puVar4 = (uint *)puVar1[1];
      if (puVar1 == puVar4) {
        uVar3 = uVar5;
        if ((int)uVar5 < 0) {
          uVar3 = uVar5 + 3;
        }
        *(undefined4 *)(DAT_0040e488 + -0xc + ((int)uVar3 >> 2) * 4) = 0;
      }
      else {
        uVar3 = uVar5;
        if ((int)uVar5 < 0) {
          uVar3 = uVar5 + 3;
        }
        *(uint **)(DAT_0040e488 + -0xc + ((int)uVar3 >> 2) * 4) = puVar4;
        uVar3 = *puVar1;
        *(uint **)(uVar3 + 4) = puVar4;
        *puVar4 = uVar3;
      }
      *puVar1 = puVar1[2] | 2;
      _DAT_0040e41c = _DAT_0040e41c + 1;
      _DAT_0040e420 = _DAT_0040e420 + (uVar5 - 4);
      FUN_00402dd0();
      return puVar1 + 1;
    }
  }
  if ((int)uVar5 <= DAT_0040e480) {
    DAT_0040e480 = DAT_0040e480 - uVar5;
    if (DAT_0040e480 < 0xc) {
      uVar5 = uVar5 + DAT_0040e480;
      DAT_0040e480 = 0;
    }
    DAT_0040e484 = (uint *)((int)DAT_0040e484 + uVar5);
    *puVar4 = uVar5 | 2;
    _DAT_0040e41c = _DAT_0040e41c + 1;
    _DAT_0040e420 = _DAT_0040e420 + (uVar5 - 4);
    FUN_00402dd0();
    return puVar4 + 1;
  }
  FUN_00401edc(uVar5);
  puVar4 = (uint *)0x0;
  *in_FS_OFFSET = uStack_24;
  if (DAT_0040e041 != '\0') {
    uStack_24 = 0x402143;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  return puVar4;
}



/* ==== thunk_FUN_00402cf8 @ 00402144 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00402144-00402148
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00402158 @ 00402158 ==== 
 * signature: undefined4 __register FUN_00402158(int param_1)
 * body: 00402158-004022e9;004022f1-004022f9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00402158(int param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_0040e42c = 0;
  if ((DAT_0040e428 == '\0') && (cVar2 = FUN_004018fc(), cVar2 == '\0')) {
    DAT_0040e42c = 8;
    return 8;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0040e041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  puVar6 = (uint *)(param_1 + -4);
  uVar5 = *puVar6;
  if ((uVar5 & 2) == 0) {
    DAT_0040e42c = 9;
    goto LAB_004022c1;
  }
  _DAT_0040e41c = _DAT_0040e41c + -1;
  _DAT_0040e420 = _DAT_0040e420 - ((uVar5 & 0x7ffffffc) - 4);
  if ((uVar5 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_0040e42c = 10;
      goto LAB_004022c1;
    }
    puVar6 = (uint *)((int)puVar6 - uVar1);
    if (uVar1 != puVar6[2]) {
      DAT_0040e42c = 10;
      goto LAB_004022c1;
    }
    uVar5 = uVar5 + uVar1;
    FUN_00401aa0((int *)puVar6);
  }
  uVar5 = uVar5 & 0x7ffffffc;
  puVar3 = (uint *)((int)puVar6 + uVar5);
  if (puVar3 == DAT_0040e484) {
    DAT_0040e484 = (uint *)((int)DAT_0040e484 - uVar5);
    DAT_0040e480 = DAT_0040e480 + uVar5;
    if (0x3c00 < DAT_0040e480) {
      FUN_00401d78();
    }
    FUN_00402dd0();
    return 0;
  }
  if ((*puVar3 & 2) == 0) {
    if (((puVar3[1] == 0) || (*puVar3 == 0)) || ((int)puVar3[2] < 0xc)) {
      DAT_0040e42c = 0xb;
      goto LAB_004022c1;
    }
    uVar5 = uVar5 + puVar3[2];
    FUN_00401aa0((int *)puVar3);
  }
  else {
    if ((*puVar3 & 0x7ffffffc) < 4) {
      DAT_0040e42c = 0xb;
      goto LAB_004022c1;
    }
    *puVar3 = *puVar3 | 1;
  }
  FUN_00401cf0(puVar6,uVar5);
LAB_004022c1:
  uVar4 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0040e041 != '\0') {
    uStack_20 = 0x4022e9;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  return uVar4;
}



/* ==== thunk_FUN_00402cf8 @ 004022ea ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 004022ea-004022ee
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_004022fc @ 004022fc ==== 
 * signature: undefined4 __register FUN_004022fc(int param_1, int param_2)
 * body: 004022fc-004024ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004022fc(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_18;
  int local_14;
  
  uVar6 = param_2 + 7U & 0xfffffffc;
  if ((int)uVar6 < 0xc) {
    uVar6 = 0xc;
  }
  puVar5 = (uint *)(param_1 + -4);
  uVar8 = *puVar5 & 0x7ffffffc;
  pbVar2 = (byte *)((int)puVar5 + uVar8);
  uVar7 = uVar6;
  if ((int)uVar8 < (int)uVar6) {
    do {
      local_14 = uVar6 - uVar8;
      if ((byte *)((int)puVar5 + uVar8) == DAT_0040e484) {
        if (local_14 <= DAT_0040e480) {
          DAT_0040e480 = DAT_0040e480 - local_14;
          DAT_0040e484 = DAT_0040e484 + local_14;
          if (DAT_0040e480 < 0xc) {
            DAT_0040e484 = DAT_0040e484 + DAT_0040e480;
            uVar6 = uVar6 + DAT_0040e480;
            DAT_0040e480 = 0;
          }
          _DAT_0040e420 = _DAT_0040e420 + (uVar6 - uVar8);
          uVar7 = *puVar5;
          *puVar5 = uVar6 | uVar7 & 0x80000003;
          return CONCAT31((int3)((uVar7 & 0x80000003) >> 8),1);
        }
        FUN_00401d78();
      }
      puVar4 = (uint *)((int)puVar5 + uVar8);
      if ((*puVar4 & 2) == 0) {
        uVar1 = puVar4[2];
        if (local_14 <= (int)uVar1) {
          FUN_00401aa0((int *)puVar4);
          uVar1 = uVar1 - local_14;
          if ((int)uVar1 < 0xc) {
            puVar4 = (uint *)((int)puVar5 + uVar6 + uVar1);
            *puVar4 = *puVar4 & 0xfffffffe;
            uVar7 = uVar6 + uVar1;
          }
          else {
            FUN_00401cf0((uint *)((int)puVar5 + uVar6),uVar1);
          }
          goto LAB_004024ab;
        }
        puVar4 = (uint *)((int)puVar4 + uVar1);
        local_14 = local_14 - uVar1;
      }
    } while (((*puVar4 & 0x80000000) != 0) &&
            (uVar3 = FUN_00401e7c((byte *)((*puVar4 & 0x7ffffffc) + (int)puVar4),local_14),
            (char)uVar3 != '\0'));
    uVar3 = 0;
  }
  else {
    local_18 = uVar8 - uVar6;
    if (pbVar2 == DAT_0040e484) {
      DAT_0040e484 = DAT_0040e484 + -local_18;
      DAT_0040e480 = DAT_0040e480 + local_18;
      if (DAT_0040e480 < 0xc) {
        DAT_0040e484 = DAT_0040e484 + local_18;
        DAT_0040e480 = DAT_0040e480 - local_18;
        uVar7 = uVar8;
      }
    }
    else {
      if ((*pbVar2 & 2) == 0) {
        local_18 = local_18 + *(int *)(pbVar2 + 8);
        FUN_00401aa0((int *)pbVar2);
      }
      uVar7 = uVar8;
      if (0xb < (int)local_18) {
        *(uint *)((int)puVar5 + uVar6) = local_18 | 2;
        FUN_00401b64((int)((uint *)((int)puVar5 + uVar6) + 1));
        uVar7 = uVar6;
      }
    }
LAB_004024ab:
    _DAT_0040e420 = _DAT_0040e420 + (uVar7 - uVar8);
    uVar6 = *puVar5;
    *puVar5 = uVar7 | uVar6 & 0x80000003;
    uVar3 = CONCAT31((int3)((uVar6 & 0x80000003) >> 8),1);
  }
  return uVar3;
}



/* ==== FUN_004024cc @ 004024cc ==== 
 * signature: undefined4 __register FUN_004024cc(undefined4 * param_1, uint param_2)
 * body: 004024cc-0040257c;00402584-0040258c
 */

undefined4 FUN_004024cc(undefined4 *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  if ((DAT_0040e428 == '\0') && (cVar1 = FUN_004018fc(), cVar1 == '\0')) {
    return 0;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0040e041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  uVar2 = FUN_004022fc((int)param_1,param_2);
  if ((char)uVar2 == '\0') {
    puVar3 = FUN_00401fd0(param_2);
    uVar4 = (param_1[-1] & 0x7ffffffc) - 4;
    if ((int)param_2 < (int)uVar4) {
      uVar4 = param_2;
    }
    if (puVar3 != (uint *)0x0) {
      FUN_0040269c(param_1,puVar3,uVar4);
      FUN_00402158((int)param_1);
    }
  }
  uVar2 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0040e041 != '\0') {
    uStack_20 = 0x40257c;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  return uVar2;
}



/* ==== thunk_FUN_00402cf8 @ 0040257d ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040257d-00402581
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00402590 @ 00402590 ==== 
 * signature: undefined __register FUN_00402590(int param_1)
 * body: 00402590-004025a5
 */

void FUN_00402590(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_0040d018)();
    if (iVar1 == 0) {
      FUN_00402610(1);
      return;
    }
  }
  return;
}



/* ==== FUN_004025a8 @ 004025a8 ==== 
 * signature: undefined __register FUN_004025a8(int param_1)
 * body: 004025a8-004025bd
 */

void FUN_004025a8(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_0040d01c)();
    if (iVar1 != 0) {
      FUN_00402610(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
  }
  return;
}



/* ==== FUN_004025c0 @ 004025c0 ==== 
 * signature: undefined __register FUN_004025c0(int * param_1, int param_2)
 * body: 004025c0-0040260c
 */

void FUN_004025c0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (param_2 == 0) {
      *param_1 = 0;
      iVar1 = (*(code *)PTR_FUN_0040d01c)(iVar1);
      if (iVar1 == 0) {
        return;
      }
      FUN_00402610(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
    iVar1 = (*(code *)PTR_FUN_0040d020)(iVar1);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      return;
    }
LAB_004025f1:
    FUN_00402610(1);
    return;
  }
  if (param_2 != 0) {
    iVar1 = (*(code *)PTR_FUN_0040d018)(param_2);
    if (iVar1 == 0) goto LAB_004025f1;
    *param_1 = iVar1;
  }
  return;
}



/* ==== FUN_00402610 @ 00402610 ==== 
 * signature: undefined __register FUN_00402610(uint param_1)
 * body: 00402610-00402638
 */

void FUN_00402610(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  undefined4 in_stack_00000000;
  
  uVar1 = param_1 & 0x7f;
  if (DAT_0040e004 != (code *)0x0) {
    uVar1 = (*DAT_0040e004)(uVar1,in_stack_00000000);
  }
  uVar2 = CONCAT31((int3)(uVar1 - 1 >> 8),*(undefined1 *)(uVar1 + 0x402638));
  if ((int)(uVar1 - 1) < 0) {
    pvVar3 = FUN_00405478();
    uVar2 = *(undefined4 *)((int)pvVar3 + 4);
  }
  FUN_004032c8(uVar2);
  return;
}



/* ==== FUN_00402654 @ 00402654 ==== 
 * signature: undefined __register FUN_00402654(void)
 * body: 00402654-0040266f
 */

void FUN_00402654(void)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_00405478();
  if (*(int *)((int)pvVar1 + 4) == 0) {
    return;
  }
  FUN_00402610(0);
  return;
}



/* ==== FUN_00402674 @ 00402674 ==== 
 * signature: undefined __register FUN_00402674(undefined4 param_1)
 * body: 00402674-00402680
 */

void FUN_00402674(undefined4 param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_00405478();
  *(undefined4 *)((int)pvVar1 + 4) = param_1;
  return;
}



/* ==== FUN_00402684 @ 00402684 ==== 
 * signature: undefined4 __register FUN_00402684(void)
 * body: 00402684-00402699
 */

undefined4 FUN_00402684(void)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  
  pvVar2 = FUN_00405478();
  uVar1 = *(undefined4 *)((int)pvVar2 + 4);
  *(undefined4 *)((int)pvVar2 + 4) = 0;
  return uVar1;
}



/* ==== FUN_0040269c @ 0040269c ==== 
 * signature: undefined __register FUN_0040269c(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 0040269c-004026db
 */

void FUN_0040269c(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  iVar1 = (int)param_3 >> 2;
  if (param_1 < param_2) {
    puVar3 = (undefined4 *)((int)param_1 + (param_3 - 4));
    puVar5 = (undefined4 *)((int)param_2 + (param_3 - 4));
    if (-1 < iVar1) {
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      puVar4 = (undefined1 *)((int)puVar3 + 3);
      puVar6 = (undefined1 *)((int)puVar5 + 3);
      for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
    }
  }
  else if ((param_2 != param_1) && (-1 < iVar1)) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *param_1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)param_2 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      param_2 = (undefined4 *)((int)param_2 + 1);
    }
    return;
  }
  return;
}



/* ==== TStrings.vmt_00c @ 004026dc ==== 
 * signature: undefined TStrings.vmt_00c(void)
 * body: 004026dc-004026f4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_00c(void)

{
  if (DAT_0040e018 != (code *)0x0) {
    (*DAT_0040e018)();
  }
  FUN_004032c8(0xd2);
  return;
}



/* ==== FUN_004026f8 @ 004026f8 ==== 
 * signature: undefined __register FUN_004026f8(undefined4 * param_1, uint param_2, undefined1 param_3)
 * body: 004026f8-00402716
 */

void FUN_004026f8(undefined4 *param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (int)param_2 >> 2;
  if (-1 < iVar1) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = CONCAT22(CONCAT11(param_3,param_3),CONCAT11(param_3,param_3));
      param_1 = param_1 + 1;
    }
    for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)param_1 = param_3;
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
  }
  return;
}



/* ==== FUN_00402718 @ 00402718 ==== 
 * signature: undefined __register FUN_00402718(byte * param_1, int * param_2)
 * body: 00402718-004027e2
 */

void FUN_00402718(byte *param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  
  pbVar6 = (byte *)0x0;
  if (param_1 == (byte *)0x0) {
LAB_00402795:
    pbVar6 = pbVar6 + 1;
  }
  else {
    uVar2 = 0;
    pbVar6 = param_1;
    do {
      pbVar5 = pbVar6;
      bVar3 = *pbVar5;
      pbVar6 = pbVar5 + 1;
    } while (bVar3 == 0x20);
    bVar1 = false;
    if (bVar3 != 0x2d) {
      if (bVar3 == 0x2b) goto LAB_004027a5;
      if (((bVar3 != 0x24) && (bVar3 != 0x78)) && (bVar3 != 0x58)) {
        if (bVar3 == 0x30) {
          bVar3 = *pbVar6;
          pbVar6 = pbVar5 + 2;
          if ((bVar3 != 0x78) && (bVar3 != 0x58)) goto joined_r0x00402762;
          goto LAB_004027aa;
        }
        goto LAB_00402766;
      }
LAB_004027aa:
      bVar3 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      if (bVar3 == 0) goto LAB_00402795;
      do {
        if (0x60 < bVar3) {
          bVar3 = bVar3 - 0x20;
        }
        bVar4 = bVar3 - 0x30;
        if (9 < bVar4) {
          if (5 < (byte)(bVar3 + 0xbf)) goto LAB_0040279e;
          bVar4 = bVar3 - 0x37;
        }
        if (0xfffffff < uVar2) goto LAB_0040279e;
        uVar2 = uVar2 * 0x10 + (uint)bVar4;
        bVar3 = *pbVar6;
        pbVar6 = pbVar6 + 1;
      } while (bVar3 != 0);
      goto LAB_0040278c;
    }
    bVar1 = true;
LAB_004027a5:
    bVar3 = *pbVar6;
    pbVar6 = pbVar5 + 2;
LAB_00402766:
    if (bVar3 != 0) {
      do {
        if ((9 < (byte)(bVar3 - 0x30)) || (0xccccccc < uVar2)) goto LAB_0040279e;
        uVar2 = uVar2 * 10 + (uint)(byte)(bVar3 - 0x30);
        bVar3 = *pbVar6;
        pbVar6 = pbVar6 + 1;
joined_r0x00402762:
      } while (bVar3 != 0);
      if (bVar1) {
        if ((-uVar2 == 0 || 0 < (int)uVar2) || ((int)-uVar2 < 0)) goto LAB_0040278c;
      }
      else if (-1 < (int)uVar2) {
LAB_0040278c:
        iVar7 = 0;
        goto LAB_0040278f;
      }
    }
  }
LAB_0040279e:
  iVar7 = (int)pbVar6 - (int)param_1;
LAB_0040278f:
  *param_2 = iVar7;
  return;
}



/* ==== USER32.DLL::GetKeyboardType @ 004027e4 ==== 
 * signature: int __stdcall GetKeyboardType(int nTypeFlag)
 * body: 004027e4-004027e9
 * thunk to: USER32.DLL::GetKeyboardType
 */

int __stdcall GetKeyboardType(int nTypeFlag)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004027e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetKeyboardType(nTypeFlag);
  return iVar1;
}



/* ==== FUN_004027ec @ 004027ec ==== 
 * signature: undefined4 __register FUN_004027ec(void)
 * body: 004027ec-0040281a
 */

undefined4 FUN_004027ec(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = GetKeyboardType(0);
  if (iVar1 == 7) {
    uVar2 = GetKeyboardType(1);
    if (((uVar2 & 0xff00) == 0xd00) || ((uVar2 & 0xff00) == 0x400)) {
      uVar3 = 1;
    }
  }
  return uVar3;
}



/* ==== FUN_0040281c @ 0040281c ==== 
 * signature: undefined __register FUN_0040281c(void)
 * body: 0040281c-0040288c;00402894-004028b2
 */

void FUN_0040281c(void)

{
  LSTATUS LVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  DWORD local_10;
  uint local_c;
  HKEY local_8;
  
  local_c = (uint)DAT_0040d000;
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,"SOFTWARE\\Borland\\Delphi\\RTL",0,1,&local_8);
  if (LVar1 == 0) {
    uVar2 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffe4;
    local_10 = 4;
    RegQueryValueExA(local_8,"FPUMaskValue",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&local_c,&local_10);
    *in_FS_OFFSET = uVar2;
    RegCloseKey(local_8);
    return;
  }
  DAT_0040d000 = DAT_0040d000 & 0xffc0 | (ushort)local_c & 0x3f;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040288d ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040288d-00402891
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_004028e0 @ 004028e0 ==== 
 * signature: undefined __register FUN_004028e0(void)
 * body: 004028e0-004028e9
 */

void FUN_004028e0(void)

{
  return;
}



/* ==== thunk_FUN_00402610 @ 004028ec ==== 
 * signature: undefined __register thunk_FUN_00402610(uint param_1)
 * body: 004028ec-004028f2
 * thunk to: FUN_00402610
 */

void thunk_FUN_00402610(uint param_1)

{
  FUN_00402610(CONCAT31((int3)(param_1 >> 8),4));
  return;
}



/* ==== FUN_004028f4 @ 004028f4 ==== 
 * signature: undefined __register FUN_004028f4(int param_1, byte * param_2)
 * body: 004028f4-00402904
 */

void FUN_004028f4(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_1 + -0x2c);
  for (iVar1 = **(byte **)(param_1 + -0x2c) + 1; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}



/* ==== TObject.NewInstance @ 00402908 ==== 
 * signature: undefined TObject.NewInstance(void)
 * body: 00402908-00402918
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_NewInstance(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402590(*(int *)(param_1 + -0x28));
  FUN_00402980(param_1,piVar1);
  return;
}



/* ==== TObject.FreeInstance @ 0040291c ==== 
 * signature: undefined __register TObject.FreeInstance(int * param_1)
 * body: 0040291c-00402940
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_FreeInstance(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1;
  do {
    iVar1 = *(int *)(*piVar2 + -0x40);
    piVar2 = *(int **)(*piVar2 + -0x24);
    if (iVar1 != 0) {
      FUN_004037c0((int)param_1,iVar1);
    }
  } while (piVar2 != (int *)0x0);
  FUN_004025a8((int)param_1);
  return;
}



/* ==== FUN_00402944 @ 00402944 ==== 
 * signature: undefined __register FUN_00402944(int * param_1, char param_2, undefined4 param_3)
 * body: 00402944-00402963
 */

void FUN_00402944(int *param_1,char param_2,undefined4 param_3)

{
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 in_stack_fffffff0;
  undefined4 in_stack_fffffff4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00402a74((int)param_1,param_2,param_3,in_stack_fffffff0,in_stack_fffffff4);
    cVar1 = extraout_DL;
  }
  if (cVar1 != '\0') {
    FUN_00402acc(param_1);
    *in_FS_OFFSET = in_stack_00000000;
  }
  return;
}



/* ==== TObject.Destroy @ 00402964 ==== 
 * signature: undefined __register TObject.Destroy(int * param_1, char param_2)
 * body: 00402964-00402972
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_00402ad4(param_1,param_2);
  if ('\0' < extraout_DL) {
    FUN_00402ac4(piVar1);
  }
  return;
}



/* ==== FUN_00402974 @ 00402974 ==== 
 * signature: undefined __register FUN_00402974(int * param_1)
 * body: 00402974-0040297f
 */

void FUN_00402974(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + -4))(param_1,1);
  }
  return;
}



/* ==== FUN_00402980 @ 00402980 ==== 
 * signature: undefined __register FUN_00402980(int param_1, int * param_2)
 * body: 00402980-004029d5
 */

/* WARNING: Removing unreachable block (ram,0x004029b5) */
/* WARNING: Removing unreachable block (ram,0x004029bb) */
/* WARNING: Removing unreachable block (ram,0x004029c2) */
/* WARNING: Removing unreachable block (ram,0x004029c8) */
/* WARNING: Removing unreachable block (ram,0x004029ce) */

void FUN_00402980(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  
  *param_2 = param_1;
  uVar2 = *(uint *)(param_1 + -0x28);
  uVar1 = uVar2 >> 2;
  while( true ) {
    param_2 = param_2 + 1;
    uVar1 = uVar1 - 1;
    if (uVar1 == 0) break;
    *param_2 = 0;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)param_2 = 0;
    param_2 = (int *)((int)param_2 + 1);
  }
  for (; *(int **)(param_1 + -0x24) != (int *)0x0; param_1 = **(int **)(param_1 + -0x24)) {
  }
  return;
}



/* ==== FUN_004029d8 @ 004029d8 ==== 
 * signature: undefined4 __register FUN_004029d8(int * param_1, int param_2)
 * body: 004029d8-004029ec
 */

undefined4 FUN_004029d8(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 != (int *)0x0) {
    while (iVar1 = *param_1, iVar1 != param_2) {
      param_1 = *(int **)(iVar1 + -0x24);
      if (param_1 == (int *)0x0) {
        return 0;
      }
    }
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return uVar2;
}



/* ==== FUN_004029f0 @ 004029f0 ==== 
 * signature: undefined __register FUN_004029f0(int param_1)
 * body: 004029f0-00402a1d
 */

void FUN_004029f0(int param_1)

{
  uint uVar1;
  ushort unaff_BX;
  ushort *puVar2;
  bool bVar3;
  
  do {
    puVar2 = *(ushort **)(param_1 + -0x30);
    if (puVar2 != (ushort *)0x0) {
      uVar1 = (uint)*puVar2;
      bVar3 = puVar2 + 1 == (ushort *)0x0;
      puVar2 = puVar2 + 1;
      do {
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        bVar3 = unaff_BX == *puVar2;
        puVar2 = puVar2 + 1;
      } while (!bVar3);
      if (bVar3) {
        return;
      }
    }
    if (*(int **)(param_1 + -0x24) == (int *)0x0) {
      return;
    }
    param_1 = **(int **)(param_1 + -0x24);
  } while( true );
}



/* ==== FUN_00402a20 @ 00402a20 ==== 
 * signature: undefined FUN_00402a20(void)
 * body: 00402a20-00402a34
 */

void FUN_00402a20(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_EDX;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 in_ZF;
  undefined4 in_stack_00000000;
  
  FUN_004029f0(*param_1);
  if (!(bool)in_ZF) {
                    /* WARNING: Could not recover jumptable at 0x00402a2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,extraout_EDX,param_3);
    return;
  }
  if (DAT_0040e018 != (code *)0x0) {
    (*DAT_0040e018)(param_1,extraout_EDX,in_stack_00000000);
  }
  FUN_004032c8(0xd2);
  return;
}



/* ==== TObject.SafeCallException @ 00402a38 ==== 
 * signature: undefined TObject.SafeCallException(void)
 * body: 00402a38-00402a3d
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

undefined4 TObject_SafeCallException(void)

{
  return 0x8000ffff;
}



/* ==== TObject.DefaultHandler @ 00402a40 ==== 
 * signature: undefined TObject.DefaultHandler(void)
 * body: 00402a40-00402a40
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_DefaultHandler(void)

{
  return;
}



/* ==== TObject.AfterConstruction @ 00402a44 ==== 
 * signature: undefined TObject.AfterConstruction(void)
 * body: 00402a44-00402a44
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_AfterConstruction(void)

{
  return;
}



/* ==== TObject.BeforeDestruction @ 00402a48 ==== 
 * signature: undefined TObject.BeforeDestruction(void)
 * body: 00402a48-00402a48
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_BeforeDestruction(void)

{
  return;
}



/* ==== TObject.Dispatch @ 00402a4c ==== 
 * signature: undefined TObject.Dispatch(void)
 * body: 00402a4c-00402a71
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_Dispatch(int *param_1,ushort *param_2)

{
  ushort uVar1;
  undefined4 unaff_EBX;
  bool bVar2;
  
  uVar1 = *param_2;
  if ((uVar1 != 0) && (bVar2 = uVar1 == 0xc000, uVar1 < 0xc000)) {
    FUN_004029f0(*param_1);
    if (!bVar2) {
                    /* WARNING: Could not recover jumptable at 0x00402a6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar1))();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00402a6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + -0x10))();
  return;
}



/* ==== FUN_00402a74 @ 00402a74 ==== 
 * signature: undefined __register FUN_00402a74(int param_1, char param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00402a74-00402a9c
 */

void FUN_00402a74(int param_1,char param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *in_FS_OFFSET;
  
  if (-1 < param_2) {
    (**(code **)(param_1 + -0xc))();
  }
  *in_FS_OFFSET = (int)&param_4;
  return;
}



/* ==== thunk_FUN_00402bcc @ 00402a9d ==== 
 * signature: undefined4 __register thunk_FUN_00402bcc(void)
 * body: 00402a9d-00402aa1
 * thunk to: FUN_00402bcc
 */

undefined4 thunk_FUN_00402bcc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402bcc();
  return uVar1;
}



/* ==== FUN_00402aa2 @ 00402aa2 ==== 
 * signature: undefined FUN_00402aa2(void)
 * body: 00402aa2-00402ac0
 */

void FUN_00402aa2(void)

{
  int *piVar1;
  int in_stack_0000002c;
  
  piVar1 = *(int **)(in_stack_0000002c + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + -4))(piVar1,0x81);
    FUN_00402ac4(piVar1);
  }
  FUN_00402d4c();
  return;
}



/* ==== FUN_00402ac4 @ 00402ac4 ==== 
 * signature: undefined __register FUN_00402ac4(int * param_1)
 * body: 00402ac4-00402ac9
 */

void FUN_00402ac4(int *param_1)

{
  (**(code **)(*param_1 + -8))();
  return;
}



/* ==== FUN_00402acc @ 00402acc ==== 
 * signature: int * __register FUN_00402acc(int * param_1)
 * body: 00402acc-00402ad3
 */

int * FUN_00402acc(int *param_1)

{
  (**(code **)(*param_1 + -0x1c))();
  return param_1;
}



/* ==== FUN_00402ad4 @ 00402ad4 ==== 
 * signature: int * __register FUN_00402ad4(int * param_1, char param_2)
 * body: 00402ad4-00402ae2
 */

int * FUN_00402ad4(int *param_1,char param_2)

{
  if (param_2 < '\x01') {
    return param_1;
  }
  (**(code **)(*param_1 + -0x18))();
  return param_1;
}



/* ==== FUN_00402ae4 @ 00402ae4 ==== 
 * signature: undefined FUN_00402ae4(void)
 * body: 00402ae4-00402afd
 */

void FUN_00402ae4(void)

{
  if (1 < DAT_0040d004) {
    RaiseException(0xeedfadf,0,0,(ULONG_PTR *)0x0);
  }
  return;
}



/* ==== FUN_00402b00 @ 00402b00 ==== 
 * signature: undefined4 __register FUN_00402b00(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402b00-00402b1f
 */

undefined4 FUN_00402b00(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_0040d004 != '\0') {
    UStack_c = param_2;
    uStack_8 = param_1;
    uStack_4 = param_1;
    RaiseException(0xeedfae4,0,2,&UStack_c);
    param_1 = uStack_4;
  }
  return param_1;
}



/* ==== FUN_00402b20 @ 00402b20 ==== 
 * signature: undefined4 __register FUN_00402b20(void)
 * body: 00402b20-00402b33
 */

undefined4 FUN_00402b20(void)

{
  undefined4 in_stack_00000004;
  
  RaiseException(0xeedfae0,0,1,(ULONG_PTR *)&stack0x00000000);
  return in_stack_00000004;
}



/* ==== FUN_00402b34 @ 00402b34 ==== 
 * signature: undefined __register FUN_00402b34(void)
 * body: 00402b34-00402b44
 */

void FUN_00402b34(void)

{
  if (1 < DAT_0040d004) {
    FUN_00402b20();
    return;
  }
  return;
}



/* ==== FUN_00402b48 @ 00402b48 ==== 
 * signature: int __register FUN_00402b48(int param_1, undefined4 param_2, char * param_3)
 * body: 00402b48-00402b65
 */

int FUN_00402b48(int param_1,undefined4 param_2,char *param_3)

{
  if (((param_3 != (char *)0x0) && (param_1 = *(int *)(param_3 + 1), *param_3 != -0x17)) &&
     (*param_3 == -0x15)) {
    param_1 = (int)(char)param_1;
  }
  return param_1;
}



/* ==== FUN_00402b68 @ 00402b68 ==== 
 * signature: int __register FUN_00402b68(int param_1, undefined4 param_2, char * param_3)
 * body: 00402b68-00402b8d
 */

int FUN_00402b68(int param_1,undefined4 param_2,char *param_3)

{
  ULONG_PTR UStack_10;
  char *pcStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (1 < DAT_0040d004) {
    UStack_10 = 0x402b79;
    pcStack_c = param_3;
    uStack_8 = param_2;
    iStack_4 = param_1;
    FUN_00402b48(param_1,param_2,param_3);
    RaiseException(0xeedfae1,0,1,&UStack_10);
    param_1 = iStack_4;
  }
  return param_1;
}



/* ==== FUN_00402bac @ 00402bac ==== 
 * signature: undefined4 __register FUN_00402bac(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402bac-00402bc8
 */

undefined4 FUN_00402bac(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_8;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  if (1 < DAT_0040d004) {
    UStack_8 = param_2;
    RaiseException(0xeedfae3,0,2,&UStack_8);
  }
  return uStack_4;
}



/* ==== FUN_00402bcc @ 00402bcc ==== 
 * signature: undefined4 __register FUN_00402bcc(void)
 * body: 00402bcc-00402cce;00402cef-00402cf4
 */

undefined4 FUN_00402bcc(void)

{
  DWORD DVar1;
  int iVar2;
  LONG LVar3;
  PEXCEPTION_RECORD pEVar4;
  LPVOID pvVar5;
  undefined4 uVar6;
  PEXCEPTION_RECORD in_stack_00000004;
  PCONTEXT in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    pEVar4 = in_stack_00000004;
    if (in_stack_00000004->ExceptionCode != 0xeedfade) {
      FUN_004028e0();
      if (DAT_0040e00c == (code *)0x0) {
        return 1;
      }
      iVar2 = (*DAT_0040e00c)();
      if (iVar2 == 0) {
        return 1;
      }
      pEVar4 = in_stack_00000004;
      if (((in_stack_00000004->ExceptionCode != 0xeefface) &&
          (FUN_00402b00(iVar2,in_stack_0000000c), pEVar4 = in_stack_00000004, DAT_0040d008 != 0)) &&
         (DAT_0040d004 == '\0')) {
        LVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&stack0x00000004);
        if (LVar3 == 0) {
          return 1;
        }
        goto LAB_00402c80;
      }
    }
    in_stack_00000004 = pEVar4;
    if (((DAT_0040d008 < 2) || (DAT_0040d004 != '\0')) ||
       (LVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&stack0x00000004), LVar3 != 0)) {
LAB_00402c80:
      in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
      RtlUnwind(in_stack_00000008,(PVOID)0x402ca3,in_stack_00000004,(PVOID)0x0);
      pvVar5 = FUN_00405478();
      *(undefined1 **)pvVar5 = &stack0xffffffdc;
      DVar1 = in_stack_00000008->Dr0;
      in_stack_00000008->Dr0 = (DWORD)thunk_FUN_00402cf8;
      FUN_00402b34();
                    /* WARNING: Could not recover jumptable at 0x00402ccd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*(code *)(DVar1 + 5))();
      return uVar6;
    }
  }
  return 1;
}



/* ==== thunk_FUN_00402cf8 @ 00402ccf ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00402ccf-00402cd3
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00402cf8 @ 00402cf8 ==== 
 * signature: undefined4 __register FUN_00402cf8(void)
 * body: 00402cf8-00402d2d
 */

undefined4 FUN_00402cf8(void)

{
  int iVar1;
  code *extraout_ECX;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((*(uint *)(in_stack_00000004 + 4) & 6) != 0) {
    iVar1 = *(int *)(in_stack_00000008 + 4);
    *(undefined4 *)(in_stack_00000008 + 4) = 0x402d28;
    FUN_00402b68(in_stack_00000004,in_stack_00000008,(char *)(iVar1 + 5));
    (*extraout_ECX)();
  }
  return 1;
}



/* ==== FUN_00402d30 @ 00402d30 ==== 
 * signature: undefined __register FUN_00402d30(undefined4 param_1)
 * body: 00402d30-00402d47
 */

void FUN_00402d30(undefined4 param_1)

{
  ULONG_PTR UStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  RaiseException(0xeedfade,1,7,&UStack_18);
  return;
}



/* ==== FUN_00402d4c @ 00402d4c ==== 
 * signature: undefined FUN_00402d4c(void)
 * body: 00402d4c-00402d9c
 */

undefined4 FUN_00402d4c(void)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_00000014;
  int in_stack_00000030;
  
  *(undefined4 *)(in_stack_00000030 + 4) = 0x402d97;
  piVar3 = FUN_00405478();
  piVar2 = (int *)*piVar3;
  *piVar3 = *piVar2;
  piVar3 = (int *)piVar2[3];
  puVar1 = (uint *)(piVar3 + 1);
  *puVar1 = *puVar1 & 0xfffffffd;
  if (*piVar3 != 0xeedfade) {
    FUN_00402974((int *)piVar2[2]);
    FUN_00402ae4();
  }
  *in_stack_00000014 = *(undefined4 *)*in_FS_OFFSET;
  return 1;
}



/* ==== FUN_00402dd0 @ 00402dd0 ==== 
 * signature: undefined __register FUN_00402dd0(void)
 * body: 00402dd0-00402de4
 */

void FUN_00402dd0(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  
  *in_FS_OFFSET = in_stack_00000004;
  (*(code *)(in_stack_00000008 + 5))();
  return;
}



/* ==== FUN_00402de8 @ 00402de8 ==== 
 * signature: undefined __register FUN_00402de8(undefined4 param_1)
 * body: 00402de8-00402def
 */

void FUN_00402de8(undefined4 param_1)

{
  FUN_004032c8(param_1);
  return;
}



/* ==== FUN_00402df4 @ 00402df4 ==== 
 * signature: undefined FUN_00402df4(void)
 * body: 00402df4-00402e93
 */

void FUN_00402df4(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_stack_00000004;
  
  iVar1 = *in_stack_00000004;
  if (iVar1 < -0x3fffff6d) {
    if (iVar1 == -0x3fffff6e) {
LAB_00402e61:
      uVar2 = 0xcf;
      goto LAB_00402e83;
    }
    if (iVar1 < -0x3fffff71) {
      if (iVar1 == -0x3fffff72) {
        uVar2 = 200;
        goto LAB_00402e83;
      }
      if (iVar1 == -0x3ffffffb) {
        uVar2 = 0xd8;
        goto LAB_00402e83;
      }
      if (iVar1 == -0x3fffff74) {
        uVar2 = 0xc9;
        goto LAB_00402e83;
      }
      if (iVar1 == -0x3fffff73) goto LAB_00402e6d;
    }
    else {
      if (iVar1 + 0x3fffff71U < 2) goto LAB_00402e61;
      if (iVar1 + 0x3fffff71U == 2) {
        uVar2 = 0xcd;
        goto LAB_00402e83;
      }
    }
  }
  else if (iVar1 < -0x3fffff69) {
    if (iVar1 == -0x3fffff6a) {
      uVar2 = 0xda;
      goto LAB_00402e83;
    }
    if (iVar1 == -0x3fffff6d) {
LAB_00402e6d:
      uVar2 = 0xce;
      goto LAB_00402e83;
    }
    if (iVar1 == -0x3fffff6c) {
      uVar2 = 200;
      goto LAB_00402e83;
    }
    if (iVar1 == -0x3fffff6b) {
      uVar2 = 0xd7;
      goto LAB_00402e83;
    }
  }
  else {
    if (iVar1 == -0x3fffff03) {
      uVar2 = 0xca;
      goto LAB_00402e83;
    }
    if (iVar1 == -0x3ffffec6) {
      uVar2 = 0xd9;
      goto LAB_00402e83;
    }
  }
  uVar2 = 0xff;
LAB_00402e83:
  FUN_00402de8(uVar2);
  return;
}



/* ==== FUN_00402e94 @ 00402e94 ==== 
 * signature: undefined FUN_00402e94(void)
 * body: 00402e94-00402f2f
 */

undefined4 FUN_00402e94(void)

{
  DWORD DVar1;
  LONG LVar2;
  PEXCEPTION_RECORD pEVar3;
  ULONG_PTR UVar4;
  undefined4 uVar5;
  PVOID pvVar6;
  PEXCEPTION_RECORD in_stack_00000004;
  PCONTEXT in_stack_00000008;
  
  if (((in_stack_00000004->ExceptionFlags & 6) != 0) ||
     ((DAT_0040d004 == '\0' &&
      (LVar2 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&stack0x00000004), LVar2 == 0)))) {
    return 0;
  }
  pEVar3 = (PEXCEPTION_RECORD)FUN_004028e0();
  RtlUnwind(in_stack_00000008,(PVOID)0x402ed9,pEVar3,(PVOID)0x0);
  pEVar3 = in_stack_00000004;
  pvVar6 = (PVOID)in_stack_00000004->ExceptionInformation[0];
  UVar4 = in_stack_00000004->ExceptionInformation[1];
  if (in_stack_00000004->ExceptionCode == 0xeedfade) {
LAB_00402f08:
    FUN_00402bac(UVar4,(ULONG_PTR)pvVar6);
    if (DAT_0040e000 != (code *)0x0) {
      (*DAT_0040e000)();
    }
    uVar5 = FUN_004032c8(0xd9);
    return uVar5;
  }
  if ((DAT_0040e00c != (code *)0x0) && (UVar4 = (*DAT_0040e00c)(in_stack_00000004), UVar4 != 0)) {
    pvVar6 = pEVar3->ExceptionAddress;
    goto LAB_00402f08;
  }
  DVar1 = in_stack_00000004->ExceptionCode;
  if ((int)DVar1 < -0x3fffff6d) {
    if (DVar1 == 0xc0000092) {
LAB_00402e61:
      uVar5 = 0xcf;
      goto LAB_00402e83;
    }
    if ((int)DVar1 < -0x3fffff71) {
      if (DVar1 == 0xc000008e) {
        uVar5 = 200;
        goto LAB_00402e83;
      }
      if (DVar1 == 0xc0000005) {
        uVar5 = 0xd8;
        goto LAB_00402e83;
      }
      if (DVar1 == 0xc000008c) {
        uVar5 = 0xc9;
        goto LAB_00402e83;
      }
      if (DVar1 == 0xc000008d) goto LAB_00402e6d;
    }
    else {
      if (DVar1 + 0x3fffff71 < 2) goto LAB_00402e61;
      if (DVar1 + 0x3fffff71 == 2) {
        uVar5 = 0xcd;
        goto LAB_00402e83;
      }
    }
  }
  else if ((int)DVar1 < -0x3fffff69) {
    if (DVar1 == 0xc0000096) {
      uVar5 = 0xda;
      goto LAB_00402e83;
    }
    if (DVar1 == 0xc0000093) {
LAB_00402e6d:
      uVar5 = 0xce;
      goto LAB_00402e83;
    }
    if (DVar1 == 0xc0000094) {
      uVar5 = 200;
      goto LAB_00402e83;
    }
    if (DVar1 == 0xc0000095) {
      uVar5 = 0xd7;
      goto LAB_00402e83;
    }
  }
  else {
    if (DVar1 == 0xc00000fd) {
      uVar5 = 0xca;
      goto LAB_00402e83;
    }
    if (DVar1 == 0xc000013a) {
      uVar5 = 0xd9;
      goto LAB_00402e83;
    }
  }
  uVar5 = 0xff;
LAB_00402e83:
  uVar5 = FUN_00402de8(uVar5);
  return uVar5;
}



/* ==== FUN_00402f30 @ 00402f30 ==== 
 * signature: undefined __register FUN_00402f30(void)
 * body: 00402f30-00402f4d
 */

void FUN_00402f30(void)

{
  int iVar1;
  int unaff_EBP;
  int *in_FS_OFFSET;
  
  DAT_0040e4a0 = (int *)(unaff_EBP + -0xc);
  iVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)DAT_0040e4a0;
  *DAT_0040e4a0 = iVar1;
  *(code **)(unaff_EBP + -8) = FUN_00402e94;
  *(int *)(unaff_EBP + -4) = unaff_EBP;
  return;
}



/* ==== FUN_00402f50 @ 00402f50 ==== 
 * signature: undefined __register FUN_00402f50(void)
 * body: 00402f50-00402f74
 */

void FUN_00402f50(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  piVar1 = (int *)*in_FS_OFFSET;
  if (DAT_0040e4a0 == piVar1) {
    *in_FS_OFFSET = *DAT_0040e4a0;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0xffffffff) {
      return;
    }
    if ((int *)*piVar1 == DAT_0040e4a0) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = *DAT_0040e4a0;
  return;
}



/* ==== FUN_00402f78 @ 00402f78 ==== 
 * signature: undefined __register FUN_00402f78(void)
 * body: 00402f78-00402fbd;00402fd2-00402fd6
 */

void FUN_00402f78(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  iVar3 = DAT_0040e4a8;
  puStack_14 = &stack0xfffffffc;
  if (DAT_0040e4a4 != 0) {
    iVar1 = *(int *)(DAT_0040e4a4 + 4);
    pcStack_18 = thunk_FUN_00402bcc;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    while (0 < iVar3) {
      iVar3 = iVar3 + -1;
      pcVar2 = *(code **)(iVar1 + 4 + iVar3 * 8);
      DAT_0040e4a8 = iVar3;
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)();
      }
    }
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}



/* ==== thunk_FUN_00402bcc @ 00402fbe ==== 
 * signature: undefined4 __register thunk_FUN_00402bcc(void)
 * body: 00402fbe-00402fc2
 * thunk to: FUN_00402bcc
 */

undefined4 thunk_FUN_00402bcc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402bcc();
  return uVar1;
}



/* ==== FUN_00402fd8 @ 00402fd8 ==== 
 * signature: undefined __register FUN_00402fd8(void)
 * body: 00402fd8-0040301d;00403032-00403036
 */

void FUN_00402fd8(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  if (DAT_0040e4a4 != (int *)0x0) {
    iVar1 = *DAT_0040e4a4;
    iVar4 = 0;
    iVar2 = DAT_0040e4a4[1];
    pcStack_18 = thunk_FUN_00402bcc;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    if (0 < iVar1) {
      do {
        pcVar3 = *(code **)(iVar2 + iVar4 * 8);
        iVar4 = iVar4 + 1;
        DAT_0040e4a8 = iVar4;
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)();
        }
      } while (iVar4 < iVar1);
    }
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}



/* ==== thunk_FUN_00402bcc @ 0040301e ==== 
 * signature: undefined4 __register thunk_FUN_00402bcc(void)
 * body: 0040301e-00403022
 * thunk to: FUN_00402bcc
 */

undefined4 thunk_FUN_00402bcc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402bcc();
  return uVar1;
}



/* ==== FUN_00403038 @ 00403038 ==== 
 * signature: undefined __register FUN_00403038(undefined4 * param_1, int param_2, undefined4 * param_3, undefined * param_4)
 * body: 00403038-004030d8
 */

void FUN_00403038(undefined4 *param_1,int param_2,undefined4 *param_3,undefined *param_4)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  undefined1 *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar4;
  undefined4 unaff_EDI;
  undefined4 *puVar5;
  byte bVar6;
  undefined2 in_FPUControlWord;
  
  bVar6 = 0;
  puVar4 = &DAT_0040e49c;
  puVar5 = (undefined4 *)(unaff_EBP + -0x3c);
  for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  DAT_0040e49c = (undefined4 *)(unaff_EBP + -0x3c);
  DAT_0040e4a8 = 0;
  if (*(int *)(unaff_EBP + 0xc) == 0) {
    DAT_0040e4a8 = *param_1;
  }
  DAT_0040e4a4 = param_1;
  DAT_0040e4ac = (undefined4 *)param_2;
  DAT_0040e4b0 = unaff_EBP;
  DAT_0040e4b4 = unaff_EBX;
  DAT_0040e4b8 = unaff_ESI;
  DAT_0040e4bc = unaff_EDI;
  FUN_00402f30();
  iVar3 = *(int *)(unaff_EBP + 0xc);
  DAT_0040e4c0 = (char)iVar3 + 1;
  DAT_0040e4c4 = (code *)*param_3;
  if (iVar3 != 0) {
    (*(code *)param_3[iVar3])();
  }
  if (param_4 != (undefined *)0x0) {
    (*(code *)param_4)(*(undefined4 *)(unaff_EBP + 0xc));
  }
  if (DAT_0040e01c == 0) {
    DAT_0040e024 = 1;
    DAT_0040d000 = in_FPUControlWord;
  }
  if (*(int *)(unaff_EBP + 0xc) == 1) {
    FUN_00402fd8();
    return;
  }
  pcVar1 = DAT_0040e034;
  if (DAT_0040e4c0 == 0) {
    while (DAT_0040e034 = pcVar1, pcVar1 != (code *)0x0) {
      DAT_0040e034 = (code *)0x0;
      (*pcVar1)();
      pcVar1 = DAT_0040e034;
    }
  }
  if (DAT_0040e038 != 0) {
    FUN_00403118();
    if (DAT_0040e040 == '\0') {
      if (DAT_0040d00c == '\0') {
        MessageBoxA((HWND)0x0,s_Runtime_error_at_00000000_0040d024,s_Error_0040d044,0);
      }
    }
    else {
      puVar2 = (undefined *)FUN_00404c90(&DAT_0040e214,s_Runtime_error_at_00000000_0040d024);
      FUN_00404c13(puVar2);
    }
    DAT_0040e038 = 0;
  }
  while( true ) {
    if ((DAT_0040e4c0 == 2) && (DAT_0040e030 == 0)) {
      DAT_0040e4a8 = 0;
    }
    FUN_00402f78();
    if (((DAT_0040e4c0 < 2) || (DAT_0040e030 != 0)) && (DAT_0040e4ac != (undefined4 *)0x0)) {
      FUN_00404714(DAT_0040e4ac,extraout_EDX,extraout_ECX);
      if ((HMODULE)DAT_0040e4ac[4] != (HMODULE)DAT_0040e4ac[1]) {
        FreeLibrary((HMODULE)DAT_0040e4ac[4]);
      }
    }
    FUN_00402f50();
    if (DAT_0040e4c0 == 1) {
      (*DAT_0040e4c4)();
    }
    if (DAT_0040e4c0 != 0) {
      FUN_00403168();
    }
    if (DAT_0040e49c == (undefined4 *)0x0) break;
    puVar4 = DAT_0040e49c;
    puVar5 = &DAT_0040e49c;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(DAT_0040e030);
}



/* ==== FUN_004030dc @ 004030dc ==== 
 * signature: undefined __register FUN_004030dc(int * param_1)
 * body: 004030dc-004030f7
 */

void FUN_004030dc(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  piVar2 = param_1 + 1;
  do {
    FUN_00404784(*(undefined4 **)piVar2[1],(int *)*piVar2);
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



/* ==== FUN_004030f8 @ 004030f8 ==== 
 * signature: undefined __register FUN_004030f8(int * param_1)
 * body: 004030f8-00403115
 */

void FUN_004030f8(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  piVar2 = param_1 + 1;
  do {
    *(int *)*piVar2 = *(int *)piVar2[1] + piVar2[2];
    piVar2 = piVar2 + 3;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



/* ==== FUN_00403118 @ 00403118 ==== 
 * signature: undefined __register FUN_00403118(void)
 * body: 00403118-00403164
 */

void FUN_00403118(void)

{
  ulonglong uVar1;
  uint uVar2;
  PVOID pvVar3;
  char *pcVar4;
  
  pcVar4 = s_Runtime_error_at_00000000_0040d024 + 0x10;
  uVar2 = DAT_0040e030;
  do {
    uVar1 = (ulonglong)uVar2;
    uVar2 = uVar2 / 10;
    *pcVar4 = (char)(uVar1 % 10) + '0';
    pcVar4 = pcVar4 + -1;
  } while (uVar2 != 0);
  pvVar3 = FUN_00404214(DAT_0040e038);
  uVar2 = (int)DAT_0040e038 - (int)pvVar3;
  pcVar4 = s_Runtime_error_at_00000000_0040d024 + 0x1c;
  do {
    *pcVar4 = (&DAT_0040d04c)[uVar2 & 0xf];
    pcVar4 = pcVar4 + -1;
    uVar2 = uVar2 >> 4;
  } while (uVar2 != 0);
  return;
}



/* ==== FUN_00403168 @ 00403168 ==== 
 * signature: bool __register FUN_00403168(void)
 * body: 00403168-0040319a
 */

bool FUN_00403168(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = DAT_0040e49c;
  puVar4 = &DAT_0040e49c;
  for (iVar2 = 0xb; iVar1 = DAT_0040e030, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  LOCK();
  DAT_0040e030 = 0;
  UNLOCK();
  return (bool)('\x01' - (iVar1 != 0));
}



/* ==== FUN_0040319c @ 0040319c ==== 
 * signature: noreturn undefined __register FUN_0040319c(void)
 * body: 0040319c-0040328e
 */

void FUN_0040319c(void)

{
  code *pcVar1;
  undefined *puVar2;
  undefined1 *extraout_ECX;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  
  bVar6 = 0;
  pcVar1 = DAT_0040e034;
  if (DAT_0040e4c0 == 0) {
    while (DAT_0040e034 = pcVar1, pcVar1 != (code *)0x0) {
      DAT_0040e034 = (code *)0x0;
      (*pcVar1)();
      pcVar1 = DAT_0040e034;
    }
  }
  if (DAT_0040e038 != 0) {
    FUN_00403118();
    if (DAT_0040e040 == '\0') {
      if (DAT_0040d00c == '\0') {
        MessageBoxA((HWND)0x0,s_Runtime_error_at_00000000_0040d024,s_Error_0040d044,0);
      }
    }
    else {
      puVar2 = (undefined *)FUN_00404c90(&DAT_0040e214,s_Runtime_error_at_00000000_0040d024);
      FUN_00404c13(puVar2);
    }
    DAT_0040e038 = 0;
  }
  while( true ) {
    if ((DAT_0040e4c0 == 2) && (DAT_0040e030 == 0)) {
      DAT_0040e4a8 = 0;
    }
    FUN_00402f78();
    if (((DAT_0040e4c0 < 2) || (DAT_0040e030 != 0)) && (DAT_0040e4ac != (undefined4 *)0x0)) {
      FUN_00404714(DAT_0040e4ac,extraout_EDX,extraout_ECX);
      if ((HMODULE)DAT_0040e4ac[4] != (HMODULE)DAT_0040e4ac[1]) {
        FreeLibrary((HMODULE)DAT_0040e4ac[4]);
      }
    }
    FUN_00402f50();
    if (DAT_0040e4c0 == 1) {
      (*DAT_0040e4c4)();
    }
    if (DAT_0040e4c0 != 0) {
      FUN_00403168();
    }
    if (DAT_0040e49c == (undefined4 *)0x0) break;
    puVar4 = DAT_0040e49c;
    puVar5 = &DAT_0040e49c;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(DAT_0040e030);
}



/* ==== FUN_004032bc @ 004032bc ==== 
 * signature: undefined __register FUN_004032bc(undefined4 param_1)
 * body: 004032bc-004032c6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004032c7-004032c7
 */

void FUN_004032bc(undefined4 param_1)

{
  DAT_0040e030 = param_1;
                    /* WARNING: Subroutine does not return */
  FUN_0040319c();
}



/* ==== FUN_004032c8 @ 004032c8 ==== 
 * signature: undefined __register FUN_004032c8(undefined4 param_1)
 * body: 004032c8-004032d2
 */

void FUN_004032c8(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  
  DAT_0040e038 = in_stack_00000000;
  FUN_004032bc(param_1);
  return;
}



/* ==== FUN_004032d4 @ 004032d4 ==== 
 * signature: int * __register FUN_004032d4(int * param_1)
 * body: 004032d4-004032f6
 */

int * FUN_004032d4(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*param_1 = 0, 0 < *(int *)(iVar2 + -8))) {
    LOCK();
    piVar1 = (int *)(iVar2 + -8);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      FUN_004025a8(iVar2 + -8);
    }
  }
  return param_1;
}



/* ==== FUN_004032f8 @ 004032f8 ==== 
 * signature: undefined __register FUN_004032f8(int * param_1, int param_2)
 * body: 004032f8-00403326
 */

void FUN_004032f8(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  do {
    iVar2 = *param_1;
    if ((iVar2 != 0) && (*param_1 = 0, 0 < *(int *)(iVar2 + -8))) {
      LOCK();
      piVar1 = (int *)(iVar2 + -8);
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        FUN_004025a8(iVar2 + -8);
      }
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



/* ==== FUN_00403328 @ 00403328 ==== 
 * signature: undefined __register FUN_00403328(int * param_1, undefined4 * param_2)
 * body: 00403328-0040336a
 */

void FUN_00403328(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    if ((uint)param_2[-2] < 0x80000000) {
      LOCK();
      param_2[-2] = param_2[-2] + 1;
      UNLOCK();
    }
    else {
      puVar3 = FUN_00403398(param_2[-1]);
      FUN_0040269c(param_2,puVar3,param_2[-1]);
      param_2 = puVar3;
    }
  }
  LOCK();
  iVar2 = *param_1;
  *param_1 = (int)param_2;
  UNLOCK();
  if ((iVar2 != 0) && (0 < *(int *)(iVar2 + -8))) {
    LOCK();
    piVar1 = (int *)(iVar2 + -8);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      FUN_004025a8(iVar2 + -8);
    }
  }
  return;
}



/* ==== FUN_0040336c @ 0040336c ==== 
 * signature: undefined __register FUN_0040336c(int * param_1, int param_2)
 * body: 0040336c-00403394
 */

void FUN_0040336c(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((param_2 != 0) && (-1 < *(int *)(param_2 + -8))) {
    LOCK();
    *(int *)(param_2 + -8) = *(int *)(param_2 + -8) + 1;
    UNLOCK();
  }
  LOCK();
  iVar2 = *param_1;
  *param_1 = param_2;
  UNLOCK();
  if ((iVar2 != 0) && (0 < *(int *)(iVar2 + -8))) {
    LOCK();
    piVar1 = (int *)(iVar2 + -8);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      FUN_004025a8(iVar2 + -8);
    }
  }
  return;
}



/* ==== FUN_00403398 @ 00403398 ==== 
 * signature: undefined4 * __register FUN_00403398(int param_1)
 * body: 00403398-004033ba
 */

undefined4 * FUN_00403398(int param_1)

{
  undefined4 *puVar1;
  
  if (0 < param_1) {
    puVar1 = (undefined4 *)FUN_00402590(param_1 + 9);
    puVar1[1] = param_1;
    *puVar1 = 1;
    *(undefined1 *)((int)(puVar1 + 2) + param_1) = 0;
    return puVar1 + 2;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_004033bc @ 004033bc ==== 
 * signature: undefined __register FUN_004033bc(int * param_1, undefined4 * param_2, uint param_3)
 * body: 004033bc-004033e9
 */

void FUN_004033bc(int *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00403398(param_3);
  if (param_2 != (undefined4 *)0x0) {
    FUN_0040269c(param_2,puVar1,param_3);
  }
  FUN_004032d4(param_1);
  *param_1 = (int)puVar1;
  return;
}



/* ==== FUN_004033ec @ 004033ec ==== 
 * signature: undefined __register FUN_004033ec(int * param_1, LPCWSTR param_2, int param_3)
 * body: 004033ec-0040347a
 */

void FUN_004033ec(int *param_1,LPCWSTR param_2,int param_3)

{
  uint uVar1;
  CHAR local_810 [2048];
  
  if (param_3 < 1) {
    FUN_004032d4(param_1);
  }
  else {
    if (param_3 < 0x400) {
      uVar1 = WideCharToMultiByte(0,0,param_2,param_3,local_810,0x800,(LPCSTR)0x0,(LPBOOL)0x0);
      if (0 < (int)uVar1) {
        FUN_004033bc(param_1,(undefined4 *)local_810,uVar1);
        return;
      }
    }
    uVar1 = WideCharToMultiByte(0,0,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_004033bc(param_1,(undefined4 *)0x0,uVar1);
    WideCharToMultiByte(0,0,param_2,param_3,(LPSTR)*param_1,uVar1,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  return;
}



/* ==== FUN_0040347c @ 0040347c ==== 
 * signature: undefined __register FUN_0040347c(int * param_1, undefined4 param_2)
 * body: 0040347c-0040348a
 */

void FUN_0040347c(int *param_1,undefined4 param_2)

{
  undefined4 uStack_4;
  
  uStack_4 = param_2;
  FUN_004033bc(param_1,&uStack_4,1);
  return;
}



/* ==== FUN_0040348c @ 0040348c ==== 
 * signature: undefined __register FUN_0040348c(int * param_1, char * param_2)
 * body: 0040348c-004034b7
 */

void FUN_0040348c(int *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = 0;
  pcVar2 = param_2;
  if (param_2 != (char *)0x0) {
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 4) {
      if (pcVar2[1] == '\0') {
LAB_004034ad:
        pcVar2 = pcVar2 + 1;
        break;
      }
      if (pcVar2[2] == '\0') {
LAB_004034ac:
        pcVar2 = pcVar2 + 1;
        goto LAB_004034ad;
      }
      if (pcVar2[3] == '\0') {
        pcVar2 = pcVar2 + 1;
        goto LAB_004034ac;
      }
    }
    uVar1 = (int)pcVar2 - (int)param_2;
  }
  FUN_004033bc(param_1,(undefined4 *)param_2,uVar1);
  return;
}



/* ==== FUN_004034bc @ 004034bc ==== 
 * signature: undefined __register FUN_004034bc(int * param_1, LPCWSTR param_2)
 * body: 004034bc-004034f3
 */

void FUN_004034bc(int *param_1,LPCWSTR param_2)

{
  uint uVar1;
  LPCWSTR pWVar2;
  
  uVar1 = 0;
  pWVar2 = param_2;
  if (param_2 != (LPCWSTR)0x0) {
    for (; *pWVar2 != L'\0'; pWVar2 = pWVar2 + 4) {
      if (pWVar2[1] == L'\0') {
LAB_004034e5:
        pWVar2 = pWVar2 + 1;
        break;
      }
      if (pWVar2[2] == L'\0') {
LAB_004034e2:
        pWVar2 = pWVar2 + 1;
        goto LAB_004034e5;
      }
      if (pWVar2[3] == L'\0') {
        pWVar2 = pWVar2 + 1;
        goto LAB_004034e2;
      }
    }
    uVar1 = (uint)((int)pWVar2 - (int)param_2) >> 1;
  }
  FUN_004033ec(param_1,param_2,uVar1);
  return;
}



/* ==== FUN_004034f8 @ 004034f8 ==== 
 * signature: undefined __register FUN_004034f8(int * param_1, byte * param_2)
 * body: 004034f8-00403501
 */

void FUN_004034f8(int *param_1,byte *param_2)

{
  FUN_004033bc(param_1,(undefined4 *)(param_2 + 1),(uint)*param_2);
  return;
}



/* ==== FUN_00403504 @ 00403504 ==== 
 * signature: undefined __register FUN_00403504(int * param_1, char * param_2, uint param_3)
 * body: 00403504-0040351a
 */

void FUN_00403504(int *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  bool bVar3;
  
  bVar3 = true;
  uVar1 = param_3;
  pcVar2 = param_2;
  do {
    if (uVar1 == 0) break;
    uVar1 = uVar1 - 1;
    bVar3 = *pcVar2 == '\0';
    pcVar2 = pcVar2 + 1;
  } while (!bVar3);
  if (bVar3) {
    uVar1 = ~uVar1;
  }
  FUN_004033bc(param_1,(undefined4 *)param_2,uVar1 + param_3);
  return;
}



/* ==== FUN_0040351c @ 0040351c ==== 
 * signature: undefined __register FUN_0040351c(int * param_1, LPCWSTR param_2)
 * body: 0040351c-0040352b
 */

void FUN_0040351c(int *param_1,LPCWSTR param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != (LPCWSTR)0x0) {
    uVar1 = *(uint *)(param_2 + -2) >> 1;
  }
  FUN_004033ec(param_1,param_2,uVar1);
  return;
}



/* ==== FUN_00403530 @ 00403530 ==== 
 * signature: undefined4 __register FUN_00403530(int param_1)
 * body: 00403530-00403537
 */

undefined4 FUN_00403530(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + -4);
  }
  return uVar1;
}



/* ==== FUN_00403538 @ 00403538 ==== 
 * signature: undefined __register FUN_00403538(int * param_1, undefined4 * param_2)
 * body: 00403538-0040357b
 */

void FUN_00403538(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  puVar4 = (undefined4 *)*param_1;
  if (puVar4 != (undefined4 *)0x0) {
    uVar3 = puVar4[-1];
    if (param_2 == puVar4) {
      FUN_004036f4(param_1,param_2[-1] + uVar3);
      param_2 = (undefined4 *)*param_1;
      uVar5 = uVar3;
    }
    else {
      FUN_004036f4(param_1,param_2[-1] + uVar3);
      uVar5 = param_2[-1];
    }
    FUN_0040269c(param_2,(undefined4 *)(*param_1 + uVar3),uVar5);
    return;
  }
  if (param_2 != (undefined4 *)0x0) {
    if ((uint)param_2[-2] < 0x80000000) {
      LOCK();
      param_2[-2] = param_2[-2] + 1;
      UNLOCK();
    }
    else {
      puVar4 = FUN_00403398(param_2[-1]);
      FUN_0040269c(param_2,puVar4,param_2[-1]);
      param_2 = puVar4;
    }
  }
  LOCK();
  iVar2 = *param_1;
  *param_1 = (int)param_2;
  UNLOCK();
  if ((iVar2 != 0) && (0 < *(int *)(iVar2 + -8))) {
    LOCK();
    piVar1 = (int *)(iVar2 + -8);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      FUN_004025a8(iVar2 + -8);
    }
  }
  return;
}



/* ==== FUN_0040357c @ 0040357c ==== 
 * signature: undefined __register FUN_0040357c(int * param_1, int param_2)
 * body: 0040357c-004035c7
 */

void FUN_0040357c(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = 0;
  iVar4 = param_2;
  do {
    if (*(int *)(&stack0x00000000 + iVar4 * 4) != 0) {
      iVar2 = iVar2 + *(int *)(*(int *)(&stack0x00000000 + iVar4 * 4) + -4);
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar3 = FUN_00403398(iVar2);
  puVar5 = puVar3;
  do {
    puVar1 = *(undefined4 **)(&stack0x00000000 + param_2 * 4);
    puVar6 = puVar5;
    if (puVar1 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)((int)puVar5 + puVar1[-1]);
      FUN_0040269c(puVar1,puVar5,puVar1[-1]);
    }
    param_2 = param_2 + -1;
    puVar5 = puVar6;
  } while (param_2 != 0);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[-2] = puVar3[-2] + -1;
  }
  FUN_00403328(param_1,puVar3);
                    /* WARNING: Could not recover jumptable at 0x004035c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE);
  return;
}



/* ==== FUN_004035cc @ 004035cc ==== 
 * signature: uint * __register FUN_004035cc(uint * param_1, uint * param_2)
 * body: 004035cc-0040366d
 */

uint * FUN_004035cc(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != param_2) {
    if (param_1 == (uint *)0x0) {
      param_1 = (uint *)-param_2[-1];
    }
    else if (param_2 == (uint *)0x0) {
      param_1 = (uint *)param_1[-1];
    }
    else {
      uVar3 = param_2[-1];
      puVar2 = (uint *)(param_1[-1] - uVar3);
      if (param_1[-1] < uVar3 || puVar2 == (uint *)0x0) {
        uVar3 = uVar3 + (int)puVar2;
      }
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 2) {
        if (*param_1 != *param_2) {
          return puVar2;
        }
        if (uVar4 == 1) {
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          break;
        }
        if (param_1[1] != param_2[1]) {
          return puVar2;
        }
        param_1 = param_1 + 2;
        param_2 = param_2 + 2;
      }
      uVar3 = uVar3 & 3;
      if (uVar3 != 0) {
        uVar4 = *param_1;
        uVar1 = *param_2;
        if ((char)uVar4 != (char)uVar1) {
          return puVar2;
        }
        if (uVar3 != 1) {
          if ((char)(uVar4 >> 8) != (char)(uVar1 >> 8)) {
            return puVar2;
          }
          if ((uVar3 != 2) && ((uVar4 & 0xff0000) != (uVar1 & 0xff0000))) {
            return puVar2;
          }
        }
      }
      param_1 = (uint *)((int)puVar2 * 2);
    }
  }
  return param_1;
}



/* ==== FUN_00403670 @ 00403670 ==== 
 * signature: undefined * __register FUN_00403670(undefined * param_1)
 * body: 00403670-00403674;00403676-0040367b
 */

undefined * FUN_00403670(undefined *param_1)

{
  if (param_1 != (undefined *)0x0) {
    return param_1;
  }
  return &DAT_00403675;
}



/* ==== FUN_0040367c @ 0040367c ==== 
 * signature: int __register FUN_0040367c(int * param_1)
 * body: 0040367c-004036b0
 */

int FUN_0040367c(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -8) != 1)) {
    puVar2 = FUN_00403398(*(int *)(iVar3 + -4));
    puVar1 = (undefined4 *)*param_1;
    *param_1 = (int)puVar2;
    if (0 < (int)puVar1[-2]) {
      LOCK();
      puVar1[-2] = puVar1[-2] + -1;
      UNLOCK();
    }
    FUN_0040269c(puVar1,puVar2,puVar1[-1]);
    iVar3 = *param_1;
  }
  return iVar3;
}



/* ==== FUN_004036b4 @ 004036b4 ==== 
 * signature: undefined __register FUN_004036b4(int param_1, int param_2, uint param_3, int * param_4)
 * body: 004036b4-004036f2
 */

void FUN_004036b4(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + -4), iVar1 != 0)) {
    iVar2 = param_2 + -1;
    if (param_2 < 1) {
      iVar2 = 0;
    }
    else if (iVar1 <= iVar2) goto LAB_004036e6;
    if (-1 < (int)param_3) {
      if (iVar1 - iVar2 < (int)param_3) {
        param_3 = iVar1 - iVar2;
      }
      FUN_004033bc(param_4,(undefined4 *)(iVar2 + param_1),param_3);
      return;
    }
  }
LAB_004036e6:
  FUN_004032d4(param_4);
  return;
}



/* ==== FUN_004036f4 @ 004036f4 ==== 
 * signature: undefined __register FUN_004036f4(int * param_1, uint param_2)
 * body: 004036f4-00403755
 */

void FUN_004036f4(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iStack_10;
  
  puVar3 = (undefined4 *)0x0;
  if (param_2 != 0) {
    iStack_10 = *param_1;
    if ((iStack_10 != 0) && (*(int *)(iStack_10 + -8) == 1)) {
      iStack_10 = iStack_10 + -8;
      FUN_004025c0(&iStack_10,param_2 + 9);
      *param_1 = iStack_10 + 8;
      *(uint *)(iStack_10 + 4) = param_2;
      *(undefined1 *)(iStack_10 + 8 + param_2) = 0;
      return;
    }
    iStack_10 = 0x403731;
    puVar3 = FUN_00403398(param_2);
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = puVar1[-1];
      if ((int)param_2 <= (int)puVar1[-1]) {
        uVar2 = param_2;
      }
      iStack_10 = 0x403749;
      FUN_0040269c(puVar1,puVar3,uVar2);
    }
  }
  iStack_10 = 0x403750;
  FUN_004032d4(param_1);
  *param_1 = (int)puVar3;
  return;
}



/* ==== FUN_00403760 @ 00403760 ==== 
 * signature: undefined4 * __register FUN_00403760(undefined4 * param_1)
 * body: 00403760-00403774
 */

undefined4 * FUN_00403760(undefined4 *param_1)

{
  BSTR bstrString;
  
  bstrString = (BSTR)*param_1;
  if (bstrString != (BSTR)0x0) {
    *param_1 = 0;
    SysFreeString(bstrString);
  }
  return param_1;
}



/* ==== FUN_00403778 @ 00403778 ==== 
 * signature: undefined __register FUN_00403778(undefined4 * param_1, int param_2)
 * body: 00403778-00403798
 */

void FUN_00403778(undefined4 *param_1,int param_2)

{
  BSTR bstrString;
  
  do {
    bstrString = (BSTR)*param_1;
    if (bstrString != (BSTR)0x0) {
      *param_1 = 0;
      SysFreeString(bstrString);
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



/* ==== FUN_0040379c @ 0040379c ==== 
 * signature: BSTR * __register FUN_0040379c(BSTR * param_1, OLECHAR * param_2)
 * body: 00403758-0040375e;0040379c-004037bf
 */

BSTR * FUN_0040379c(BSTR *param_1,OLECHAR *param_2)

{
  BSTR bstrString;
  BSTR *ppOVar1;
  
  if ((param_2 != (OLECHAR *)0x0) && (*(uint *)(param_2 + -2) >> 1 != 0)) {
    ppOVar1 = (BSTR *)SysReAllocStringLen(param_1,param_2,*(uint *)(param_2 + -2) >> 1);
    if (ppOVar1 != (BSTR *)0x0) {
      return ppOVar1;
    }
    ppOVar1 = (BSTR *)FUN_00402610(1);
    return ppOVar1;
  }
  bstrString = *param_1;
  if (bstrString != (BSTR)0x0) {
    *param_1 = (BSTR)0x0;
    SysFreeString(bstrString);
  }
  return param_1;
}



/* ==== FUN_004037c0 @ 004037c0 ==== 
 * signature: int __register FUN_004037c0(int param_1, int param_2)
 * body: 004037c0-004037eb
 */

int FUN_004037c0(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)(param_2 + 10 + (uint)*(byte *)(param_2 + 1));
  iVar3 = *(int *)(param_2 + 6 + (uint)*(byte *)(param_2 + 1));
  do {
    FUN_004038d4((VARIANTARG *)(puVar2[1] + param_1),*(char **)*puVar2);
    puVar2 = puVar2 + 2;
    iVar4 = iVar3 + -1;
    bVar1 = 0 < iVar3;
    iVar3 = iVar4;
  } while (iVar4 != 0 && bVar1);
  return param_1;
}



/* ==== FUN_004037ec @ 004037ec ==== 
 * signature: VARIANTARG * __register FUN_004037ec(VARIANTARG * param_1, char * param_2, int param_3)
 * body: 004037ec-004038d2
 */

/* WARNING: Type propagation algorithm not settling */

VARIANTARG * FUN_004037ec(VARIANTARG *param_1,char *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  VARIANTARG *pVVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 != 0) {
    cVar1 = *param_2;
    uVar4 = (uint)(byte)param_2[1];
    if (cVar1 == '\n') {
      if (param_3 < 2) {
        FUN_004032d4((int *)param_1);
      }
      else {
        FUN_004032f8((int *)param_1,param_3);
      }
    }
    else if (cVar1 == '\v') {
      if (param_3 < 2) {
        FUN_00403760((undefined4 *)param_1);
      }
      else {
        FUN_00403778((undefined4 *)param_1,param_3);
      }
    }
    else {
      pVVar3 = param_1;
      if (cVar1 == '\f') {
        do {
          FUN_00403fbc(pVVar3);
          iVar6 = param_3 + -1;
          bVar2 = 0 < param_3;
          pVVar3 = pVVar3 + 1;
          param_3 = iVar6;
        } while (iVar6 != 0 && bVar2);
      }
      else if (cVar1 == '\r') {
        do {
          iVar6 = *(int *)(param_2 + uVar4 + 2);
          FUN_004037ec(pVVar3,(char *)**(undefined4 **)(param_2 + uVar4 + 10),
                       *(int *)(param_2 + uVar4 + 6));
          iVar5 = param_3 + -1;
          bVar2 = 0 < param_3;
          pVVar3 = (VARIANTARG *)((int)&pVVar3->n1 + iVar6);
          param_3 = iVar5;
        } while (iVar5 != 0 && bVar2);
      }
      else if (cVar1 == '\x0e') {
        do {
          iVar6 = *(int *)(param_2 + uVar4 + 2);
          FUN_004037c0((int)pVVar3,(int)param_2);
          iVar5 = param_3 + -1;
          bVar2 = 0 < param_3;
          pVVar3 = (VARIANTARG *)((int)&pVVar3->n1 + iVar6);
          param_3 = iVar5;
        } while (iVar5 != 0 && bVar2);
      }
      else if (cVar1 == '\x0f') {
        do {
          FUN_004047dc((int *)pVVar3);
          iVar6 = param_3 + -1;
          bVar2 = 0 < param_3;
          pVVar3 = (VARIANTARG *)((int)&pVVar3->n1 + 4);
          param_3 = iVar6;
        } while (iVar6 != 0 && bVar2);
      }
      else {
        if (cVar1 != '\x11') {
          pVVar3 = (VARIANTARG *)FUN_00402610(CONCAT31((int3)((uint)param_1 >> 8),2));
          return pVVar3;
        }
        do {
          FUN_004041b0((int *)pVVar3,(int)param_2);
          iVar6 = param_3 + -1;
          bVar2 = 0 < param_3;
          pVVar3 = (VARIANTARG *)((int)&pVVar3->n1 + 4);
          param_3 = iVar6;
        } while (iVar6 != 0 && bVar2);
      }
    }
  }
  return param_1;
}



/* ==== FUN_004038d4 @ 004038d4 ==== 
 * signature: undefined __register FUN_004038d4(VARIANTARG * param_1, char * param_2)
 * body: 004038d4-004038dd
 */

void FUN_004038d4(VARIANTARG *param_1,char *param_2)

{
  FUN_004037ec(param_1,param_2,1);
  return;
}



/* ==== FUN_004038e0 @ 004038e0 ==== 
 * signature: undefined __register FUN_004038e0(int param_1, int param_2, int param_3)
 * body: 004038e0-004039f9
 */

void FUN_004038e0(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  puVar8 = (undefined4 *)(param_3 + 10 + (uint)*(byte *)(param_3 + 1));
  iVar7 = puVar8[-1];
  iVar5 = 0;
  iVar2 = puVar8[-2];
  do {
    uVar6 = puVar8[1] - iVar5;
    if (uVar6 != 0 && iVar5 <= (int)puVar8[1]) {
      FUN_0040269c((undefined4 *)(iVar5 + param_2),(undefined4 *)(iVar5 + param_1),uVar6);
    }
    iVar3 = puVar8[1];
    pcVar4 = *(char **)*puVar8;
    cVar1 = *pcVar4;
    if (cVar1 == '\n') {
      FUN_00403328((int *)(iVar3 + param_1),*(undefined4 **)(param_2 + iVar3));
      iVar5 = 4;
    }
    else if (cVar1 == '\v') {
      FUN_0040379c((BSTR *)(iVar3 + param_1),*(OLECHAR **)(param_2 + iVar3));
      iVar5 = 4;
    }
    else if (cVar1 == '\f') {
      FUN_00403c78((VARIANT *)(iVar3 + param_1),(VARIANTARG *)(param_2 + iVar3));
      iVar5 = 0x10;
    }
    else if (cVar1 == '\r') {
      uVar6 = (uint)(byte)pcVar4[1];
      iVar5 = *(int *)(pcVar4 + uVar6 + 2);
      FUN_004039fc((VARIANT *)(iVar3 + param_1),(VARIANTARG *)(param_2 + iVar3),
                   (char *)**(undefined4 **)(pcVar4 + uVar6 + 10),*(int *)(pcVar4 + uVar6 + 6));
    }
    else if (cVar1 == '\x0e') {
      iVar5 = *(int *)(pcVar4 + (byte)pcVar4[1] + 2);
      FUN_004038e0(iVar3 + param_1,param_2 + iVar3,(int)pcVar4);
    }
    else if (cVar1 == '\x0f') {
      FUN_004047f4((int *)(iVar3 + param_1),*(int **)(param_2 + iVar3));
      iVar5 = 4;
    }
    else {
      if (cVar1 != '\x11') {
        FUN_00402610(CONCAT31((int3)((uint)iVar3 >> 8),2));
        return;
      }
      FUN_004041ec((int *)(iVar3 + param_1),*(int *)(param_2 + iVar3),(int)pcVar4);
      iVar5 = 4;
    }
    iVar5 = iVar5 + puVar8[1];
    puVar8 = puVar8 + 2;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  uVar6 = iVar2 - iVar5;
  if (uVar6 != 0 && iVar5 <= iVar2) {
    FUN_0040269c((undefined4 *)(iVar5 + param_2),(undefined4 *)(param_1 + iVar5),uVar6);
  }
  return;
}



/* ==== FUN_004039fc @ 004039fc ==== 
 * signature: undefined __register FUN_004039fc(VARIANT * param_1, VARIANTARG * param_2, char * param_3, int param_4)
 * body: 004039fc-00403aed
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_004039fc(VARIANT *param_1,VARIANTARG *param_2,char *param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = *param_3;
  if (cVar2 == '\n') {
    do {
      FUN_00403328((int *)param_1,*(undefined4 **)&param_2->n1);
      param_1 = (VARIANT *)((int)&param_1->n1 + 4);
      param_2 = (VARIANTARG *)((int)&param_2->n1 + 4);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\v') {
    do {
      FUN_0040379c((BSTR *)param_1,*(OLECHAR **)&param_2->n1);
      param_1 = (VARIANT *)((int)&param_1->n1 + 4);
      param_2 = (VARIANTARG *)((int)&param_2->n1 + 4);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\f') {
    do {
      FUN_00403c78(param_1,param_2);
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\r') {
    piVar1 = (int *)(param_3 + (byte)param_3[1] + 2);
    do {
      FUN_004039fc(param_1,param_2,(char *)piVar1[2],piVar1[1]);
      param_1 = (VARIANT *)((int)&param_1->n1 + *piVar1);
      param_2 = (VARIANTARG *)((int)&param_2->n1 + *piVar1);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\x0e') {
    do {
      FUN_004038e0((int)param_1,(int)param_2,(int)param_3);
      param_1 = (VARIANT *)((int)&param_1->n1 + *(int *)(param_3 + (byte)param_3[1] + 2));
      param_2 = (VARIANTARG *)((int)&param_2->n1 + *(int *)(param_3 + (byte)param_3[1] + 2));
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\x0f') {
    do {
      FUN_004047f4((int *)param_1,*(int **)&param_2->n1);
      param_1 = (VARIANT *)((int)&param_1->n1 + 4);
      param_2 = (VARIANTARG *)((int)&param_2->n1 + 4);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else {
    if (cVar2 != '\x11') {
      FUN_00402610(CONCAT31((int3)((uint)param_1 >> 8),2));
      return;
    }
    do {
      FUN_004041ec((int *)param_1,*(int *)&param_2->n1,(int)param_3);
      param_1 = (VARIANT *)((int)&param_1->n1 + 4);
      param_2 = (VARIANTARG *)((int)&param_2->n1 + 4);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}



/* ==== FUN_00403af0 @ 00403af0 ==== 
 * signature: undefined __register FUN_00403af0(LPCWSTR param_1, int param_2, int * param_3)
 * body: 00403af0-00403b78
 */

void FUN_00403af0(LPCWSTR param_1,int param_2,int *param_3)

{
  uint uVar1;
  CHAR local_810 [2048];
  
  if (param_2 == 0) {
    FUN_004032d4(param_3);
  }
  else if (param_2 < 0x400) {
    uVar1 = WideCharToMultiByte(0,0,param_1,param_2,local_810,0x800,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_004033bc(param_3,(undefined4 *)local_810,uVar1);
  }
  else {
    uVar1 = WideCharToMultiByte(0,0,param_1,param_2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_004033bc(param_3,(undefined4 *)0x0,uVar1);
    WideCharToMultiByte(0,0,param_1,param_2,(LPSTR)*param_3,uVar1,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  return;
}



/* ==== FUN_00403b7c @ 00403b7c ==== 
 * signature: undefined __register FUN_00403b7c(LPCWSTR param_1, int * param_2)
 * body: 00403b7c-00403b9e
 */

void FUN_00403b7c(LPCWSTR param_1,int *param_2)

{
  UINT UVar1;
  
  UVar1 = SysStringLen(param_1);
  FUN_00403af0(param_1,UVar1,param_2);
  return;
}



/* ==== FUN_00403ba0 @ 00403ba0 ==== 
 * signature: BSTR __register FUN_00403ba0(LPCSTR param_1)
 * body: 00403ba0-00403c22
 */

BSTR FUN_00403ba0(LPCSTR param_1)

{
  int cbMultiByte;
  int iVar1;
  LPCSTR lpMultiByteStr;
  UINT UVar2;
  BSTR lpWideCharStr;
  WCHAR *lpWideCharStr_00;
  WCHAR local_810 [1024];
  
  lpWideCharStr_00 = local_810;
  cbMultiByte = FUN_00403530((int)param_1);
  iVar1 = FUN_00403530((int)param_1);
  if (iVar1 < 0x400) {
    iVar1 = 0x400;
    lpMultiByteStr = FUN_00403670(param_1);
    UVar2 = MultiByteToWideChar(0,0,lpMultiByteStr,cbMultiByte,lpWideCharStr_00,iVar1);
    lpWideCharStr = SysAllocStringLen(local_810,UVar2);
  }
  else {
    UVar2 = MultiByteToWideChar(0,0,param_1,cbMultiByte,(LPWSTR)0x0,0);
    lpWideCharStr = SysAllocStringLen((OLECHAR *)0x0,UVar2);
    MultiByteToWideChar(0,0,param_1,cbMultiByte,lpWideCharStr,UVar2);
  }
  return lpWideCharStr;
}



/* ==== thunk_FUN_00402610 @ 00403c24 ==== 
 * signature: undefined __register thunk_FUN_00402610(uint param_1)
 * body: 00403c24-00403c2a
 * thunk to: FUN_00402610
 */

void thunk_FUN_00402610(uint param_1)

{
  FUN_00402610(CONCAT31((int3)(param_1 >> 8),0xf));
  return;
}



/* ==== FUN_00403c34 @ 00403c34 ==== 
 * signature: undefined __register FUN_00403c34(VARIANTARG * param_1)
 * body: 00403c34-00403c75
 */

void FUN_00403c34(VARIANTARG *param_1)

{
  ushort uVar1;
  
  uVar1 = (param_1->n1).n2.vt;
  if (((uVar1 & 0x4000) != 0) || (uVar1 < 8)) {
    (param_1->n1).n2.vt = 0;
    return;
  }
  if (uVar1 == 0x100) {
    (param_1->n1).n2.vt = 0;
    FUN_004032d4((int *)((int)&param_1->n1 + 8));
    return;
  }
  if (uVar1 == 0x101) {
                    /* WARNING: Could not recover jumptable at 0x00403c56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0040e3e0)();
    return;
  }
  VariantClear(param_1);
  return;
}



/* ==== FUN_00403c78 @ 00403c78 ==== 
 * signature: undefined __register FUN_00403c78(VARIANT * param_1, VARIANTARG * param_2)
 * body: 00403c2c-00403c32;00403c78-00403cb5;00403cc7-00403d10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403c78(VARIANT *param_1,VARIANTARG *param_2)

{
  int iVar1;
  HRESULT HVar2;
  
  if (param_1 != param_2) {
    if (7 < (param_1->n1).n2.vt) {
      if ((param_1->n1).n2.vt == 0x100) {
        FUN_004032d4((int *)((int)&param_1->n1 + 8));
      }
      else if ((param_1->n1).n2.vt == 0x101) {
        (*DAT_0040e3e0)();
      }
      else {
        VariantClear(param_1);
      }
    }
    if ((param_2->n1).n2.vt < 8) {
      *(undefined4 *)&param_1->n1 = *(undefined4 *)&param_2->n1;
      *(undefined4 *)((int)&param_1->n1 + 8) = *(undefined4 *)((int)&param_2->n1 + 8);
      *(undefined4 *)((int)&param_1->n1 + 0xc) = *(undefined4 *)((int)&param_2->n1 + 0xc);
      return;
    }
    if ((param_2->n1).n2.vt == 0x100) {
      iVar1 = *(int *)((int)&param_2->n1 + 8);
      if ((iVar1 != 0) && (-1 < *(int *)(iVar1 + -8))) {
        LOCK();
        *(int *)(iVar1 + -8) = *(int *)(iVar1 + -8) + 1;
        UNLOCK();
      }
      (param_1->n1).n2.vt = 0x100;
      *(int *)((int)&param_1->n1 + 8) = iVar1;
      return;
    }
    if ((param_2->n1).n2.vt == 0x101) {
      FUN_00403cb6((undefined4 *)param_1,(undefined4 *)param_2);
                    /* WARNING: Could not recover jumptable at 0x00403cdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0040e3e8)(param_1);
      return;
    }
    (param_1->n1).n2.vt = 0;
    HVar2 = VariantCopyInd(param_1,param_2);
    if (HVar2 != 0) {
      FUN_00402610(CONCAT31((int3)((uint)HVar2 >> 8),0x10));
      return;
    }
  }
  return;
}



/* ==== FUN_00403cb6 @ 00403cb6 ==== 
 * signature: undefined __register FUN_00403cb6(undefined4 * param_1, undefined4 * param_2)
 * body: 00403cb6-00403cc6
 */

void FUN_00403cb6(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  return;
}



/* ==== FUN_00403d14 @ 00403d14 ==== 
 * signature: undefined __register FUN_00403d14(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00403d14-00403d6f
 */

void FUN_00403d14(VARIANTARG *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  VARIANT *pVVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  VARIANT local_14;
  
  pVVar2 = &local_14;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)&pVVar2->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar2 = (VARIANT *)((int)&pVVar2->n1 + 4);
  }
  pcStack_24 = (code *)0x403d37;
  FUN_00403fc4(&local_14);
  pcStack_28 = thunk_FUN_00402cf8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  (*DAT_0040e3e4)(&local_14);
  FUN_00403d98(param_1,&local_14,param_3);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00403d77;
  pcStack_28 = (code *)0x403d6f;
  FUN_00403fbc(&local_14);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00403d70 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00403d70-00403d74
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00403d77 @ 00403d77 ==== 
 * signature: undefined FUN_00403d77(void)
 * body: 00403d77-00403d7d
 */

void FUN_00403d77(void)

{
  return;
}



/* ==== FUN_00403d80 @ 00403d80 ==== 
 * signature: bool __register FUN_00403d80(undefined4 param_1, short * param_2, undefined4 param_3)
 * body: 00403d80-00403d94
 */

bool FUN_00403d80(undefined4 param_1,short *param_2,undefined4 param_3)

{
  short sVar1;
  
  sVar1 = *param_2;
  if (sVar1 == 0x101) {
    FUN_00403d14(param_1,(undefined4 *)param_2,param_3);
  }
  return sVar1 == 0x101;
}



/* ==== FUN_00403d98 @ 00403d98 ==== 
 * signature: undefined __register FUN_00403d98(VARIANTARG * param_1, VARIANTARG * param_2, undefined4 param_3)
 * body: 00403d98-00403e3b
 */

void FUN_00403d98(VARIANTARG *param_1,VARIANTARG *param_2,undefined4 param_3)

{
  VARTYPE VVar1;
  bool bVar2;
  uint uVar3;
  _union_2683 local_14;
  
  VVar1 = (param_1->n1).n2.vt;
  if (VVar1 == 0x100) {
    bVar2 = FUN_00403d80(param_1,(short *)param_2,param_3);
    if (!bVar2) {
      local_14._0_4_ = (uint)local_14.n2.wReserved1 << 0x10;
      uVar3 = VariantChangeTypeEx((VARIANTARG *)&local_14.n2,param_2,0x400,0,(VARTYPE)param_3);
      if (uVar3 != 0) {
        thunk_FUN_00402610(uVar3);
      }
      FUN_00403c34(param_1);
      *(undefined4 *)&param_1->n1 = local_14._0_4_;
      *(undefined4 *)((int)&param_1->n1 + 8) = local_14._8_4_;
      *(undefined4 *)((int)&param_1->n1 + 0xc) = local_14._12_4_;
    }
  }
  else if (VVar1 == 0x101) {
    FUN_00403d14(param_1,(undefined4 *)param_2,param_3);
  }
  else {
    bVar2 = FUN_00403d80(param_1,(short *)param_2,param_3);
    if (!bVar2) {
      uVar3 = VariantChangeTypeEx(param_1,param_2,0x400,0,(VARTYPE)param_3);
      if (uVar3 != 0) {
        thunk_FUN_00402610(uVar3);
      }
    }
  }
  return;
}



/* ==== FUN_00403e3c @ 00403e3c ==== 
 * signature: undefined __register FUN_00403e3c(VARIANTARG * param_1, int param_2)
 * body: 00403e3c-00403e68
 */

void FUN_00403e3c(VARIANTARG *param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  FUN_00403b7c(*(LPCWSTR *)(param_2 + 8),&local_8);
  FUN_00403c34(param_1);
  (param_1->n1).n2.vt = 0x100;
  *(int *)((int)&param_1->n1 + 8) = local_8;
  return;
}



/* ==== FUN_00403e6c @ 00403e6c ==== 
 * signature: undefined __register FUN_00403e6c(VARIANTARG * param_1, int param_2)
 * body: 00403e6c-00403e8b
 */

void FUN_00403e6c(VARIANTARG *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_00403ba0(*(LPCSTR *)(param_2 + 8));
  FUN_00403c34(param_1);
  (param_1->n1).n2.vt = 8;
  *(BSTR *)((int)&param_1->n1 + 8) = pOVar1;
  return;
}



/* ==== FUN_00403e8c @ 00403e8c ==== 
 * signature: undefined __register FUN_00403e8c(VARIANT * param_1, VARIANTARG * param_2, undefined4 param_3)
 * body: 00403e8c-00403f04;00403f0c-00403f69;00403f71-00403f7f
 */

void FUN_00403e8c(VARIANT *param_1,VARIANTARG *param_2,undefined4 param_3)

{
  VARTYPE VVar1;
  VARTYPE VVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  _union_2683 local_14;
  
  VVar1 = (param_2->n1).n2.vt;
  VVar2 = (VARTYPE)param_3;
  if (VVar2 == VVar1) {
    puStack_20 = (undefined1 *)0x403ea8;
    FUN_00403c78(param_1,param_2);
  }
  else if (VVar1 == 0x100) {
    if (VVar2 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x403ed4;
      FUN_00403e6c((VARIANTARG *)&local_14.n2,(int)param_2);
      pcStack_24 = thunk_FUN_00402cf8;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00403d98(param_1,(VARIANTARG *)&local_14.n2,param_3);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x403f7b;
      pcStack_24 = (code *)0x403f04;
      FUN_00403c34((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x403ec1;
    FUN_00403e6c(param_1,(int)param_2);
  }
  else if ((VVar2 == 0x100) && (VVar1 != 0x101)) {
    if (VVar1 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x403f3b;
      FUN_00403d98((VARIANTARG *)&local_14.n2,param_2,CONCAT22((short)((uint)param_3 >> 0x10),8));
      pcStack_24 = thunk_FUN_00402cf8;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00403e3c(param_1,(int)&local_14);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x403f7b;
      pcStack_24 = (code *)0x403f69;
      FUN_00403c34((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x403f27;
    FUN_00403e3c(param_1,(int)param_2);
  }
  else {
    puStack_20 = (undefined1 *)0x403f7b;
    FUN_00403d98(param_1,param_2,param_3);
  }
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00403f05 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00403f05-00403f09
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== thunk_FUN_00402cf8 @ 00403f6a ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00403f6a-00403f6e
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00403f80 @ 00403f80 ==== 
 * signature: undefined __register FUN_00403f80(int * param_1, VARIANTARG * param_2)
 * body: 00403f80-00403fb8
 */

void FUN_00403f80(int *param_1,VARIANTARG *param_2)

{
  _union_2683 local_14;
  
  if ((param_2->n1).n2.vt == 0x100) {
    FUN_00403328(param_1,*(undefined4 **)((int)&param_2->n1 + 8));
    return;
  }
  local_14.n2.vt = 0;
  FUN_00403e8c((VARIANT *)&local_14.n2,param_2,0x100);
  FUN_004032d4(param_1);
  *param_1 = local_14._8_4_;
  return;
}



/* ==== FUN_00403fbc @ 00403fbc ==== 
 * signature: VARIANTARG * __register FUN_00403fbc(VARIANTARG * param_1)
 * body: 00403fbc-00403fc3
 */

VARIANTARG * FUN_00403fbc(VARIANTARG *param_1)

{
  FUN_00403c34(param_1);
  return param_1;
}



/* ==== FUN_00403fc4 @ 00403fc4 ==== 
 * signature: undefined __register FUN_00403fc4(VARIANT * param_1)
 * body: 00403fc4-00403fe4
 */

void FUN_00403fc4(VARIANT *param_1)

{
  _union_2683 _Stack_10;
  
  if (7 < (param_1->n1).n2.vt) {
    _Stack_10._12_4_ = *(undefined4 *)((int)&param_1->n1 + 0xc);
    _Stack_10._8_4_ = *(undefined4 *)((int)&param_1->n1 + 8);
    _Stack_10.decVal.Hi32 = (param_1->n1).decVal.Hi32;
    _Stack_10._0_4_ = *(undefined4 *)&param_1->n1;
    (param_1->n1).n2.vt = 0;
    FUN_00403c78(param_1,(VARIANTARG *)&_Stack_10.n2);
  }
  return;
}



/* ==== FUN_00403fe8 @ 00403fe8 ==== 
 * signature: undefined4 __register FUN_00403fe8(int param_1)
 * body: 00403fe8-00403fef
 */

undefined4 FUN_00403fe8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + -4);
  }
  return uVar1;
}



/* ==== FUN_00403ff0 @ 00403ff0 ==== 
 * signature: int __register FUN_00403ff0(int param_1)
 * body: 00403ff0-00403ff6
 */

int FUN_00403ff0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00403fe8(param_1);
  return iVar1 + -1;
}



/* ==== FUN_00403ff8 @ 00403ff8 ==== 
 * signature: undefined __register FUN_00403ff8(VARIANT * param_1, VARIANTARG * param_2, char * param_3, int param_4)
 * body: 00403ff8-00404006
 */

void FUN_00403ff8(VARIANT *param_1,VARIANTARG *param_2,char *param_3,int param_4)

{
  FUN_004039fc(param_1,param_2,param_3,param_4);
  return;
}



/* ==== thunk_FUN_004037ec @ 00404008 ==== 
 * signature: VARIANTARG * __register thunk_FUN_004037ec(VARIANTARG * param_1, char * param_2, int param_3)
 * body: 00404008-0040400c
 * thunk to: FUN_004037ec
 */

/* WARNING: Type propagation algorithm not settling */

VARIANTARG * thunk_FUN_004037ec(VARIANTARG *param_1,char *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  VARIANTARG *pVVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 != 0) {
    cVar1 = *param_2;
    uVar4 = (uint)(byte)param_2[1];
    if (cVar1 == '\n') {
      if (param_3 < 2) {
        FUN_004032d4((int *)param_1);
      }
      else {
        FUN_004032f8((int *)param_1,param_3);
      }
    }
    else if (cVar1 == '\v') {
      if (param_3 < 2) {
        FUN_00403760((undefined4 *)param_1);
      }
      else {
        FUN_00403778((undefined4 *)param_1,param_3);
      }
    }
    else {
      pVVar3 = param_1;
      if (cVar1 == '\f') {
        do {
          FUN_00403fbc(pVVar3);
          iVar6 = param_3 + -1;
          bVar2 = 0 < param_3;
          pVVar3 = pVVar3 + 1;
          param_3 = iVar6;
        } while (iVar6 != 0 && bVar2);
      }
      else if (cVar1 == '\r') {
        do {
          iVar6 = *(int *)(param_2 + uVar4 + 2);
          FUN_004037ec(pVVar3,(char *)**(undefined4 **)(param_2 + uVar4 + 10),
                       *(int *)(param_2 + uVar4 + 6));
          iVar5 = param_3 + -1;
          bVar2 = 0 < param_3;
          pVVar3 = (VARIANTARG *)((int)&pVVar3->n1 + iVar6);
          param_3 = iVar5;
        } while (iVar5 != 0 && bVar2);
      }
      else if (cVar1 == '\x0e') {
        do {
          iVar6 = *(int *)(param_2 + uVar4 + 2);
          FUN_004037c0((int)pVVar3,(int)param_2);
          iVar5 = param_3 + -1;
          bVar2 = 0 < param_3;
          pVVar3 = (VARIANTARG *)((int)&pVVar3->n1 + iVar6);
          param_3 = iVar5;
        } while (iVar5 != 0 && bVar2);
      }
      else if (cVar1 == '\x0f') {
        do {
          FUN_004047dc((int *)pVVar3);
          iVar6 = param_3 + -1;
          bVar2 = 0 < param_3;
          pVVar3 = (VARIANTARG *)((int)&pVVar3->n1 + 4);
          param_3 = iVar6;
        } while (iVar6 != 0 && bVar2);
      }
      else {
        if (cVar1 != '\x11') {
          pVVar3 = (VARIANTARG *)FUN_00402610(CONCAT31((int3)((uint)param_1 >> 8),2));
          return pVVar3;
        }
        do {
          FUN_004041b0((int *)pVVar3,(int)param_2);
          iVar6 = param_3 + -1;
          bVar2 = 0 < param_3;
          pVVar3 = (VARIANTARG *)((int)&pVVar3->n1 + 4);
          param_3 = iVar6;
        } while (iVar6 != 0 && bVar2);
      }
    }
  }
  return param_1;
}



/* ==== FUN_00404010 @ 00404010 ==== 
 * signature: undefined __register FUN_00404010(int * param_1, int param_2)
 * body: 00404010-00404015
 */

void FUN_00404010(int *param_1,int param_2)

{
  FUN_004041b0(param_1,param_2);
  return;
}



/* ==== FUN_00404018 @ 00404018 ==== 
 * signature: undefined __register FUN_00404018(int * param_1, int param_2, int param_3, int * param_4)
 * body: 00404018-004041a1
 */

void FUN_00404018(int *param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  piVar2 = (int *)*param_1;
  iVar5 = *param_4;
  local_c = param_3;
  local_8 = param_1;
  if (iVar5 < 1) {
    if (iVar5 < 0) {
      FUN_00402610(CONCAT31((int3)((uint)param_4 >> 8),4));
    }
    FUN_00404010(local_8,param_2);
  }
  else {
    local_14 = 0;
    if (piVar2 != (int *)0x0) {
      local_14 = piVar2[-1];
      piVar2 = piVar2 + -2;
    }
    iVar3 = param_2 + (uint)*(byte *)(param_2 + 1);
    local_1c = *(int *)(iVar3 + 2);
    puVar1 = *(undefined4 **)(iVar3 + 6);
    if (puVar1 == (undefined4 *)0x0) {
      pcVar4 = (char *)0x0;
    }
    else {
      pcVar4 = (char *)*puVar1;
    }
    local_20 = iVar5 * local_1c;
    if (local_20 / iVar5 != local_1c) {
      FUN_00402610(CONCAT31((int3)((uint)(local_20 / iVar5) >> 8),4));
    }
    local_20 = local_20 + 8;
    if ((piVar2 == (int *)0x0) || (*piVar2 == 1)) {
      local_24 = piVar2;
      if ((iVar5 < local_14) && (pcVar4 != (char *)0x0)) {
        thunk_FUN_004037ec((VARIANTARG *)((int)piVar2 + iVar5 * local_1c + 8),pcVar4,
                           local_14 - iVar5);
      }
      FUN_004025c0((int *)&local_24,local_20);
      piVar2 = local_24;
    }
    else {
      *piVar2 = *piVar2 + -1;
      piVar2 = (int *)FUN_00402590(local_20);
      local_18 = local_14;
      if (iVar5 < local_14) {
        local_18 = iVar5;
      }
      if (pcVar4 == (char *)0x0) {
        FUN_0040269c((undefined4 *)*local_8,piVar2 + 2,local_18 * local_1c);
      }
      else {
        FUN_004026f8(piVar2 + 2,local_18 * local_1c,0);
        FUN_00403ff8((VARIANT *)(piVar2 + 2),(VARIANTARG *)*local_8,pcVar4,local_18);
      }
    }
    *piVar2 = 1;
    piVar2[1] = iVar5;
    piVar2 = piVar2 + 2;
    FUN_004026f8((int *)(local_1c * local_14 + (int)piVar2),(iVar5 - local_14) * local_1c,0);
    if (1 < local_c) {
      local_c = local_c + -1;
      if (-1 < iVar5 + -1) {
        local_10 = 0;
        do {
          FUN_00404018(piVar2 + local_10,(int)pcVar4,local_c,param_4 + 1);
          local_10 = local_10 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    *local_8 = (int)piVar2;
  }
  return;
}



/* ==== FUN_004041a4 @ 004041a4 ==== 
 * signature: undefined __register FUN_004041a4(int * param_1, int param_2, int param_3)
 * body: 004041a4-004041ae
 */

void FUN_004041a4(int *param_1,int param_2,int param_3)

{
  FUN_00404018(param_1,param_2,param_3,(int *)&stack0x00000004);
  return;
}



/* ==== FUN_004041b0 @ 004041b0 ==== 
 * signature: int * __register FUN_004041b0(int * param_1, int param_2)
 * body: 004041b0-004041e9
 */

int * FUN_004041b0(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  VARIANTARG *pVVar4;
  
  pVVar4 = (VARIANTARG *)*param_1;
  if (pVVar4 != (VARIANTARG *)0x0) {
    *param_1 = 0;
    LOCK();
    piVar1 = (int *)((int)&pVVar4[-1].n1 + 8);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      puVar2 = *(undefined4 **)(param_2 + 6 + (uint)*(byte *)(param_2 + 1));
      if ((puVar2 != (undefined4 *)0x0) && (iVar3 = *(int *)((int)&pVVar4[-1].n1 + 0xc), iVar3 != 0)
         ) {
        pVVar4 = FUN_004037ec(pVVar4,(char *)*puVar2,iVar3);
      }
      FUN_004025a8((int)((int)&pVVar4[-1].n1 + 8));
    }
  }
  return param_1;
}



/* ==== FUN_004041ec @ 004041ec ==== 
 * signature: undefined __register FUN_004041ec(int * param_1, int param_2, int param_3)
 * body: 004041ec-00404212
 */

void FUN_004041ec(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (param_2 != 0) {
    LOCK();
    *(int *)(param_2 + -8) = *(int *)(param_2 + -8) + 1;
    UNLOCK();
  }
  if (iVar2 != 0) {
    LOCK();
    piVar1 = (int *)(iVar2 + -8);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      *(int *)(iVar2 + -8) = *(int *)(iVar2 + -8) + 1;
      FUN_004041b0(param_1,param_3);
    }
  }
  *param_1 = param_2;
  return;
}



/* ==== FUN_00404214 @ 00404214 ==== 
 * signature: PVOID __register FUN_00404214(LPCVOID param_1)
 * body: 00404214-00404239
 */

PVOID FUN_00404214(LPCVOID param_1)

{
  _MEMORY_BASIC_INFORMATION local_1c;
  
  VirtualQuery(param_1,&local_1c,0x1c);
  if (local_1c.State != 0x1000) {
    local_1c.AllocationBase = (PVOID)0x0;
  }
  return local_1c.AllocationBase;
}



/* ==== FUN_0040423c @ 0040423c ==== 
 * signature: int __register FUN_0040423c(int param_1)
 * body: 0040423c-0040425f
 */

int FUN_0040423c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0040d010;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return param_1;
    }
    if (((param_1 == puVar1[1]) || (param_1 == puVar1[2])) || (param_1 == puVar1[3])) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1[4];
}



/* ==== thunk_FUN_00404268 @ 00404260 ==== 
 * signature: undefined __register thunk_FUN_00404268(LPCSTR param_1)
 * body: 00404260-00404261
 * thunk to: FUN_00404268
 */

void thunk_FUN_00404268(LPCSTR param_1)

{
  for (; (*param_1 != '\0' && (*param_1 != '\\')); param_1 = CharNextA(param_1)) {
  }
  return;
}



/* ==== FUN_00404268 @ 00404268 ==== 
 * signature: undefined __register FUN_00404268(LPCSTR param_1)
 * body: 00404262-00404273
 */

void FUN_00404268(LPCSTR param_1)

{
  for (; (*param_1 != '\0' && (*param_1 != '\\')); param_1 = CharNextA(param_1)) {
  }
  return;
}



/* ==== FUN_00404274 @ 00404274 ==== 
 * signature: char * __register FUN_00404274(char * param_1)
 * body: 00404274-004043f7
 */

char * FUN_00404274(char *param_1)

{
  HMODULE hModule;
  int iVar1;
  char *pcVar2;
  LPCSTR pCVar3;
  HANDLE hFindFile;
  int iVar4;
  CHAR local_253 [261];
  undefined1 local_14e [322];
  char *local_c;
  char *local_8;
  
  local_c = param_1;
  local_8 = param_1;
  hModule = GetModuleHandleA("kernel32.dll");
  if (((hModule == (HMODULE)0x0) ||
      (local_14e._318_4_ = GetProcAddress(hModule,"GetLongPathNameA"),
      (FARPROC)local_14e._318_4_ == (FARPROC)0x0)) ||
     (iVar1 = (*(code *)local_14e._318_4_)(), iVar1 == 0)) {
    if (*local_8 == '\\') {
      if (local_8[1] != '\\') {
        return local_c;
      }
      pcVar2 = (char *)thunk_FUN_00404268(local_8 + 2);
      if (*pcVar2 == '\0') {
        return local_c;
      }
      pcVar2 = (char *)thunk_FUN_00404268(pcVar2 + 1);
      if (*pcVar2 == '\0') {
        return local_c;
      }
    }
    else {
      pcVar2 = local_8 + 2;
    }
    iVar1 = (int)pcVar2 - (int)local_8;
    lstrcpynA(local_253,local_8,iVar1 + 1);
    while (*pcVar2 != '\0') {
      pCVar3 = (LPCSTR)thunk_FUN_00404268(pcVar2 + 1);
      if (0x105 < (int)(pCVar3 + (iVar1 - (int)pcVar2) + 1)) {
        return local_c;
      }
      lstrcpynA(local_253 + iVar1,pcVar2,(int)(pCVar3 + (1 - (int)pcVar2)));
      hFindFile = FindFirstFileA(local_253,(LPWIN32_FIND_DATAA)local_14e);
      if (hFindFile == (HANDLE)0xffffffff) {
        return local_c;
      }
      FindClose(hFindFile);
      iVar4 = lstrlenA(local_14e + 0x2c);
      if (0x105 < iVar4 + iVar1 + 2) {
        return local_c;
      }
      local_253[iVar1] = '\\';
      lstrcpyA(local_253 + iVar1 + 1,local_14e + 0x2c);
      iVar4 = lstrlenA(local_14e + 0x2c);
      iVar1 = iVar1 + iVar4 + 1;
      pcVar2 = pCVar3;
    }
    lstrcpyA(local_8,local_253);
  }
  else {
    lstrcpyA(local_8,local_253);
  }
  return local_c;
}



/* ==== FUN_0040441c @ 0040441c ==== 
 * signature: HMODULE __register FUN_0040441c(LPCSTR param_1)
 * body: 0040441c-004044e7;004044ef-004045d7
 */

HMODULE FUN_0040441c(LPCSTR param_1)

{
  LSTATUS LVar1;
  char *pcVar2;
  HMODULE pHVar3;
  LCID Locale;
  LPSTR lpString1;
  undefined4 *in_FS_OFFSET;
  LPDWORD lpReserved;
  LPDWORD lpType;
  BYTE *lpData;
  DWORD *lpcbData;
  undefined4 uVar4;
  LCTYPE LCType;
  int iVar5;
  char local_121 [261];
  DWORD local_1c;
  BYTE local_16 [5];
  char local_11 [2];
  undefined1 local_f;
  HKEY local_c;
  LPCSTR local_8;
  
  local_8 = param_1;
  GetModuleFileNameA((HMODULE)0x0,local_121,0x105);
  local_16[0] = '\0';
  LVar1 = RegOpenKeyExA((HKEY)0x80000001,"Software\\Borland\\Locales",0,0xf003f,&local_c);
  if (LVar1 != 0) {
    LVar1 = RegOpenKeyExA((HKEY)0x80000001,"Software\\Borland\\Delphi\\Locales",0,0xf003f,&local_c);
    if (LVar1 != 0) {
      lstrcpyA(local_121,local_8);
      iVar5 = 5;
      pcVar2 = local_11;
      LCType = 3;
      Locale = GetThreadLocale();
      GetLocaleInfoA(Locale,LCType,pcVar2,iVar5);
      pHVar3 = (HMODULE)0x0;
      if ((local_121[0] != '\0') && ((local_11[0] != '\0' || (local_16[0] != '\0')))) {
        iVar5 = lstrlenA(local_121);
        for (pcVar2 = local_121 + iVar5; (*pcVar2 != '.' && (pcVar2 != local_121));
            pcVar2 = pcVar2 + -1) {
        }
        if (pcVar2 != local_121) {
          lpString1 = pcVar2 + 1;
          if (local_16[0] != '\0') {
            lstrcpyA(lpString1,(LPCSTR)local_16);
            pHVar3 = LoadLibraryExA(local_121,(HANDLE)0x0,2);
          }
          if ((pHVar3 == (HMODULE)0x0) && (local_11[0] != '\0')) {
            lstrcpyA(lpString1,local_11);
            pHVar3 = LoadLibraryExA(local_121,(HANDLE)0x0,2);
            if (pHVar3 == (HMODULE)0x0) {
              local_f = 0;
              lstrcpyA(lpString1,local_11);
              pHVar3 = LoadLibraryExA(local_121,(HANDLE)0x0,2);
            }
          }
        }
      }
      return pHVar3;
    }
  }
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffec8;
  local_1c = 5;
  lpcbData = &local_1c;
  lpData = local_16;
  lpType = (LPDWORD)0x0;
  lpReserved = (LPDWORD)0x0;
  pcVar2 = FUN_00404274(local_121);
  LVar1 = RegQueryValueExA(local_c,pcVar2,lpReserved,lpType,lpData,lpcbData);
  if (LVar1 != 0) {
    RegQueryValueExA(local_c,(LPCSTR)FUN_00404614,(LPDWORD)0x0,(LPDWORD)0x0,local_16,&local_1c);
  }
  *in_FS_OFFSET = uVar4;
  pHVar3 = (HMODULE)RegCloseKey(local_c);
  return pHVar3;
}



/* ==== thunk_FUN_00402cf8 @ 004044e8 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 004044e8-004044ec
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00404614 @ 00404614 ==== 
 * signature: undefined FUN_00404614(void)
 * body: 00404614-00404617
 */

void FUN_00404614(char *param_1)

{
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  FUN_00404628(param_1);
  return;
}



/* ==== FUN_00404618 @ 00404618 ==== 
 * signature: undefined __register FUN_00404618(undefined4 param_1)
 * body: 00404618-0040461d
 */

void FUN_00404618(undefined4 param_1)

{
  FUN_00404628(param_1);
  return;
}



/* ==== FUN_00404620 @ 00404620 ==== 
 * signature: undefined __register FUN_00404620(int param_1)
 * body: 00404620-00404625
 */

void FUN_00404620(int param_1)

{
  FUN_00404648(param_1);
  return;
}



/* ==== FUN_00404628 @ 00404628 ==== 
 * signature: undefined __register FUN_00404628(undefined4 param_1)
 * body: 00404628-00404646
 */

void FUN_00404628(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00402590(8);
  *puVar1 = DAT_0040d014;
  puVar1[1] = param_1;
  DAT_0040d014 = puVar1;
  return;
}



/* ==== FUN_00404648 @ 00404648 ==== 
 * signature: undefined __register FUN_00404648(int param_1)
 * body: 00404648-004046a5
 */

void FUN_00404648(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_0040d014;
  if ((DAT_0040d014 != (int *)0x0) && (DAT_0040d014[1] == param_1)) {
    DAT_0040d014 = (int *)*DAT_0040d014;
    FUN_004025a8((int)piVar2);
    return;
  }
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    piVar1 = (int *)*piVar2;
    if ((piVar1 != (int *)0x0) && (piVar1[1] == param_1)) break;
    piVar2 = (int *)*piVar2;
  }
  *piVar2 = *piVar1;
  FUN_004025a8((int)piVar1);
  return;
}



/* ==== FUN_004046a8 @ 004046a8 ==== 
 * signature: undefined __register FUN_004046a8(undefined4 param_1, undefined4 param_2, undefined1 * param_3)
 * body: 004046a8-004046e2;004046ed-00404701
 */

void FUN_004046a8(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  for (puVar1 = DAT_0040d014; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    pcStack_20 = thunk_FUN_00402bcc;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    (*(code *)puVar1[1])(param_1,param_2,param_3);
    *in_FS_OFFSET = uStack_24;
    param_2 = uStack_24;
    param_3 = puStack_1c;
  }
  return;
}



/* ==== thunk_FUN_00402bcc @ 004046e3 ==== 
 * signature: undefined4 __register thunk_FUN_00402bcc(void)
 * body: 004046e3-004046e7
 * thunk to: FUN_00402bcc
 */

undefined4 thunk_FUN_00402bcc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402bcc();
  return uVar1;
}



/* ==== FUN_00404704 @ 00404704 ==== 
 * signature: undefined __register FUN_00404704(undefined4 * param_1)
 * body: 00404704-00404711
 */

void FUN_00404704(undefined4 *param_1)

{
  *param_1 = DAT_0040d010;
  DAT_0040d010 = param_1;
  return;
}



/* ==== FUN_00404714 @ 00404714 ==== 
 * signature: undefined __register FUN_00404714(undefined4 * param_1, undefined4 param_2, undefined1 * param_3)
 * body: 00404714-00404777
 */

void FUN_00404714(undefined4 *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  undefined4 *local_8;
  
  puStack_c = &stack0xfffffffc;
  pcStack_10 = thunk_FUN_00402cf8;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  local_8 = param_1;
  FUN_004046a8(param_1[1],0,param_3);
  *in_FS_OFFSET = uStack_14;
  puVar1 = DAT_0040d010;
  if (local_8 == DAT_0040d010) {
    DAT_0040d010 = (undefined4 *)*local_8;
  }
  else {
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      if ((undefined4 *)*puVar1 == local_8) {
        *puVar1 = *local_8;
        return;
      }
    }
  }
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00404778 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00404778-0040477c
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040477f @ 0040477f ==== 
 * signature: undefined FUN_0040477f(void)
 * body: 0040477f-00404781
 */

void FUN_0040477f(void)

{
  return;
}



/* ==== FUN_00404784 @ 00404784 ==== 
 * signature: undefined __register FUN_00404784(undefined4 * param_1, int * param_2)
 * body: 00404784-004047d9
 */

void FUN_00404784(undefined4 *param_1,int *param_2)

{
  HINSTANCE hInstance;
  uint uVar1;
  UINT uID;
  CHAR *lpBuffer;
  int cchBufferMax;
  CHAR local_408 [1024];
  
  lpBuffer = local_408;
  if (param_1 != (undefined4 *)0x0) {
    if ((int)param_1[1] < 0x10000) {
      cchBufferMax = 0x400;
      uID = param_1[1];
      hInstance = (HINSTANCE)FUN_0040423c(*(int *)*param_1);
      uVar1 = LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
      FUN_004033bc(param_2,(undefined4 *)local_408,uVar1);
    }
    else {
      FUN_0040348c(param_2,(char *)param_1[1]);
    }
  }
  return;
}



/* ==== FUN_004047dc @ 004047dc ==== 
 * signature: int * __register FUN_004047dc(int * param_1)
 * body: 004047dc-004047f0
 */

int * FUN_004047dc(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar1 + 8))();
    param_1 = piVar1;
  }
  return param_1;
}



/* ==== FUN_004047f4 @ 004047f4 ==== 
 * signature: undefined __register FUN_004047f4(int * param_1, int * param_2)
 * body: 004047f4-0040480e
 */

void FUN_004047f4(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *param_1 = (int)param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  return;
}



/* ==== KERNEL32.DLL::GetCurrentThreadId @ 00404810 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 00404810-00404815
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD __stdcall GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}



/* ==== FUN_00404818 @ 00404818 ==== 
 * signature: undefined FUN_00404818(void)
 * body: 00404818-00404843
 */

DWORD FUN_00404818(undefined4 *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  param_1[4] = 0;
  param_1[3] = 0;
  BVar1 = ReadFile((HANDLE)*param_1,(LPVOID)param_1[5],param_1[2],param_1 + 4,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if (DVar2 != 0x6d) {
      return DVar2;
    }
  }
  return 0;
}



/* ==== FUN_00404844 @ 00404844 ==== 
 * signature: undefined FUN_00404844(void)
 * body: 00404844-00404846
 */

undefined4 FUN_00404844(void)

{
  return 0;
}



/* ==== FUN_00404847 @ 00404847 ==== 
 * signature: undefined FUN_00404847(void)
 * body: 00404847-00404873
 */

DWORD FUN_00404847(undefined4 *param_1,undefined4 param_2,DWORD param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  DWORD DStack_4;
  
  DVar2 = param_1[3];
  if (0 < (int)DVar2) {
    param_1[3] = 0;
    DStack_4 = param_3;
    BVar1 = WriteFile((HANDLE)*param_1,(LPCVOID)param_1[5],DVar2,&DStack_4,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      return DVar2;
    }
  }
  return 0;
}



/* ==== FUN_00404874 @ 00404874 ==== 
 * signature: undefined FUN_00404874(void)
 * body: 00404874-0040488b
 */

void FUN_00404874(undefined4 *param_1)

{
  BOOL BVar1;
  
  param_1[1] = 0xd7b0;
  BVar1 = CloseHandle((HANDLE)*param_1);
  if (BVar1 == 1) {
    return;
  }
  GetLastError();
  return;
}



/* ==== FUN_0040488c @ 0040488c ==== 
 * signature: undefined FUN_0040488c(void)
 * body: 0040488c-00404a19
 */

DWORD FUN_0040488c(undefined4 *param_1)

{
  int iVar1;
  DWORD DVar2;
  HANDLE pvVar3;
  LONG lDistanceToMove;
  BOOL BVar4;
  uint uVar5;
  DWORD dwCreationDisposition;
  uint uVar6;
  
  param_1[3] = 0;
  param_1[4] = 0;
  iVar1 = param_1[1];
  if (iVar1 == 0xd7b1) {
    DVar2 = 0x80000000;
    dwCreationDisposition = 3;
    param_1[7] = FUN_00404818;
  }
  else {
    if (iVar1 == 0xd7b2) {
      DVar2 = 0x40000000;
      dwCreationDisposition = 2;
    }
    else {
      if (iVar1 - 0xd7b3U != 0) {
        return iVar1 - 0xd7b3U;
      }
      DVar2 = 0xc0000000;
      dwCreationDisposition = 3;
    }
    param_1[7] = FUN_00404847;
  }
  param_1[9] = FUN_00404874;
  param_1[8] = FUN_00404844;
  if (*(char *)(param_1 + 0x12) == '\0') {
    param_1[9] = FUN_00404844;
    if (param_1[1] == 0xd7b2) {
      DVar2 = 0xfffffff5;
    }
    else {
      DVar2 = 0xfffffff6;
    }
    pvVar3 = GetStdHandle(DVar2);
    if (pvVar3 != (HANDLE)0xffffffff) {
      *param_1 = pvVar3;
LAB_004049d3:
      if (param_1[1] != 0xd7b1) {
        DVar2 = GetFileType((HANDLE)*param_1);
        if (DVar2 == 0) {
          CloseHandle((HANDLE)*param_1);
          param_1[1] = 0xd7b0;
          return 0x69;
        }
        if (DVar2 == 2) {
          param_1[8] = FUN_00404847;
        }
      }
      return 0;
    }
  }
  else {
    pvVar3 = CreateFileA((LPCSTR)(param_1 + 0x12),DVar2,1,(LPSECURITY_ATTRIBUTES)0x0,
                         dwCreationDisposition,0x80,(HANDLE)0x0);
    if (pvVar3 != (HANDLE)0xffffffff) {
      *param_1 = pvVar3;
      if (param_1[1] != 0xd7b3) goto LAB_004049d3;
      param_1[1] = param_1[1] + -1;
      DVar2 = GetFileSize((HANDLE)*param_1,(LPDWORD)0x0);
      if (DVar2 != 0xffffffff) {
        lDistanceToMove = DVar2 - 0x80;
        if (DVar2 + 1 < 0x81) {
          lDistanceToMove = 0;
        }
        DVar2 = SetFilePointer((HANDLE)*param_1,lDistanceToMove,(PLONG)0x0,0);
        if (DVar2 != 0xffffffff) {
          uVar6 = 0;
          BVar4 = ReadFile((HANDLE)*param_1,param_1 + 0x53,0x80,(LPDWORD)&stack0xfffffff8,
                           (LPOVERLAPPED)0x0);
          if (BVar4 == 1) {
            for (uVar5 = 0; uVar5 < uVar6; uVar5 = uVar5 + 1) {
              if (*(char *)((int)param_1 + uVar5 + 0x14c) == '\x1a') {
                DVar2 = SetFilePointer((HANDLE)*param_1,uVar5 - uVar6,(PLONG)0x0,2);
                if ((DVar2 == 0xffffffff) || (BVar4 = SetEndOfFile((HANDLE)*param_1), BVar4 != 1))
                goto LAB_00404a0c;
                break;
              }
            }
            goto LAB_004049d3;
          }
        }
      }
    }
  }
LAB_00404a0c:
  param_1[1] = 0xd7b0;
  DVar2 = GetLastError();
  return DVar2;
}



/* ==== FUN_00404a1a @ 00404a1a ==== 
 * signature: undefined __register FUN_00404a1a(undefined4 * param_1, char * param_2)
 * body: 00404a1a-00404a6f
 */

void FUN_00404a1a(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  
  param_1[5] = param_1 + 0x53;
  *param_1 = 0;
  param_1[1] = 0xd7b0;
  param_1[2] = 0x80;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = FUN_0040488c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  pcVar3 = (char *)(param_1 + 0x12);
  if (param_2 != (char *)0x0) {
    cVar4 = -0x7e;
    do {
      pcVar2 = pcVar3;
      cVar1 = *param_2;
      *pcVar2 = cVar1;
      if (cVar1 == '\0') {
        return;
      }
      cVar1 = param_2[1];
      param_2 = param_2 + 2;
      pcVar2[1] = cVar1;
      if (cVar1 == '\0') {
        return;
      }
      cVar4 = cVar4 + -1;
      pcVar3 = pcVar2 + 2;
    } while (cVar4 != '\0');
    pcVar3 = pcVar2 + 1;
  }
  *pcVar3 = '\0';
  return;
}



/* ==== FUN_00404a95 @ 00404a95 ==== 
 * signature: undefined __register FUN_00404a95(int param_1)
 * body: 00404a95-00404ab9
 */

void FUN_00404a95(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x20))();
    if (iVar1 != 0) {
LAB_00404ab5:
      FUN_00402674(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_00404ab5;
  }
  return;
}



/* ==== FUN_00404abc @ 00404abc ==== 
 * signature: undefined __register FUN_00404abc(undefined * param_1)
 * body: 00404abc-00404af5
 */

void FUN_00404abc(undefined *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (2 < *(int *)(param_1 + 4) - 0xd7b1U) {
      if (param_1 == &DAT_0040e048) {
        return;
      }
      iVar1 = 0x67;
      goto LAB_00404ae1;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) goto LAB_00404ae1;
  }
  iVar1 = (**(code **)(param_1 + 0x24))(param_1);
  if (iVar1 == 0) {
    return;
  }
LAB_00404ae1:
  FUN_00402674(iVar1);
  return;
}



/* ==== FUN_00404af8 @ 00404af8 ==== 
 * signature: undefined __register FUN_00404af8(undefined * param_1, undefined4 param_2)
 * body: 00404af8-00404b32
 */

void FUN_00404af8(undefined *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b0) {
    if (3 < *(int *)(param_1 + 4) - 0xd7b0U) {
      FUN_00402674(0x66);
      return;
    }
    FUN_00404abc(param_1);
  }
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar1 = (**(code **)(param_1 + 0x18))(param_1);
  if (iVar1 != 0) {
    FUN_00402674(iVar1);
  }
  return;
}



/* ==== FUN_00404b3a @ 00404b3a ==== 
 * signature: undefined __register FUN_00404b3a(undefined * param_1)
 * body: 00404b3a-00404b40
 */

void FUN_00404b3a(undefined *param_1)

{
  FUN_00404af8(param_1,0xd7b2);
  return;
}



/* ==== FUN_00404b48 @ 00404b48 ==== 
 * signature: undefined * __register FUN_00404b48(undefined * param_1, undefined1 * param_2, int param_3)
 * body: 00404b48-00404bb2
 */

undefined * FUN_00404b48(undefined *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  byte bVar4;
  
  bVar4 = 0;
  if ((*(int *)(param_1 + 4) == 0xd7b2) ||
     ((param_1 == &DAT_0040e214 && (FUN_00404b3a(&DAT_0040e214), iRam0040e218 == 0xd7b2)))) {
    do {
      iVar1 = *(int *)(param_1 + 0xc);
      iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 0xc);
      if (param_3 < iVar2) {
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
        puVar3 = (undefined1 *)(*(int *)(param_1 + 0x14) + iVar1);
        for (; param_3 != 0; param_3 = param_3 + -1) {
          *puVar3 = *param_2;
          param_2 = param_2 + (uint)bVar4 * -2 + 1;
          puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
        }
        return param_1;
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar2;
      param_3 = param_3 - iVar2;
      puVar3 = (undefined1 *)(*(int *)(param_1 + 0x14) + iVar1);
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *param_2;
        param_2 = param_2 + (uint)bVar4 * -2 + 1;
        puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
      }
      iVar1 = (**(code **)(param_1 + 0x1c))();
    } while (iVar1 == 0);
    FUN_00402674(iVar1);
  }
  else {
    param_1 = (undefined *)FUN_00402674(0x69);
  }
  return param_1;
}



/* ==== FUN_00404bb3 @ 00404bb3 ==== 
 * signature: undefined * __register FUN_00404bb3(undefined * param_1, int param_2)
 * body: 00404bb3-00404beb
 */

undefined * FUN_00404bb3(undefined *param_1,int param_2)

{
  int iVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  byte bVar6;
  
  bVar6 = 0;
  while (0x40 < param_2) {
    param_2 = param_2 + -0x40;
    FUN_00404b48(param_1,&DAT_0040d05c,0x40);
    pvVar2 = FUN_00405478();
    if (*(int *)((int)pvVar2 + 4) != 0) {
      return param_1;
    }
  }
  if (0 < param_2) {
    puVar4 = &DAT_0040d05c;
    if ((*(int *)(param_1 + 4) == 0xd7b2) ||
       ((param_1 == &DAT_0040e214 && (FUN_00404b3a(&DAT_0040e214), iRam0040e218 == 0xd7b2)))) {
      do {
        iVar1 = *(int *)(param_1 + 0xc);
        iVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 0xc);
        if (param_2 < iVar3) {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_2;
          puVar5 = (undefined1 *)(*(int *)(param_1 + 0x14) + iVar1);
          for (; param_2 != 0; param_2 = param_2 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
            puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
          }
          return param_1;
        }
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar3;
        param_2 = param_2 - iVar3;
        puVar5 = (undefined1 *)(*(int *)(param_1 + 0x14) + iVar1);
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
          puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
        }
        iVar1 = (**(code **)(param_1 + 0x1c))();
      } while (iVar1 == 0);
      FUN_00402674(iVar1);
    }
    else {
      param_1 = (undefined *)FUN_00402674(0x69);
    }
    return param_1;
  }
  return param_1;
}



/* ==== FUN_00404c13 @ 00404c13 ==== 
 * signature: undefined __register FUN_00404c13(undefined * param_1)
 * body: 00404c13-00404c26
 */

void FUN_00404c13(undefined *param_1)

{
  undefined *puVar1;
  
  puVar1 = FUN_00404b48(param_1,&DAT_0040d09c,2);
  FUN_00404a95((int)puVar1);
  return;
}



/* ==== FUN_00404c90 @ 00404c90 ==== 
 * signature: undefined __register FUN_00404c90(undefined * param_1, char * param_2)
 * body: 00404c90-00404cbd
 */

void FUN_00404c90(undefined *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_00404bb3(param_1,-(~uVar2 - 1));
  FUN_00404b48(param_1,param_2,~uVar2 - 1);
  return;
}



/* ==== FUN_00404cc0 @ 00404cc0 ==== 
 * signature: undefined __register FUN_00404cc0(int param_1)
 * body: 00404cc0-00404d59
 */

void FUN_00404cc0(int param_1)

{
  uint uVar1;
  
  if (param_1 < 0) {
    uVar1 = -param_1;
    if (0x13ff < (int)uVar1) {
      return;
    }
    if ((uVar1 >> 5 != 0) && (uVar1 >> 9 != 0)) {
      return;
    }
  }
  else if ((param_1 != 0) && (0x13ff < param_1)) {
    return;
  }
  return;
}



/* ==== FUN_00404f94 @ 00404f94 ==== 
 * signature: int __register FUN_00404f94(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00404f94-00404fb6
 */

int FUN_00404f94(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  return param_1 * param_4;
}



/* ==== FUN_00405084 @ 00405084 ==== 
 * signature: int __register FUN_00405084(int param_1, uint param_2, undefined4 param_3, uint param_4, uint param_5)
 * body: 00405084-004050cc
 */

int FUN_00405084(int param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  if ((param_5 == 0) && ((param_2 == 0 || (param_4 == 0)))) {
    param_1 = (int)(CONCAT44(param_2,param_1) / (ulonglong)param_4);
  }
  else {
    iVar2 = 0x40;
    uVar4 = 0;
    uVar3 = 0;
    do {
      bVar5 = param_1 < 0;
      param_1 = param_1 * 2;
      uVar1 = (ulonglong)CONCAT14(bVar5,param_2) << 1;
      param_2 = (uint)uVar1 | (uint)bVar5;
      bVar5 = (uVar1 & 0x100000000) != 0;
      uVar1 = (ulonglong)CONCAT14(bVar5,uVar3) << 1;
      uVar3 = (uint)uVar1 | (uint)bVar5;
      uVar4 = uVar4 << 1 | (uint)((uVar1 & 0x100000000) != 0);
      if ((param_5 <= uVar4) && ((param_5 < uVar4 || (param_4 <= uVar3)))) {
        bVar5 = uVar3 < param_4;
        uVar3 = uVar3 - param_4;
        uVar4 = (uVar4 - param_5) - (uint)bVar5;
        param_1 = param_1 + 1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return param_1;
}



/* ==== FUN_00405179 @ 00405179 ==== 
 * signature: uint __register FUN_00405179(int param_1, uint param_2, undefined4 param_3, uint param_4, uint param_5)
 * body: 00405179-004051c6
 */

uint FUN_00405179(int param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  if ((param_5 == 0) && ((param_2 == 0 || (param_4 == 0)))) {
    uVar3 = (uint)(CONCAT44(param_2,param_1) % (ulonglong)param_4);
  }
  else {
    iVar2 = 0x40;
    uVar4 = 0;
    uVar3 = 0;
    do {
      bVar5 = param_1 < 0;
      param_1 = param_1 * 2;
      uVar1 = (ulonglong)CONCAT14(bVar5,param_2) << 1;
      param_2 = (uint)uVar1 | (uint)bVar5;
      bVar5 = (uVar1 & 0x100000000) != 0;
      uVar1 = (ulonglong)CONCAT14(bVar5,uVar3) << 1;
      uVar3 = (uint)uVar1 | (uint)bVar5;
      uVar4 = uVar4 << 1 | (uint)((uVar1 & 0x100000000) != 0);
      if ((param_5 <= uVar4) && ((param_5 < uVar4 || (param_4 <= uVar3)))) {
        bVar5 = uVar3 < param_4;
        uVar3 = uVar3 - param_4;
        uVar4 = (uVar4 - param_5) - (uint)bVar5;
        param_1 = param_1 + 1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return uVar3;
}



/* ==== unit_001_finalization @ 0040521c ==== 
 * signature: undefined __register unit_001_finalization(void)
 * body: 0040521c-00405279
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_001_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0040e424 = _DAT_0040e424 + 1;
  if (_DAT_0040e424 == 0) {
    FUN_00404abc(&DAT_0040e048);
    FUN_00404abc(&DAT_0040e214);
    FUN_004019c0();
    FUN_00403fbc((VARIANTARG *)&DAT_0040e40c);
    FUN_00403fbc((VARIANTARG *)&DAT_0040e3fc);
    FUN_00403fbc((VARIANTARG *)&DAT_0040e3ec);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040527a ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040527a-0040527e
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00405281 @ 00405281 ==== 
 * signature: undefined FUN_00405281(void)
 * body: 00405281-00405282
 */

void FUN_00405281(void)

{
  return;
}



/* ==== unit_001_initialization @ 00405284 ==== 
 * signature: undefined __register unit_001_initialization(void)
 * body: 00405284-0040536b
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_001_initialization(void)

{
  WORD WVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar3 = _DAT_0040e424 == 0;
  _DAT_0040e424 = _DAT_0040e424 + -1;
  if (bVar3) {
    DAT_0040e030 = 0;
    DAT_0040e038 = 0;
    _DAT_0040e03c = 0;
    DAT_0040e042 = 2;
    DAT_0040e043 = 2;
    DAT_0040e044 = 3;
    _DAT_0040e3ec = 0;
    _DAT_0040e3fc = 1;
    _DAT_0040e40c = 10;
    _DAT_0040e414 = 0x80020004;
    DAT_0040e3e0 = 0x403c2c;
    DAT_0040e3e4 = thunk_FUN_00402610;
    _DAT_0040e3e8 = 0x403c2c;
    uVar2 = FUN_004027ec();
    if ((char)uVar2 != '\0') {
      FUN_0040281c();
    }
    FUN_004028e0();
    FUN_00404a1a((undefined4 *)&DAT_0040e048,"");
    FUN_00404a1a((undefined4 *)&DAT_0040e214,"");
    _DAT_0040e02c = GetCommandLineA();
    WVar1 = FUN_0040120c();
    _DAT_0040e028 = CONCAT22(extraout_var,WVar1);
    _DAT_0040e020 = GetCurrentThreadId();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040536c ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040536c-00405370
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00405373 @ 00405373 ==== 
 * signature: undefined FUN_00405373(void)
 * body: 00405373-00405374
 */

void FUN_00405373(void)

{
  return;
}



/* ==== KERNEL32.DLL::GetModuleFileNameA @ 0040537c ==== 
 * signature: DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
 * body: 0040537c-00405381
 * thunk to: KERNEL32.DLL::GetModuleFileNameA
 */

DWORD __stdcall GetModuleFileNameA(HMODULE hModule,LPSTR lpFilename,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040537c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetModuleFileNameA(hModule,lpFilename,nSize);
  return DVar1;
}



/* ==== KERNEL32.DLL::LocalAlloc @ 00405384 ==== 
 * signature: HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
 * body: 00405384-00405389
 * thunk to: KERNEL32.DLL::LocalAlloc
 */

HLOCAL __stdcall LocalAlloc(UINT uFlags,SIZE_T uBytes)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405384. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalAlloc(uFlags,uBytes);
  return pvVar1;
}



/* ==== KERNEL32.DLL::LocalFree @ 0040538c ==== 
 * signature: HLOCAL __stdcall LocalFree(HLOCAL hMem)
 * body: 0040538c-00405391
 * thunk to: KERNEL32.DLL::LocalFree
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040538c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalFree(hMem);
  return pvVar1;
}



/* ==== KERNEL32.DLL::TlsAlloc @ 00405394 ==== 
 * signature: DWORD __stdcall TlsAlloc(void)
 * body: 00405394-00405399
 * thunk to: KERNEL32.DLL::TlsAlloc
 */

DWORD __stdcall TlsAlloc(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = TlsAlloc();
  return DVar1;
}



/* ==== KERNEL32.DLL::TlsFree @ 0040539c ==== 
 * signature: BOOL __stdcall TlsFree(DWORD dwTlsIndex)
 * body: 0040539c-004053a1
 * thunk to: KERNEL32.DLL::TlsFree
 */

BOOL __stdcall TlsFree(DWORD dwTlsIndex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040539c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TlsFree(dwTlsIndex);
  return BVar1;
}



/* ==== KERNEL32.DLL::TlsGetValue @ 004053a4 ==== 
 * signature: LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex)
 * body: 004053a4-004053a9
 * thunk to: KERNEL32.DLL::TlsGetValue
 */

LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004053a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = TlsGetValue(dwTlsIndex);
  return pvVar1;
}



/* ==== KERNEL32.DLL::TlsSetValue @ 004053ac ==== 
 * signature: BOOL __stdcall TlsSetValue(DWORD dwTlsIndex, LPVOID lpTlsValue)
 * body: 004053ac-004053b1
 * thunk to: KERNEL32.DLL::TlsSetValue
 */

BOOL __stdcall TlsSetValue(DWORD dwTlsIndex,LPVOID lpTlsValue)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004053ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TlsSetValue(dwTlsIndex,lpTlsValue);
  return BVar1;
}



/* ==== FUN_004053b4 @ 004053b4 ==== 
 * signature: undefined __register FUN_004053b4(void)
 * body: 004053b4-00405402
 */

void FUN_004053b4(void)

{
  HLOCAL lpTlsValue;
  
  if (DAT_0040e4cc == 0xffffffff) {
    FUN_004032c8(0xe2);
  }
  lpTlsValue = LocalAlloc(0x40,0xc);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_004032c8(0xe2);
  }
  else {
    TlsSetValue(DAT_0040e4cc,lpTlsValue);
  }
  DAT_0040e4e0 = lpTlsValue;
  return;
}



/* ==== FUN_00405404 @ 00405404 ==== 
 * signature: undefined FUN_00405404(void)
 * body: 00405404-00405429
 */

void FUN_00405404(void)

{
  DAT_0040e4cc = TlsAlloc();
  if (DAT_0040e4cc == 0xffffffff) {
    FUN_004032c8(0xe2);
  }
  FUN_004053b4();
  return;
}



/* ==== FUN_0040542c @ 0040542c ==== 
 * signature: undefined __register FUN_0040542c(void)
 * body: 0040542c-00405453
 */

void FUN_0040542c(void)

{
  LPVOID hMem;
  
  if ((DAT_0040e4cc != 0xffffffff) && (hMem = TlsGetValue(DAT_0040e4cc), hMem != (LPVOID)0x0)) {
    LocalFree(hMem);
  }
  return;
}



/* ==== FUN_00405454 @ 00405454 ==== 
 * signature: undefined FUN_00405454(void)
 * body: 00405454-00405476
 */

void FUN_00405454(void)

{
  FUN_0040542c();
  if (DAT_0040e4cc != 0xffffffff) {
    TlsFree(DAT_0040e4cc);
  }
  return;
}



/* ==== FUN_00405478 @ 00405478 ==== 
 * signature: LPVOID __register FUN_00405478(void)
 * body: 00405478-004054ba
 */

LPVOID FUN_00405478(void)

{
  LPVOID pvVar1;
  int in_FS_OFFSET;
  
  if (DAT_0040e4c8 == '\0') {
    return *(LPVOID *)(*(int *)(in_FS_OFFSET + 0x2c) + DAT_0040e4cc * 4);
  }
  pvVar1 = TlsGetValue(DAT_0040e4cc);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  FUN_004053b4();
  pvVar1 = TlsGetValue(DAT_0040e4cc);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  return DAT_0040e4e0;
}



/* ==== FUN_004054bc @ 004054bc ==== 
 * signature: undefined __register FUN_004054bc(void)
 * body: 004054bc-00405506
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004054bc(void)

{
  CHAR local_10c [264];
  
  GetModuleFileNameA(DAT_0040e4d4,local_10c,0x105);
  _DAT_0040d0b0 = FUN_0040441c(local_10c);
  if (_DAT_0040d0b0 == (HMODULE)0x0) {
    _DAT_0040d0b0 = DAT_0040d0a4;
  }
  FUN_00404704((undefined4 *)&DAT_0040d0a0);
  return;
}



/* ==== FUN_00405508 @ 00405508 ==== 
 * signature: undefined __register FUN_00405508(undefined4 * param_1)
 * body: 00405508-0040554d
 */

void FUN_00405508(undefined4 *param_1)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + 0xc) == 1) {
    DAT_0040e4c8 = 1;
    DAT_0040d0a4 = *(undefined4 *)(unaff_EBP + 8);
    DAT_0040d0a8 = 0;
    DAT_0040d0ac = 0;
    DAT_0040e4d4 = DAT_0040d0a4;
    FUN_004054bc();
  }
  FUN_00403038(param_1,0x40d0a0,&PTR_FUN_0040d0b8,DAT_0040e4d8);
  return;
}



/* ==== unit_000_finalization @ 00405550 ==== 
 * signature: undefined unit_000_finalization(void)
 * body: 00405550-00405574
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_000_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0040e4dc = _DAT_0040e4dc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00405575 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00405575-00405579
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040557c @ 0040557c ==== 
 * signature: undefined FUN_0040557c(void)
 * body: 0040557c-0040557d
 */

void FUN_0040557c(void)

{
  return;
}



/* ==== unit_000_initialization @ 00405580 ==== 
 * signature: undefined unit_000_initialization(void)
 * body: 00405580-00405587
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_000_initialization(void)

{
  _DAT_0040e4dc = _DAT_0040e4dc + -1;
  return;
}



/* ==== KERNEL32.DLL::CloseHandle @ 00405588 ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 00405588-0040558d
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL __stdcall CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}



/* ==== KERNEL32.DLL::CompareStringA @ 00405590 ==== 
 * signature: int __stdcall CompareStringA(LCID Locale, DWORD dwCmpFlags, PCNZCH lpString1, int cchCount1, PCNZCH lpString2, int cchCount2)
 * body: 00405590-00405595
 * thunk to: KERNEL32.DLL::CompareStringA
 */

int __stdcall
CompareStringA(LCID Locale,DWORD dwCmpFlags,PCNZCH lpString1,int cchCount1,PCNZCH lpString2,
              int cchCount2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = CompareStringA(Locale,dwCmpFlags,lpString1,cchCount1,lpString2,cchCount2);
  return iVar1;
}



/* ==== KERNEL32.DLL::CreateEventA @ 00405598 ==== 
 * signature: HANDLE __stdcall CreateEventA(LPSECURITY_ATTRIBUTES lpEventAttributes, BOOL bManualReset, BOOL bInitialState, LPCSTR lpName)
 * body: 00405598-0040559d
 * thunk to: KERNEL32.DLL::CreateEventA
 */

HANDLE __stdcall
CreateEventA(LPSECURITY_ATTRIBUTES lpEventAttributes,BOOL bManualReset,BOOL bInitialState,
            LPCSTR lpName)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateEventA(lpEventAttributes,bManualReset,bInitialState,lpName);
  return pvVar1;
}



/* ==== KERNEL32.DLL::CreateFileA @ 004055a0 ==== 
 * signature: HANDLE __stdcall CreateFileA(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE hTemplateFile)
 * body: 004055a0-004055a5
 * thunk to: KERNEL32.DLL::CreateFileA
 */

HANDLE __stdcall
CreateFileA(LPCSTR lpFileName,DWORD dwDesiredAccess,DWORD dwShareMode,
           LPSECURITY_ATTRIBUTES lpSecurityAttributes,DWORD dwCreationDisposition,
           DWORD dwFlagsAndAttributes,HANDLE hTemplateFile)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                       dwCreationDisposition,dwFlagsAndAttributes,hTemplateFile);
  return pvVar1;
}



/* ==== KERNEL32.DLL::DeleteCriticalSection @ 004055a8 ==== 
 * signature: void __stdcall DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 004055a8-004055ad
 * thunk to: KERNEL32.DLL::DeleteCriticalSection
 */

void __stdcall DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x004055a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::EnterCriticalSection @ 004055b0 ==== 
 * signature: void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 004055b0-004055b5
 * thunk to: KERNEL32.DLL::EnterCriticalSection
 */

void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x004055b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::EnumCalendarInfoA @ 004055b8 ==== 
 * signature: BOOL __stdcall EnumCalendarInfoA(CALINFO_ENUMPROCA lpCalInfoEnumProc, LCID Locale, CALID Calendar, CALTYPE CalType)
 * body: 004055b8-004055bd
 * thunk to: KERNEL32.DLL::EnumCalendarInfoA
 */

BOOL __stdcall
EnumCalendarInfoA(CALINFO_ENUMPROCA lpCalInfoEnumProc,LCID Locale,CALID Calendar,CALTYPE CalType)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EnumCalendarInfoA(lpCalInfoEnumProc,Locale,Calendar,CalType);
  return BVar1;
}



/* ==== KERNEL32.DLL::FormatMessageA @ 004055c0 ==== 
 * signature: DWORD __stdcall FormatMessageA(DWORD dwFlags, LPCVOID lpSource, DWORD dwMessageId, DWORD dwLanguageId, LPSTR lpBuffer, DWORD nSize, va_list * Arguments)
 * body: 004055c0-004055c5
 * thunk to: KERNEL32.DLL::FormatMessageA
 */

DWORD __stdcall
FormatMessageA(DWORD dwFlags,LPCVOID lpSource,DWORD dwMessageId,DWORD dwLanguageId,LPSTR lpBuffer,
              DWORD nSize,va_list *Arguments)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = FormatMessageA(dwFlags,lpSource,dwMessageId,dwLanguageId,lpBuffer,nSize,Arguments);
  return DVar1;
}



/* ==== KERNEL32.DLL::GetCPInfo @ 004055c8 ==== 
 * signature: BOOL __stdcall GetCPInfo(UINT CodePage, LPCPINFO lpCPInfo)
 * body: 004055c8-004055cd
 * thunk to: KERNEL32.DLL::GetCPInfo
 */

BOOL __stdcall GetCPInfo(UINT CodePage,LPCPINFO lpCPInfo)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetCPInfo(CodePage,lpCPInfo);
  return BVar1;
}



/* ==== KERNEL32.DLL::GetCurrentThreadId @ 004055d0 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 004055d0-004055d5
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD __stdcall GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}



/* ==== KERNEL32.DLL::GetDiskFreeSpaceA @ 004055d8 ==== 
 * signature: BOOL __stdcall GetDiskFreeSpaceA(LPCSTR lpRootPathName, LPDWORD lpSectorsPerCluster, LPDWORD lpBytesPerSector, LPDWORD lpNumberOfFreeClusters, LPDWORD lpTotalNumberOfClusters)
 * body: 004055d8-004055dd
 * thunk to: KERNEL32.DLL::GetDiskFreeSpaceA
 */

BOOL __stdcall
GetDiskFreeSpaceA(LPCSTR lpRootPathName,LPDWORD lpSectorsPerCluster,LPDWORD lpBytesPerSector,
                 LPDWORD lpNumberOfFreeClusters,LPDWORD lpTotalNumberOfClusters)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetDiskFreeSpaceA(lpRootPathName,lpSectorsPerCluster,lpBytesPerSector,
                            lpNumberOfFreeClusters,lpTotalNumberOfClusters);
  return BVar1;
}



/* ==== KERNEL32.DLL::GetLastError @ 004055e0 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 004055e0-004055e5
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}



/* ==== KERNEL32.DLL::GetLocaleInfoA @ 004055e8 ==== 
 * signature: int __stdcall GetLocaleInfoA(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
 * body: 004055e8-004055ed
 * thunk to: KERNEL32.DLL::GetLocaleInfoA
 */

int __stdcall GetLocaleInfoA(LCID Locale,LCTYPE LCType,LPSTR lpLCData,int cchData)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetLocaleInfoA(Locale,LCType,lpLCData,cchData);
  return iVar1;
}



/* ==== KERNEL32.DLL::GetModuleFileNameA @ 004055f0 ==== 
 * signature: DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
 * body: 004055f0-004055f5
 * thunk to: KERNEL32.DLL::GetModuleFileNameA
 */

DWORD __stdcall GetModuleFileNameA(HMODULE hModule,LPSTR lpFilename,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetModuleFileNameA(hModule,lpFilename,nSize);
  return DVar1;
}



/* ==== KERNEL32.DLL::GetModuleHandleA @ 004055f8 ==== 
 * signature: HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
 * body: 004055f8-004055fd
 * thunk to: KERNEL32.DLL::GetModuleHandleA
 */

HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleA(lpModuleName);
  return pHVar1;
}



/* ==== KERNEL32.DLL::GetProcAddress @ 00405600 ==== 
 * signature: FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
 * body: 00405600-00405605
 * thunk to: KERNEL32.DLL::GetProcAddress
 */

FARPROC __stdcall GetProcAddress(HMODULE hModule,LPCSTR lpProcName)

{
  FARPROC pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405600. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = GetProcAddress(hModule,lpProcName);
  return pFVar1;
}



/* ==== KERNEL32.DLL::GetThreadLocale @ 00405608 ==== 
 * signature: LCID __stdcall GetThreadLocale(void)
 * body: 00405608-0040560d
 * thunk to: KERNEL32.DLL::GetThreadLocale
 */

LCID __stdcall GetThreadLocale(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetThreadLocale();
  return LVar1;
}



/* ==== KERNEL32.DLL::GetVersionExA @ 00405610 ==== 
 * signature: BOOL __stdcall GetVersionExA(LPOSVERSIONINFOA lpVersionInformation)
 * body: 00405610-00405615
 * thunk to: KERNEL32.DLL::GetVersionExA
 */

BOOL __stdcall GetVersionExA(LPOSVERSIONINFOA lpVersionInformation)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetVersionExA(lpVersionInformation);
  return BVar1;
}



/* ==== KERNEL32.DLL::InitializeCriticalSection @ 00405618 ==== 
 * signature: void __stdcall InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00405618-0040561d
 * thunk to: KERNEL32.DLL::InitializeCriticalSection
 */

void __stdcall InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00405618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::LeaveCriticalSection @ 00405620 ==== 
 * signature: void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00405620-00405625
 * thunk to: KERNEL32.DLL::LeaveCriticalSection
 */

void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00405620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::ReadFile @ 00405628 ==== 
 * signature: BOOL __stdcall ReadFile(HANDLE hFile, LPVOID lpBuffer, DWORD nNumberOfBytesToRead, LPDWORD lpNumberOfBytesRead, LPOVERLAPPED lpOverlapped)
 * body: 00405628-0040562d
 * thunk to: KERNEL32.DLL::ReadFile
 */

BOOL __stdcall
ReadFile(HANDLE hFile,LPVOID lpBuffer,DWORD nNumberOfBytesToRead,LPDWORD lpNumberOfBytesRead,
        LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405628. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReadFile(hFile,lpBuffer,nNumberOfBytesToRead,lpNumberOfBytesRead,lpOverlapped);
  return BVar1;
}



/* ==== KERNEL32.DLL::SetEndOfFile @ 00405630 ==== 
 * signature: BOOL __stdcall SetEndOfFile(HANDLE hFile)
 * body: 00405630-00405635
 * thunk to: KERNEL32.DLL::SetEndOfFile
 */

BOOL __stdcall SetEndOfFile(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEndOfFile(hFile);
  return BVar1;
}



/* ==== KERNEL32.DLL::SetFilePointer @ 00405638 ==== 
 * signature: DWORD __stdcall SetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
 * body: 00405638-0040563d
 * thunk to: KERNEL32.DLL::SetFilePointer
 */

DWORD __stdcall
SetFilePointer(HANDLE hFile,LONG lDistanceToMove,PLONG lpDistanceToMoveHigh,DWORD dwMoveMethod)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = SetFilePointer(hFile,lDistanceToMove,lpDistanceToMoveHigh,dwMoveMethod);
  return DVar1;
}



/* ==== KERNEL32.DLL::VirtualQuery @ 00405640 ==== 
 * signature: SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress, PMEMORY_BASIC_INFORMATION lpBuffer, SIZE_T dwLength)
 * body: 00405640-00405645
 * thunk to: KERNEL32.DLL::VirtualQuery
 */

SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress,PMEMORY_BASIC_INFORMATION lpBuffer,SIZE_T dwLength)

{
  SIZE_T SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405640. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = VirtualQuery(lpAddress,lpBuffer,dwLength);
  return SVar1;
}



/* ==== KERNEL32.DLL::WaitForSingleObject @ 00405648 ==== 
 * signature: DWORD __stdcall WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds)
 * body: 00405648-0040564d
 * thunk to: KERNEL32.DLL::WaitForSingleObject
 */

DWORD __stdcall WaitForSingleObject(HANDLE hHandle,DWORD dwMilliseconds)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WaitForSingleObject(hHandle,dwMilliseconds);
  return DVar1;
}



/* ==== KERNEL32.DLL::WriteFile @ 00405650 ==== 
 * signature: BOOL __stdcall WriteFile(HANDLE hFile, LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite, LPDWORD lpNumberOfBytesWritten, LPOVERLAPPED lpOverlapped)
 * body: 00405650-00405655
 * thunk to: KERNEL32.DLL::WriteFile
 */

BOOL __stdcall
WriteFile(HANDLE hFile,LPCVOID lpBuffer,DWORD nNumberOfBytesToWrite,LPDWORD lpNumberOfBytesWritten,
         LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WriteFile(hFile,lpBuffer,nNumberOfBytesToWrite,lpNumberOfBytesWritten,lpOverlapped);
  return BVar1;
}



/* ==== USER32.DLL::DestroyWindow @ 00405658 ==== 
 * signature: BOOL __stdcall DestroyWindow(HWND hWnd)
 * body: 00405658-0040565d
 * thunk to: USER32.DLL::DestroyWindow
 */

BOOL __stdcall DestroyWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}



/* ==== USER32.DLL::GetSystemMetrics @ 00405660 ==== 
 * signature: int __stdcall GetSystemMetrics(int nIndex)
 * body: 00405660-00405665
 * thunk to: USER32.DLL::GetSystemMetrics
 */

int __stdcall GetSystemMetrics(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405660. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}



/* ==== USER32.DLL::LoadStringA @ 00405668 ==== 
 * signature: int __stdcall LoadStringA(HINSTANCE hInstance, UINT uID, LPSTR lpBuffer, int cchBufferMax)
 * body: 00405668-0040566d
 * thunk to: USER32.DLL::LoadStringA
 */

int __stdcall LoadStringA(HINSTANCE hInstance,UINT uID,LPSTR lpBuffer,int cchBufferMax)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
  return iVar1;
}



/* ==== USER32.DLL::MessageBoxA @ 00405670 ==== 
 * signature: int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 00405670-00405675
 * thunk to: USER32.DLL::MessageBoxA
 */

int __stdcall MessageBoxA(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}



/* ==== unit_002_finalization @ 00405678 ==== 
 * signature: undefined unit_002_finalization(void)
 * body: 00405678-0040569c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_002_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0040e4e4 = _DAT_0040e4e4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040569d ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040569d-004056a1
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_004056a4 @ 004056a4 ==== 
 * signature: undefined FUN_004056a4(void)
 * body: 004056a4-004056a5
 */

void FUN_004056a4(void)

{
  return;
}



/* ==== unit_002_initialization @ 004056a8 ==== 
 * signature: undefined unit_002_initialization(void)
 * body: 004056a8-004056af
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_002_initialization(void)

{
  _DAT_0040e4e4 = _DAT_0040e4e4 + -1;
  return;
}



/* ==== FUN_00405930 @ 00405930 ==== 
 * signature: undefined FUN_00405930(void)
 * body: 00405930-0040595c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405930(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  int iVar4;
  
  bVar3 = (byte)param_1;
  iVar4 = CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar3 / 0xe4,bVar3)) >> 8
                         ),bVar3 % 0xe4);
  pcVar1 = (char *)(iVar4 + 0x55000100);
  *pcVar1 = *pcVar1 + (char)((uint)(iVar4 + 1) >> 8);
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_0040e4e8 = _DAT_0040e4e8 + 1;
  *in_FS_OFFSET = uVar2;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040595d ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040595d-00405961
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00405964 @ 00405964 ==== 
 * signature: undefined FUN_00405964(void)
 * body: 00405964-00405965
 */

void FUN_00405964(void)

{
  return;
}



/* ==== unit_003_initialization @ 00405968 ==== 
 * signature: undefined unit_003_initialization(void)
 * body: 00405968-0040596f
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_003_initialization(void)

{
  _DAT_0040e4e8 = _DAT_0040e4e8 + -1;
  return;
}



/* ==== FUN_0040641c @ 0040641c ==== 
 * signature: undefined __register FUN_0040641c(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040641c-0040646d
 */

void FUN_0040641c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_00402cf8;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  FUN_00404784(param_1,&local_8);
  uVar1 = FUN_004075ac((int)&DAT_00405fc0,'\x01',local_8,param_3,param_2);
  FUN_00402d30(uVar1);
  *in_FS_OFFSET = param_3;
  pcStack_20 = FUN_00406475;
  FUN_004032d4(&local_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040646e ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040646e-00406472
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00406475 @ 00406475 ==== 
 * signature: undefined FUN_00406475(void)
 * body: 00406475-0040647a
 */

void FUN_00406475(void)

{
  return;
}



/* ==== FUN_0040647c @ 0040647c ==== 
 * signature: int __register FUN_0040647c(char * param_1, char * param_2)
 * body: 0040647c-004064ce
 */

int FUN_0040647c(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  
  uVar3 = 0;
  if (param_1 != (char *)0x0) {
    uVar3 = *(uint *)(param_1 + -4);
  }
  uVar5 = 0;
  if (param_2 != (char *)0x0) {
    uVar5 = *(uint *)(param_2 + -4);
  }
  uVar4 = uVar3;
  if (uVar5 < uVar3) {
    uVar4 = uVar5;
  }
  bVar8 = true;
LAB_0040649b:
  do {
    if (uVar4 != 0) {
      uVar4 = uVar4 - 1;
      pcVar2 = param_2 + 1;
      pcVar1 = param_1 + 1;
      bVar8 = *param_1 == *param_2;
      param_1 = pcVar1;
      param_2 = pcVar2;
      if (bVar8) goto LAB_0040649b;
    }
    if (bVar8) goto LAB_004064c9;
    bVar6 = param_1[-1];
    if ((0x60 < bVar6) && (bVar6 < 0x7b)) {
      bVar6 = bVar6 - 0x20;
    }
    bVar7 = param_2[-1];
    if ((0x60 < bVar7) && (bVar7 < 0x7b)) {
      bVar7 = bVar7 - 0x20;
    }
    bVar8 = bVar6 == bVar7;
    if (!bVar8) {
      uVar3 = (uint)bVar6;
      uVar5 = (uint)bVar7;
LAB_004064c9:
      return uVar3 - uVar5;
    }
  } while( true );
}



/* ==== FUN_004064d0 @ 004064d0 ==== 
 * signature: undefined4 __register FUN_004064d0(char * param_1, char * param_2)
 * body: 004064d0-004064f2
 */

undefined4 FUN_004064d0(char *param_1,char *param_2)

{
  int iVar1;
  
  if (param_1 != param_2) {
    if (param_1 == (char *)0x0) {
      return 0;
    }
    if ((param_2 == (char *)0x0) || (*(int *)(param_1 + -4) != *(int *)(param_2 + -4))) {
      return 0;
    }
    iVar1 = FUN_0040647c(param_1,param_2);
    param_1 = (char *)0x0;
    if (iVar1 != 0) {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}



/* ==== FUN_004064f4 @ 004064f4 ==== 
 * signature: int __register FUN_004064f4(undefined * param_1, undefined * param_2)
 * body: 004064f4-0040652b
 */

int FUN_004064f4(undefined *param_1,undefined *param_2)

{
  int iVar1;
  PCNZCH lpString2;
  int cchCount1;
  PCNZCH lpString1;
  
  iVar1 = FUN_00403530((int)param_2);
  lpString2 = FUN_00403670(param_2);
  cchCount1 = FUN_00403530((int)param_1);
  lpString1 = FUN_00403670(param_1);
  iVar1 = CompareStringA(0x400,1,lpString1,cchCount1,lpString2,iVar1);
  return iVar1 + -2;
}



/* ==== FUN_0040652c @ 0040652c ==== 
 * signature: undefined4 __register FUN_0040652c(byte * param_1, undefined4 param_2, int param_3)
 * body: 0040652c-00406541
 */

undefined4 FUN_0040652c(byte *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = param_3;
  uVar1 = FUN_00402718(param_1,&local_8);
  if (local_8 != 0) {
    uVar1 = param_2;
  }
  return uVar1;
}



/* ==== FUN_00406544 @ 00406544 ==== 
 * signature: undefined __register FUN_00406544(undefined * param_1, uint param_2)
 * body: 00406544-00406581
 */

void FUN_00406544(undefined *param_1,uint param_2)

{
  LPCSTR lpFileName;
  DWORD dwDesiredAccess;
  DWORD dwShareMode;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  DWORD dwCreationDisposition;
  DWORD dwFlagsAndAttributes;
  HANDLE hTemplateFile;
  
  hTemplateFile = (HANDLE)0x0;
  dwFlagsAndAttributes = 0x80;
  dwCreationDisposition = 3;
  lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  dwShareMode = *(DWORD *)(&DAT_0040d114 + ((param_2 & 0xf0) >> 4) * 4);
  dwDesiredAccess = *(DWORD *)(&DAT_0040d108 + (param_2 & 3) * 4);
  lpFileName = FUN_00403670(param_1);
  CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,dwCreationDisposition,
              dwFlagsAndAttributes,hTemplateFile);
  return;
}



/* ==== FUN_00406584 @ 00406584 ==== 
 * signature: undefined __register FUN_00406584(undefined * param_1)
 * body: 00406584-004065a7
 */

void FUN_00406584(undefined *param_1)

{
  LPCSTR lpFileName;
  DWORD dwDesiredAccess;
  DWORD dwShareMode;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  DWORD dwCreationDisposition;
  DWORD dwFlagsAndAttributes;
  HANDLE hTemplateFile;
  
  hTemplateFile = (HANDLE)0x0;
  dwFlagsAndAttributes = 0x80;
  dwCreationDisposition = 2;
  lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  dwShareMode = 0;
  dwDesiredAccess = 0xc0000000;
  lpFileName = FUN_00403670(param_1);
  CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,dwCreationDisposition,
              dwFlagsAndAttributes,hTemplateFile);
  return;
}



/* ==== FUN_004065a8 @ 004065a8 ==== 
 * signature: DWORD __register FUN_004065a8(HANDLE param_1, LPVOID param_2, DWORD param_3)
 * body: 004065a8-004065d3
 */

DWORD FUN_004065a8(HANDLE param_1,LPVOID param_2,DWORD param_3)

{
  BOOL BVar1;
  DWORD local_10;
  
  local_10 = param_3;
  BVar1 = ReadFile(param_1,param_2,param_3,&local_10,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    local_10 = 0xffffffff;
  }
  return local_10;
}



/* ==== FUN_004065d4 @ 004065d4 ==== 
 * signature: DWORD __register FUN_004065d4(HANDLE param_1, LPCVOID param_2, DWORD param_3)
 * body: 004065d4-004065ff
 */

DWORD FUN_004065d4(HANDLE param_1,LPCVOID param_2,DWORD param_3)

{
  BOOL BVar1;
  DWORD local_10;
  
  local_10 = param_3;
  BVar1 = WriteFile(param_1,param_2,param_3,&local_10,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    local_10 = 0xffffffff;
  }
  return local_10;
}



/* ==== FUN_00406600 @ 00406600 ==== 
 * signature: undefined __register FUN_00406600(HANDLE param_1, LONG param_2, DWORD param_3)
 * body: 00406600-0040660a
 */

void FUN_00406600(HANDLE param_1,LONG param_2,DWORD param_3)

{
  SetFilePointer(param_1,param_2,(PLONG)0x0,param_3);
  return;
}



/* ==== FUN_0040660c @ 0040660c ==== 
 * signature: undefined __register FUN_0040660c(HANDLE param_1)
 * body: 0040660c-00406612
 */

void FUN_0040660c(HANDLE param_1)

{
  CloseHandle(param_1);
  return;
}



/* ==== FUN_00406614 @ 00406614 ==== 
 * signature: int __register FUN_00406614(undefined * param_1, undefined * param_2)
 * body: 00406614-00406660
 */

int FUN_00406614(undefined *param_1,undefined *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00403530((int)param_2);
  pcVar2 = FUN_00403670(param_1);
  do {
    if (iVar1 < 1) {
      return iVar1;
    }
    if ((param_2[iVar1 + -1] != '\0') &&
       (pcVar3 = FUN_004067e0(pcVar2,param_2[iVar1 + -1]), pcVar3 != (char *)0x0)) {
      uVar4 = FUN_00407e64(param_2,iVar1);
      if ((char)uVar4 != '\x02') {
        return iVar1;
      }
      iVar1 = iVar1 + -1;
    }
    iVar1 = iVar1 + -1;
  } while( true );
}



/* ==== FUN_00406664 @ 00406664 ==== 
 * signature: undefined __register FUN_00406664(undefined * param_1, int * param_2)
 * body: 00406664-0040668c
 */

void FUN_00406664(undefined *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00406614(&DAT_00406698,param_1);
  FUN_004036b4((int)param_1,iVar1 + 1,0x7fffffff,param_2);
  return;
}



/* ==== FUN_0040669c @ 0040669c ==== 
 * signature: undefined FUN_0040669c(void)
 * body: 0040669c-0040670e
 */

BOOL FUN_0040669c(void)

{
  BOOL BVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  LPCSTR in_stack_00000004;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  DWORD DStack_14;
  DWORD DStack_10;
  DWORD DStack_c;
  DWORD DStack_8;
  
  if (in_stack_00000004 == (LPCSTR)0x0) {
    in_stack_00000004 = (LPCSTR)0x0;
  }
  BVar1 = GetDiskFreeSpaceA(in_stack_00000004,&DStack_8,&DStack_c,&DStack_10,&DStack_14);
  iVar2 = FUN_00404f94(DStack_8 * DStack_c,0,extraout_ECX,DStack_10);
  *in_stack_00000008 = iVar2;
  in_stack_00000008[1] = extraout_EDX;
  iVar2 = FUN_00404f94(DStack_8 * DStack_c,0,in_stack_00000008,DStack_14);
  *in_stack_0000000c = iVar2;
  in_stack_0000000c[1] = extraout_EDX_00;
  return BVar1;
}



/* ==== FUN_00406710 @ 00406710 ==== 
 * signature: int __register FUN_00406710(char * param_1)
 * body: 00406710-00406726
 */

int FUN_00406710(char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = -1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return -2 - iVar2;
}



/* ==== FUN_00406728 @ 00406728 ==== 
 * signature: undefined __register FUN_00406728(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00406728-00406763
 */

void FUN_00406728(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  
  if (param_2 < param_1) {
    puVar2 = (undefined1 *)((int)param_2 + (param_3 - 1));
    puVar4 = (undefined1 *)((int)param_1 + (param_3 - 1));
    for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar4 = puVar4 + -1;
    }
    puVar3 = (undefined4 *)(puVar2 + -3);
    puVar5 = (undefined4 *)(puVar4 + -3);
    for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
  }
  else if (param_1 != param_2) {
    for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
    return;
  }
  return;
}



/* ==== FUN_00406764 @ 00406764 ==== 
 * signature: char * __register FUN_00406764(char * param_1, char * param_2, int param_3)
 * body: 00406764-00406794
 */

char * FUN_00406764(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  
  bVar4 = param_3 == 0;
  iVar1 = param_3;
  pcVar3 = param_2;
  if (!bVar4) {
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar3 == '\0';
      pcVar3 = pcVar3 + 1;
    } while (!bVar4);
    if (bVar4) {
      iVar1 = iVar1 + 1;
    }
  }
  pcVar3 = param_1;
  for (uVar2 = (uint)(param_3 - iVar1) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar2 = param_3 - iVar1 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar3 = *param_2;
    param_2 = param_2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  *pcVar3 = '\0';
  return param_1;
}



/* ==== FUN_00406798 @ 00406798 ==== 
 * signature: undefined __register FUN_00406798(char * param_1, char * param_2, int param_3)
 * body: 00406798-004067dc
 */

void FUN_00406798(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined3 uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  bool bVar9;
  
  iVar4 = 0;
  iVar6 = param_3;
  pcVar8 = param_2;
  if (param_3 != 0) {
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    iVar6 = param_3 - iVar6;
    bVar9 = true;
LAB_004067b1:
    do {
      if (iVar6 != 0) {
        iVar6 = iVar6 + -1;
        pcVar1 = param_2 + 1;
        pcVar8 = param_1 + 1;
        bVar9 = *param_1 == *param_2;
        param_1 = pcVar8;
        param_2 = pcVar1;
        if (bVar9) goto LAB_004067b1;
      }
      if (bVar9) {
        return;
      }
      bVar3 = param_1[-1];
      uVar5 = (undefined3)((uint)iVar4 >> 8);
      iVar4 = CONCAT31(uVar5,bVar3);
      if ((0x60 < bVar3) && (bVar3 < 0x7b)) {
        iVar4 = CONCAT31(uVar5,bVar3 - 0x20);
      }
      bVar3 = param_2[-1];
      uVar7 = (uint)bVar3;
      if ((0x60 < bVar3) && (bVar3 < 0x7b)) {
        uVar7 = (uint)(byte)(bVar3 - 0x20);
      }
      iVar4 = iVar4 - uVar7;
      bVar9 = true;
    } while (iVar4 == 0);
  }
  return;
}



/* ==== FUN_004067e0 @ 004067e0 ==== 
 * signature: char * __register FUN_004067e0(char * param_1, char param_2)
 * body: 004067e0-004067ff
 */

char * FUN_004067e0(char *param_1,char param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  
  uVar2 = 0xffffffff;
  bVar4 = true;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    bVar4 = *pcVar3 == '\0';
    pcVar3 = pcVar3 + 1;
  } while (!bVar4);
  uVar2 = ~uVar2;
  do {
    pcVar3 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar3 = param_1 + 1;
    bVar4 = param_2 == *param_1;
    param_1 = pcVar3;
  } while (!bVar4);
  pcVar1 = (char *)0x0;
  if (bVar4) {
    pcVar1 = pcVar3 + -1;
  }
  return pcVar1;
}



/* ==== FUN_00406800 @ 00406800 ==== 
 * signature: int * __register FUN_00406800(int param_1)
 * body: 00406800-00406813
 */

int * FUN_00406800(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402590(param_1 + 4);
  *piVar1 = param_1 + 4;
  return piVar1 + 1;
}



/* ==== FUN_00406814 @ 00406814 ==== 
 * signature: undefined4 __register FUN_00406814(char * param_1)
 * body: 00406814-0040683d
 */

undefined4 FUN_00406814(char *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar1 = FUN_00406710(param_1);
  piVar2 = FUN_00406800(iVar1 + 1U);
  uVar3 = FUN_00406728(piVar2,(undefined4 *)param_1,iVar1 + 1U);
  return uVar3;
}



/* ==== FUN_00406840 @ 00406840 ==== 
 * signature: undefined __register FUN_00406840(int param_1, byte * param_2, uint param_3)
 * body: 00406840-00406897
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00406840(int param_1,byte *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined1 auStack_35 [33];
  undefined1 *local_14;
  undefined1 local_10;
  
  if (0x1f < param_3) {
    param_3 = 0x1f;
  }
  uVar1 = FUN_00407e88(param_2,param_3 - 1);
  if ((char)uVar1 == '\x01') {
    param_3 = param_3 - 1;
  }
  FUN_00406728((undefined4 *)((int)auStack_35 + 1),(undefined4 *)param_2,param_3);
  auStack_35[param_3 + 1] = 0;
  local_10 = 6;
  local_14 = (undefined1 *)((int)auStack_35 + 1);
  FUN_0040641c((undefined4 *)(&PTR_PTR_0040d128)[param_1],&local_14,0);
  return;
}



/* ==== FUN_00406898 @ 00406898 ==== 
 * signature: undefined __register FUN_00406898(int * param_1, VARIANTARG * param_2)
 * body: 00406898-004068a9
 */

void FUN_00406898(int *param_1,VARIANTARG *param_2)

{
  FUN_00403f80(param_1,param_2);
  return;
}



/* ==== FUN_004068ac @ 004068ac ==== 
 * signature: undefined __register FUN_004068ac(int * param_1)
 * body: 004068ac-004068b7
 */

void FUN_004068ac(int *param_1)

{
  FUN_004032d4(param_1);
  return;
}



/* ==== FUN_004068b8 @ 004068b8 ==== 
 * signature: undefined __register FUN_004068b8(byte * param_1, byte * param_2, byte * param_3, undefined4 param_4, undefined4 param_5, int param_6)
 * body: 004068b8-00406999
 */

void FUN_004068b8(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined3 uVar5;
  VARIANTARG *pVVar4;
  byte *pbVar6;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *pbVar7;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  bool bVar12;
  byte bVar13;
  int local_10;
  byte *local_c;
  byte *local_8;
  
  bVar13 = 0;
  pbVar6 = param_3 + param_6;
  uVar3 = 0;
  local_c = (byte *)0x0;
  local_10 = 0;
  local_8 = param_1;
LAB_004068dc:
  if (param_2 != (byte *)0x0) {
    do {
      if (param_3 == pbVar6) break;
      pbVar9 = param_3 + (uint)bVar13 * -2 + 1;
      bVar1 = *param_3;
      uVar5 = (undefined3)(uVar3 >> 8);
      uVar3 = CONCAT31(uVar5,bVar1);
      param_3 = pbVar9;
      if (bVar1 == 0x25) {
        if (pbVar9 == pbVar6) break;
        param_3 = pbVar9 + (uint)bVar13 * -2 + 1;
        uVar3 = CONCAT31(uVar5,*pbVar9);
        if (*pbVar9 != 0x25) goto code_r0x00406902;
      }
      pbVar9 = param_1 + (uint)bVar13 * -2 + 1;
      *param_1 = (byte)uVar3;
      param_2 = param_2 + -1;
      param_1 = pbVar9;
      if (param_2 == (byte *)0x0) break;
    } while( true );
  }
LAB_004068ee:
  FUN_00406ca0((int)param_1 - (int)local_8);
  return;
code_r0x00406902:
  pbVar9 = param_3 + -2;
  while( true ) {
    cVar2 = (char)uVar3;
    pbVar10 = param_3;
    if (cVar2 == '-') {
      if (param_3 == pbVar6) goto LAB_004068ee;
      pbVar10 = param_3 + (uint)bVar13 * -2 + 1;
      uVar3 = CONCAT31((int3)(uVar3 >> 8),*param_3);
    }
    uVar3 = FUN_0040699a(uVar3,param_2,pbVar6);
    uVar5 = (undefined3)(uVar3 >> 8);
    pbVar6 = extraout_ECX;
    if ((char)uVar3 != ':') break;
    local_c = pbVar9;
    if (pbVar10 == extraout_ECX) goto LAB_004068ee;
    param_3 = pbVar10 + (uint)bVar13 * -2 + 1;
    uVar3 = CONCAT31(uVar5,*pbVar10);
    param_2 = extraout_EDX;
  }
  pbVar8 = extraout_EDX;
  param_3 = pbVar10;
  if ((char)uVar3 == '.') {
    if (pbVar10 == extraout_ECX) goto LAB_004068ee;
    param_3 = pbVar10 + (uint)bVar13 * -2 + 1;
    uVar3 = FUN_0040699a(CONCAT31(uVar5,*pbVar10),extraout_EDX,extraout_ECX);
    pbVar6 = extraout_ECX_00;
    pbVar8 = extraout_EDX_00;
  }
  pVVar4 = FUN_004069e3((byte)uVar3);
  pbVar10 = pbVar9 + -(int)extraout_ECX_01;
  if (pbVar9 < extraout_ECX_01) {
    pbVar10 = (byte *)0x0;
  }
  pbVar9 = extraout_ECX_01;
  pbVar11 = param_3;
  if (cVar2 == '-') {
    bVar12 = pbVar8 < extraout_ECX_01;
    pbVar8 = pbVar8 + -(int)extraout_ECX_01;
    pbVar7 = extraout_ECX_01;
    if (bVar12) {
      pbVar7 = extraout_ECX_01 + (int)pbVar8;
      pbVar8 = (byte *)0x0;
    }
    for (; pbVar9 = (byte *)0x0, pbVar7 != (byte *)0x0; pbVar7 = pbVar7 + -1) {
      *param_1 = *pbVar11;
      pbVar11 = pbVar11 + (uint)bVar13 * -2 + 1;
      param_1 = param_1 + (uint)bVar13 * -2 + 1;
    }
  }
  pbVar7 = pbVar8 + -(int)pbVar10;
  if (pbVar8 < pbVar10) {
    pbVar10 = pbVar10 + (int)pbVar7;
    pbVar7 = (byte *)0x0;
  }
  uVar3 = CONCAT31((int3)((uint)pVVar4 >> 8),0x20);
  for (; pbVar10 != (byte *)0x0; pbVar10 = pbVar10 + -1) {
    *param_1 = 0x20;
    param_1 = param_1 + (uint)bVar13 * -2 + 1;
  }
  param_2 = pbVar7 + -(int)pbVar9;
  if (pbVar7 < pbVar9) {
    pbVar9 = pbVar9 + (int)param_2;
    param_2 = (byte *)0x0;
  }
  for (; pbVar9 != (byte *)0x0; pbVar9 = pbVar9 + -1) {
    *param_1 = *pbVar11;
    pbVar11 = pbVar11 + (uint)bVar13 * -2 + 1;
    param_1 = param_1 + (uint)bVar13 * -2 + 1;
  }
  if (local_10 != 0) {
    uVar3 = FUN_004068ac(&local_10);
  }
  goto LAB_004068dc;
}



/* ==== FUN_0040699a @ 0040699a ==== 
 * signature: uint __register FUN_0040699a(uint param_1, undefined4 param_2, byte * param_3)
 * body: 0040699a-004069e2
 */

uint FUN_0040699a(uint param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  int unaff_EBP;
  byte *unaff_ESI;
  int unaff_EDI;
  
  if ((char)param_1 == '*') {
    uVar1 = *(uint *)(unaff_EBP + -8);
    if (uVar1 <= *(uint *)(unaff_EBP + 8)) {
      *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
    }
    if (unaff_ESI == param_3) {
LAB_004068ee:
      uVar1 = FUN_00406ca0(unaff_EDI - *(int *)(unaff_EBP + -4));
      return uVar1;
    }
    param_1 = CONCAT31((int3)(uVar1 >> 8),*unaff_ESI);
  }
  else {
    while ((0x2f < (byte)param_1 && ((byte)param_1 < 0x3a))) {
      if (unaff_ESI == param_3) goto LAB_004068ee;
      param_1 = (uint)*unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
    }
  }
  return param_1;
}



/* ==== FUN_004069e3 @ 004069e3 ==== 
 * signature: VARIANTARG * __register FUN_004069e3(byte param_1)
 * body: 004069e3-00406a09;00406a4e-00406aa2;00406b65-00406c94
 */

VARIANTARG * FUN_004069e3(byte param_1)

{
  int *piVar1;
  ulonglong uVar2;
  ushort uVar3;
  _union_2683 *p_Var4;
  undefined4 uVar5;
  uint3 uVar10;
  int iVar6;
  VARIANTARG *pVVar7;
  uint uVar8;
  VARIANTARG *pVVar9;
  byte extraout_CL;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  char cVar14;
  int extraout_EDX;
  short sVar15;
  int unaff_EBP;
  code *unaff_ESI;
  byte *pbVar16;
  
  bVar13 = param_1 & 0xdf;
  uVar5 = 1;
  uVar8 = *(uint *)(unaff_EBP + -8);
  if (*(uint *)(unaff_EBP + 8) < uVar8) goto LAB_00406a50;
  *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
  unaff_ESI = (code *)(*(int *)(unaff_EBP + 0xc) + uVar8 * 8);
  pVVar7 = *(VARIANTARG **)&((VARIANTARG *)unaff_ESI)->n1;
  uVar10 = (uint3)((uint)pVVar7 >> 8);
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(undefined1 *)((int)&((VARIANTARG *)unaff_ESI)->n1 + 4)) {
  case 0:
    if (bVar13 == 0x44) {
      if ((int)pVVar7 < 0) {
        uVar5 = FUN_00406b2a(-(int)pVVar7);
        *(undefined1 *)((int)&((VARIANTARG *)((int)unaff_ESI + -0x10))->n1 + 0xf) = 0x2d;
        return (VARIANTARG *)CONCAT31((int3)((uint)uVar5 >> 8),0x2d);
      }
    }
    else if (bVar13 != 0x55) {
      if (bVar13 == 0x58) {
        uVar8 = 0x10;
        goto LAB_00406b2f;
      }
      goto switchD_00406a03_caseD_1;
    }
    uVar8 = 10;
    goto LAB_00406b2f;
  default:
    goto switchD_00406a03_caseD_1;
  case 2:
    if (bVar13 == 0x53) {
      return pVVar7;
    }
    goto switchD_00406a03_caseD_1;
  case 3:
    uVar3 = 0;
    goto LAB_00406c25;
  case 4:
    if (bVar13 != 0x53) goto switchD_00406a03_caseD_1;
    p_Var4 = &pVVar7->n1;
    pVVar7 = (VARIANTARG *)CONCAT31(uVar10,*(byte *)p_Var4);
    uVar8 = (uint)*(byte *)p_Var4;
    goto LAB_00406bdb;
  case 5:
    if (bVar13 != 0x50) goto switchD_00406a03_caseD_1;
    *(undefined4 *)(unaff_EBP + -0x20) = 8;
    uVar8 = 0x10;
LAB_00406b2f:
    pbVar16 = (byte *)(unaff_EBP + -0x61);
    do {
      uVar2 = ZEXT48(pVVar7);
      pVVar9 = (VARIANTARG *)(uVar2 / uVar8);
      cVar14 = (char)((uint)pVVar7 % uVar8);
      bVar13 = cVar14 + 0x30;
      if (0x39 < bVar13) {
        bVar13 = cVar14 + 0x37;
      }
      pbVar16 = pbVar16 + -1;
      *pbVar16 = bVar13;
      pVVar7 = pVVar9;
    } while (pVVar9 != (VARIANTARG *)0x0);
    uVar12 = (unaff_EBP + -0x61) - (int)pbVar16;
    uVar11 = *(uint *)(unaff_EBP + -0x20);
    if (uVar11 < 0x11) {
      iVar6 = uVar11 - uVar12;
      pVVar7 = (VARIANTARG *)0x0;
      if (uVar12 <= uVar11 && iVar6 != 0) {
        pVVar7 = (VARIANTARG *)CONCAT31((int3)(uVar2 / uVar8 >> 8),0x30);
        do {
          pbVar16 = pbVar16 + -1;
          *pbVar16 = 0x30;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      return pVVar7;
    }
    return (VARIANTARG *)0x0;
  case 6:
    if (bVar13 == 0x53) {
      pVVar9 = (VARIANTARG *)((uint)uVar10 << 8);
      iVar6 = *(int *)(unaff_EBP + -0x20);
      if (iVar6 != 0) {
        do {
          if (iVar6 == 0) {
            return pVVar9;
          }
          iVar6 = iVar6 + -1;
          p_Var4 = &pVVar7->n1;
          pVVar7 = (VARIANTARG *)((int)&pVVar7->n1 + 1);
        } while (*(char *)p_Var4 != '\0');
      }
      return pVVar9;
    }
switchD_00406a03_caseD_1:
    do {
      uVar5 = 0;
LAB_00406a50:
      iVar6 = FUN_00406c95(uVar5);
      pVVar7 = (VARIANTARG *)
               FUN_00406840(iVar6,*(byte **)(unaff_EBP + -0x14),
                            *(int *)(unaff_EBP + -0x24) - (int)*(byte **)(unaff_EBP + -0x14));
      bVar13 = extraout_CL;
switchD_00406a03_caseD_10:
      piVar1 = (int *)(unaff_EBP + -0x30);
      *piVar1 = *(int *)&pVVar7->n1;
      *(ULONG *)(unaff_EBP + -0x2c) = (pVVar7->n1).decVal.Hi32;
      if (bVar13 == 0x44) {
        if ((*(uint *)(unaff_EBP + -0x2c) & 0x80000000) != 0) {
          iVar6 = *piVar1;
          *piVar1 = -*piVar1;
          *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x2c) + (uint)(iVar6 != 0);
          *(int *)(unaff_EBP + -0x2c) = -*(int *)(unaff_EBP + -0x2c);
          uVar5 = FUN_00406aa3();
          *(undefined1 *)((int)&((VARIANTARG *)((int)unaff_ESI + -0x10))->n1 + 0xf) = 0x2d;
          return (VARIANTARG *)CONCAT31((int3)((uint)uVar5 >> 8),0x2d);
        }
code_r0x00406aa3:
        uVar5 = 10;
        goto LAB_00406aa8;
      }
      if (bVar13 == 0x55) goto code_r0x00406aa3;
    } while (bVar13 != 0x58);
    uVar5 = 0x10;
LAB_00406aa8:
    pbVar16 = (byte *)(unaff_EBP + -0x51);
    do {
      uVar8 = FUN_00405179(*piVar1,*(uint *)(unaff_EBP + -0x2c),uVar5,uVar5,0);
      bVar13 = (char)uVar8 + 0x30;
      if (0x39 < bVar13) {
        bVar13 = (char)uVar8 + 0x37;
      }
      pbVar16 = pbVar16 + -1;
      *pbVar16 = bVar13;
      iVar6 = FUN_00405084(*piVar1,*(uint *)(unaff_EBP + -0x2c),uVar5,uVar5,0);
      *piVar1 = iVar6;
      *(int *)(unaff_EBP + -0x2c) = extraout_EDX;
    } while (iVar6 != 0 || extraout_EDX != 0);
    uVar11 = (unaff_EBP + -0x51) - (int)pbVar16;
    uVar8 = *(uint *)(unaff_EBP + -0x20);
    if (uVar8 < 0x11) {
      iVar6 = uVar8 - uVar11;
      pVVar7 = (VARIANTARG *)0x0;
      if (uVar11 <= uVar8 && iVar6 != 0) {
        pVVar7 = (VARIANTARG *)0x30;
        do {
          pbVar16 = pbVar16 + -1;
          *pbVar16 = 0x30;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      return pVVar7;
    }
    return (VARIANTARG *)0x0;
  case 10:
    unaff_ESI = FUN_004034bc;
    goto LAB_00406bb2;
  case 0xb:
    pVVar9 = pVVar7;
    if (bVar13 != 0x53) goto switchD_00406a03_caseD_1;
    break;
  case 0xc:
    uVar3 = 1;
LAB_00406c25:
    uVar10 = (uint3)uVar3;
    sVar15 = uVar3 << 8;
    if ((bVar13 == 0x47) || (sVar15 = (short)CONCAT31(uVar10,1), bVar13 == 0x45)) {
      uVar11 = *(uint *)(unaff_EBP + -0x20);
      uVar8 = 3;
      if (0x12 < uVar11) {
        uVar11 = 0xf;
      }
    }
    else {
      sVar15 = (short)CONCAT31(uVar10,2);
      if ((bVar13 != 0x46) && (sVar15 = (short)CONCAT31(uVar10,3), bVar13 != 0x4e)) {
        unaff_ESI = (code *)pVVar7;
        if (bVar13 != 0x4d) goto switchD_00406a03_caseD_1;
        sVar15 = (short)CONCAT31(uVar10,4);
      }
      uVar11 = 0x12;
      uVar8 = *(uint *)(unaff_EBP + -0x20);
      if ((0x12 < uVar8) && (uVar8 = 2, bVar13 == 0x4d)) {
        uVar8 = (uint)DAT_0040e4f4;
      }
    }
    pVVar7 = (VARIANTARG *)
             FUN_0040888e((undefined1 *)(unaff_EBP + -0x71),pVVar7,(char)((ushort)sVar15 >> 8),uVar8
                          ,uVar11,(byte)sVar15);
    return pVVar7;
  case 0xd:
    if (bVar13 != 0x53) goto switchD_00406a03_caseD_1;
    if ((pVVar7->n1).n2.vt < 2) {
      return pVVar7;
    }
    pVVar7 = (VARIANTARG *)FUN_00406898((int *)(unaff_EBP + -0xc),pVVar7);
    pVVar9 = *(VARIANTARG **)(unaff_EBP + -0xc);
    break;
  case 0xf:
    unaff_ESI = FUN_0040351c;
LAB_00406bb2:
    if (bVar13 != 0x53) goto switchD_00406a03_caseD_1;
    (*unaff_ESI)(unaff_EBP + -0x10,pVVar7);
    pVVar7 = *(VARIANTARG **)(unaff_EBP + -0x10);
    pVVar9 = pVVar7;
    break;
  case 0x10:
    goto switchD_00406a03_caseD_10;
  }
  if (pVVar9 == (VARIANTARG *)0x0) {
    return pVVar7;
  }
  uVar8 = *(uint *)((int)&pVVar9[-1].n1 + 0xc);
LAB_00406bdb:
  if (*(uint *)(unaff_EBP + -0x20) < uVar8) {
    return pVVar7;
  }
  return pVVar7;
}



/* ==== FUN_00406aa3 @ 00406aa3 ==== 
 * signature: undefined __register FUN_00406aa3(void)
 * body: 00406aa3-00406afd
 */

void FUN_00406aa3(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int extraout_EDX;
  int *unaff_EBX;
  int unaff_EBP;
  byte *pbVar5;
  
  pbVar5 = (byte *)(unaff_EBP + -0x51);
  do {
    uVar1 = FUN_00405179(*unaff_EBX,unaff_EBX[1],10,10,0);
    bVar4 = (char)uVar1 + 0x30;
    if (0x39 < bVar4) {
      bVar4 = (char)uVar1 + 0x37;
    }
    pbVar5 = pbVar5 + -1;
    *pbVar5 = bVar4;
    iVar2 = FUN_00405084(*unaff_EBX,unaff_EBX[1],10,10,0);
    *unaff_EBX = iVar2;
    unaff_EBX[1] = extraout_EDX;
  } while (iVar2 != 0 || extraout_EDX != 0);
  uVar3 = (unaff_EBP + -0x51) - (int)pbVar5;
  uVar1 = *(uint *)(unaff_EBP + -0x20);
  if (uVar1 < 0x11) {
    iVar2 = uVar1 - uVar3;
    if (uVar3 <= uVar1 && iVar2 != 0) {
      do {
        pbVar5 = pbVar5 + -1;
        *pbVar5 = 0x30;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    return;
  }
  return;
}



/* ==== switchD_00406a03::caseD_0 @ 00406afe ==== 
 * signature: undefined __register caseD_0(uint param_1, undefined4 param_2, char param_3)
 * body: 00406afe-00406b29
 */

void switchD_00406a03::caseD_0(uint param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  char extraout_CL;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  int extraout_EDX;
  int iVar8;
  int unaff_EBP;
  int unaff_ESI;
  byte *pbVar9;
  char cVar7;
  
  if (param_3 == 'D') {
    if ((int)param_1 < 0) {
      FUN_00406b2a(-param_1);
      *(undefined1 *)(unaff_ESI + -1) = 0x2d;
      return;
    }
  }
  else if (param_3 != 'U') {
    if (param_3 != 'X') {
      do {
        iVar8 = FUN_00406c95(0);
        piVar2 = (int *)FUN_00406840(iVar8,*(byte **)(unaff_EBP + -0x14),
                                     *(int *)(unaff_EBP + -0x24) -
                                     (int)*(byte **)(unaff_EBP + -0x14));
        piVar1 = (int *)(unaff_EBP + -0x30);
        *piVar1 = *piVar2;
        *(int *)(unaff_EBP + -0x2c) = piVar2[1];
        if (extraout_CL == 'D') {
          if ((*(uint *)(unaff_EBP + -0x2c) & 0x80000000) != 0) {
            iVar8 = *piVar1;
            *piVar1 = -*piVar1;
            *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x2c) + (uint)(iVar8 != 0);
            *(int *)(unaff_EBP + -0x2c) = -*(int *)(unaff_EBP + -0x2c);
            FUN_00406aa3();
            *(undefined1 *)(unaff_ESI + -1) = 0x2d;
            return;
          }
code_r0x00406aa3:
          uVar4 = 10;
          goto LAB_00406aa8;
        }
        if (extraout_CL == 'U') goto code_r0x00406aa3;
      } while (extraout_CL != 'X');
      uVar4 = 0x10;
LAB_00406aa8:
      pbVar9 = (byte *)(unaff_EBP + -0x51);
      do {
        uVar5 = FUN_00405179(*piVar1,*(uint *)(unaff_EBP + -0x2c),uVar4,uVar4,0);
        bVar6 = (char)uVar5 + 0x30;
        if (0x39 < bVar6) {
          bVar6 = (char)uVar5 + 0x37;
        }
        pbVar9 = pbVar9 + -1;
        *pbVar9 = bVar6;
        iVar8 = FUN_00405084(*piVar1,*(uint *)(unaff_EBP + -0x2c),uVar4,uVar4,0);
        *piVar1 = iVar8;
        *(int *)(unaff_EBP + -0x2c) = extraout_EDX;
      } while (iVar8 != 0 || extraout_EDX != 0);
      uVar3 = (unaff_EBP + -0x51) - (int)pbVar9;
      uVar5 = *(uint *)(unaff_EBP + -0x20);
      if (uVar5 < 0x11) {
        iVar8 = uVar5 - uVar3;
        if (uVar3 <= uVar5 && iVar8 != 0) {
          do {
            pbVar9 = pbVar9 + -1;
            *pbVar9 = 0x30;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        return;
      }
      return;
    }
    uVar5 = 0x10;
    goto LAB_00406b2f;
  }
  uVar5 = 10;
LAB_00406b2f:
  pbVar9 = (byte *)(unaff_EBP + -0x61);
  do {
    uVar3 = param_1 / uVar5;
    cVar7 = (char)(param_1 % uVar5);
    bVar6 = cVar7 + 0x30;
    if (0x39 < bVar6) {
      bVar6 = cVar7 + 0x37;
    }
    pbVar9 = pbVar9 + -1;
    *pbVar9 = bVar6;
    param_1 = uVar3;
  } while (uVar3 != 0);
  uVar3 = (unaff_EBP + -0x61) - (int)pbVar9;
  uVar5 = *(uint *)(unaff_EBP + -0x20);
  if (uVar5 < 0x11) {
    iVar8 = uVar5 - uVar3;
    if (uVar3 <= uVar5 && iVar8 != 0) {
      do {
        pbVar9 = pbVar9 + -1;
        *pbVar9 = 0x30;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    return;
  }
  return;
}



/* ==== FUN_00406b2a @ 00406b2a ==== 
 * signature: undefined __register FUN_00406b2a(uint param_1)
 * body: 00406b2a-00406b64
 */

void FUN_00406b2a(uint param_1)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  byte bVar4;
  int iVar6;
  int unaff_EBP;
  byte *pbVar7;
  char cVar5;
  
  pbVar7 = (byte *)(unaff_EBP + -0x61);
  do {
    uVar2 = (ulonglong)param_1;
    param_1 = param_1 / 10;
    cVar5 = (char)(uVar2 % 10);
    bVar4 = cVar5 + 0x30;
    if (0x39 < bVar4) {
      bVar4 = cVar5 + 0x37;
    }
    pbVar7 = pbVar7 + -1;
    *pbVar7 = bVar4;
  } while (param_1 != 0);
  uVar3 = (unaff_EBP + -0x61) - (int)pbVar7;
  uVar1 = *(uint *)(unaff_EBP + -0x20);
  if (uVar1 < 0x11) {
    iVar6 = uVar1 - uVar3;
    if (uVar3 <= uVar1 && iVar6 != 0) {
      do {
        pbVar7 = pbVar7 + -1;
        *pbVar7 = 0x30;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    return;
  }
  return;
}



/* ==== FUN_00406c95 @ 00406c95 ==== 
 * signature: undefined4 __register FUN_00406c95(undefined4 param_1)
 * body: 00406c95-00406c9f
 */

undefined4 FUN_00406c95(undefined4 param_1)

{
  int unaff_EBP;
  
  FUN_004032d4((int *)(unaff_EBP + -0x10));
  return param_1;
}



/* ==== FUN_00406ca0 @ 00406ca0 ==== 
 * signature: undefined __register FUN_00406ca0(undefined4 param_1)
 * body: 00406ca0-00406cae
 */

void FUN_00406ca0(undefined4 param_1)

{
  FUN_00406c95(param_1);
  return;
}



/* ==== FUN_00406cb0 @ 00406cb0 ==== 
 * signature: byte * __register FUN_00406cb0(byte * param_1, byte * param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00406cb0-00406ce3
 */

byte * FUN_00406cb0(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_00406710((char *)param_3);
  iVar1 = FUN_004068b8(param_1,param_2,param_3,param_4,param_5,iVar1);
  param_1[iVar1] = 0;
  return param_1;
}



/* ==== FUN_00406ce4 @ 00406ce4 ==== 
 * signature: undefined __register FUN_00406ce4(byte * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 00406ce4-00406cf6
 */

void FUN_00406ce4(byte *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  FUN_00406cf8(param_4,param_1,param_2,param_3);
  return;
}



/* ==== FUN_00406cf8 @ 00406cf8 ==== 
 * signature: undefined __register FUN_00406cf8(int * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 00406cf8-00406dbf
 */

/* WARNING: Removing unreachable block (ram,0x00406d22) */

void FUN_00406cf8(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte local_100e [10];
  int *piStack_1004;
  undefined4 local_c;
  byte *local_8;
  
  piStack_1004 = param_1;
  local_c = param_3;
  local_8 = param_2;
  iVar1 = FUN_00403530((int)param_2);
  if (iVar1 < 0xc02) {
    iVar1 = FUN_00403530((int)local_8);
    uVar2 = FUN_004068b8(local_100e,(byte *)0x1001,local_8,param_4,local_c,iVar1);
    uVar3 = 0x1002;
  }
  else {
    uVar2 = FUN_00403530((int)local_8);
    uVar3 = uVar2;
  }
  if ((int)uVar2 < (int)(uVar3 - 1)) {
    FUN_004033bc(param_1,(undefined4 *)local_100e,uVar2);
  }
  else {
    while ((int)(uVar3 - 1) <= (int)uVar2) {
      uVar3 = uVar3 * 2;
      FUN_004032d4(param_1);
      FUN_004036f4(param_1,uVar3);
      iVar1 = FUN_00403530((int)local_8);
      uVar2 = FUN_004068b8((byte *)*param_1,(byte *)(uVar3 - 1),local_8,param_4,local_c,iVar1);
    }
    FUN_004036f4(param_1,uVar2);
  }
  return;
}



/* ==== FUN_00406dc0 @ 00406dc0 ==== 
 * signature: undefined __register FUN_00406dc0(DWORD param_1, int * param_2)
 * body: 00406dc0-00406e0a
 */

void FUN_00406dc0(DWORD param_1,int *param_2)

{
  uint uVar1;
  CHAR local_104 [256];
  
  uVar1 = FormatMessageA(0x3000,(LPCVOID)0x0,param_1,0,local_104,0x100,(va_list *)0x0);
  for (; (0 < (int)uVar1 && (((byte)local_104[uVar1 - 1] < 0x21 || (local_104[uVar1 - 1] == 0x2e))))
      ; uVar1 = uVar1 - 1) {
  }
  FUN_004033bc(param_2,(undefined4 *)local_104,uVar1);
  return;
}



/* ==== FUN_00406e0c @ 00406e0c ==== 
 * signature: undefined __register FUN_00406e0c(LCID param_1, LCTYPE param_2, undefined4 * param_3, int * param_4)
 * body: 00406e0c-00406e55
 */

void FUN_00406e0c(LCID param_1,LCTYPE param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  CHAR local_104 [256];
  
  iVar1 = GetLocaleInfoA(param_1,param_2,local_104,0x100);
  if (iVar1 < 1) {
    FUN_00403328(param_4,param_3);
  }
  else {
    FUN_004033bc(param_4,(undefined4 *)local_104,iVar1 - 1);
  }
  return;
}



/* ==== FUN_00406e58 @ 00406e58 ==== 
 * signature: uint __register FUN_00406e58(LCID param_1, LCTYPE param_2, uint param_3)
 * body: 00406e58-00406e7f
 */

uint FUN_00406e58(LCID param_1,LCTYPE param_2,uint param_3)

{
  int iVar1;
  uint local_10;
  
  local_10 = param_3;
  iVar1 = GetLocaleInfoA(param_1,param_2,(LPSTR)&local_10,2);
  if (0 < iVar1) {
    param_3 = CONCAT31((int3)((uint)iVar1 >> 8),(undefined1)local_10);
  }
  return param_3;
}



/* ==== FUN_00406e80 @ 00406e80 ==== 
 * signature: undefined __register FUN_00406e80(LCTYPE param_1, int param_2, int param_3, int * param_4, undefined4 param_5, int param_6)
 * body: 00406e80-00406eba
 */

void FUN_00406e80(LCTYPE param_1,int param_2,int param_3,int *param_4,undefined4 param_5,int param_6
                 )

{
  FUN_00406e0c(*(LCID *)(param_6 + -4),param_1,(undefined4 *)0x0,param_4);
  if (*param_4 == 0) {
    FUN_00404784(*(undefined4 **)(param_3 + param_2 * 4),param_4);
  }
  return;
}



/* ==== FUN_00406ebc @ 00406ebc ==== 
 * signature: undefined __register FUN_00406ebc(void)
 * body: 00406ebc-00406fce
 */

void FUN_00406ebc(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  int local_c;
  LCID local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_8 = 0;
  local_c = 0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_00402cf8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_8 = GetThreadLocale();
  iVar1 = 1;
  piVar2 = (int *)&DAT_0040e514;
  piVar3 = (int *)&DAT_0040e544;
  do {
    FUN_00406e80(iVar1 + 0x43,iVar1 + -1,0x40d130,(int *)&local_10,0xb,(int)&stack0xfffffffc);
    FUN_00403328(piVar2,local_10);
    FUN_00406e80(iVar1 + 0x37,iVar1 + -1,0x40d160,(int *)&local_14,0xb,(int)&stack0xfffffffc);
    FUN_00403328(piVar3,local_14);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0xd);
  iVar1 = 1;
  piVar2 = (int *)&DAT_0040e574;
  piVar3 = (int *)&DAT_0040e590;
  do {
    local_c = (iVar1 + 5) % 7;
    FUN_00406e80(local_c + 0x31,iVar1 + -1,0x40d190,(int *)&local_18,6,(int)&stack0xfffffffc);
    FUN_00403328(piVar2,local_18);
    FUN_00406e80(local_c + 0x2a,iVar1 + -1,0x40d1ac,(int *)&local_1c,6,(int)&stack0xfffffffc);
    FUN_00403328(piVar3,local_1c);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 8);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00406fd6;
  pcStack_30 = (code *)0x406fce;
  FUN_004032f8((int *)&local_1c,4);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00406fcf ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00406fcf-00406fd3
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00406fd6 @ 00406fd6 ==== 
 * signature: undefined FUN_00406fd6(void)
 * body: 00406fd6-00406fdc
 */

void FUN_00406fd6(void)

{
  return;
}



/* ==== FUN_00406fe0 @ 00406fe0 ==== 
 * signature: undefined FUN_00406fe0(void)
 * body: 00406fe0-00407019
 */

undefined4 FUN_00406fe0(void)

{
  int iVar1;
  char *in_stack_00000004;
  
  iVar1 = 1;
  while( true ) {
    if (*(int *)(&DAT_0040e5b4 + iVar1 * 4) == 0) {
      FUN_0040348c((int *)(&DAT_0040e5b4 + iVar1 * 4),in_stack_00000004);
      return 1;
    }
    if (iVar1 == 7) break;
    iVar1 = iVar1 + 1;
  }
  return 0;
}



/* ==== FUN_0040701c @ 0040701c ==== 
 * signature: undefined FUN_0040701c(void)
 * body: 0040701c-00407080
 */

void FUN_0040701c(void)

{
  undefined4 uVar1;
  int extraout_ECX;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  char *in_stack_00000004;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  byte *pbStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_18 = thunk_FUN_00402cf8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  for (iVar2 = 1; *(int *)(iVar2 * 4 + 0x40e5d0) != -1; iVar2 = iVar2 + 1) {
    if (iVar2 == 7) goto LAB_0040706b;
  }
  FUN_0040348c((int *)&pbStack_8,in_stack_00000004);
  uVar1 = FUN_0040652c(pbStack_8,0,extraout_ECX);
  *(undefined4 *)(iVar2 * 4 + 0x40e5d0) = uVar1;
LAB_0040706b:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00407088;
  pcStack_18 = (code *)0x407080;
  FUN_004032d4((int *)&pbStack_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00407081 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00407081-00407085
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00407088 @ 00407088 ==== 
 * signature: undefined FUN_00407088(void)
 * body: 00407088-00407090
 */

void FUN_00407088(void)

{
  return;
}



/* ==== FUN_00407094 @ 00407094 ==== 
 * signature: undefined __register FUN_00407094(void)
 * body: 00407094-0040712a
 */

void FUN_00407094(void)

{
  LCID LVar1;
  CALID Calendar;
  undefined4 *puVar2;
  int extraout_ECX;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  CALID Calendar_00;
  byte **ppbVar4;
  CALTYPE CVar5;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_14 = thunk_FUN_00402cf8;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  ppbVar4 = &local_8;
  LVar1 = GetThreadLocale();
  FUN_00406e0c(LVar1,0x100b,(undefined4 *)&DAT_00407140,(int *)ppbVar4);
  Calendar = FUN_0040652c(local_8,1,extraout_ECX);
  if (Calendar - 3 < 3) {
    CVar5 = 4;
    Calendar_00 = Calendar;
    LVar1 = GetThreadLocale();
    EnumCalendarInfoA(FUN_00406fe0,LVar1,Calendar_00,CVar5);
    iVar3 = 7;
    puVar2 = &DAT_0040e5d4;
    do {
      *puVar2 = 0xffffffff;
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    CVar5 = 3;
    LVar1 = GetThreadLocale();
    EnumCalendarInfoA(FUN_0040701c,LVar1,Calendar,CVar5);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00407132;
  pcStack_14 = (code *)0x40712a;
  FUN_004032d4((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040712b ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040712b-0040712f
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00407132 @ 00407132 ==== 
 * signature: undefined FUN_00407132(void)
 * body: 00407132-00407135
 */

void FUN_00407132(void)

{
  return;
}



/* ==== FUN_00407144 @ 00407144 ==== 
 * signature: undefined __register FUN_00407144(undefined4 * param_1, int * param_2)
 * body: 00407144-00407305
 */

void FUN_00407144(undefined4 *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  LCID LVar3;
  int iVar4;
  uint uVar5;
  int extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  byte **ppbVar7;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  byte *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00402cf8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iVar6 = 1;
  FUN_004032d4(param_2);
  ppbVar7 = &local_8;
  LVar3 = GetThreadLocale();
  FUN_00406e0c(LVar3,0x1009,(undefined4 *)&DAT_0040731c,(int *)ppbVar7);
  iVar4 = FUN_0040652c(local_8,1,extraout_ECX);
  if (iVar4 - 3U < 3) {
    while (iVar4 = FUN_00403530((int)param_1), iVar6 <= iVar4) {
      uVar5 = (uint)*(byte *)((int)param_1 + iVar6 + -1);
      if (((byte)(&DAT_0040d0e0)[(int)uVar5 >> 3] >> (uVar5 & 7) & 1) == 0) {
        iVar4 = FUN_00406798((char *)((int)param_1 + iVar6 + -1),"gg",2);
        if (iVar4 == 0) {
          FUN_00403538(param_2,(undefined4 *)&DAT_0040732c);
          iVar6 = iVar6 + 1;
        }
        else {
          iVar4 = FUN_00406798((char *)((int)param_1 + iVar6 + -1),"yyyy",4);
          if (iVar4 == 0) {
            FUN_00403538(param_2,(undefined4 *)&DAT_00407340);
            iVar6 = iVar6 + 3;
          }
          else {
            iVar4 = FUN_00406798((char *)((int)param_1 + iVar6 + -1),"yy",2);
            if (iVar4 == 0) {
              FUN_00403538(param_2,(undefined4 *)&DAT_00407354);
              iVar6 = iVar6 + 1;
            }
            else {
              cVar1 = *(char *)((int)param_1 + iVar6 + -1);
              if ((cVar1 == 'Y') || (cVar1 == 'y')) {
                FUN_00403538(param_2,(undefined4 *)FUN_00407360);
              }
              else {
                FUN_0040347c((int *)&local_14,
                             CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                      *(undefined1 *)((int)param_1 + iVar6 + -1)));
                FUN_00403538(param_2,local_14);
              }
            }
          }
        }
        iVar6 = iVar6 + 1;
      }
      else {
        FUN_004036b4((int)param_1,iVar6,2,(int *)&local_10);
        FUN_00403538(param_2,local_10);
        iVar6 = iVar6 + 2;
      }
    }
  }
  else {
    if ((DAT_0040e5b0 == 4) || ((ushort)(DAT_0040e5b0 - 0x11U) < 2)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      for (; iVar4 = FUN_00403530((int)param_1), iVar6 <= iVar4; iVar6 = iVar6 + 1) {
        cVar1 = *(char *)((int)param_1 + iVar6 + -1);
        if ((cVar1 != 'G') && (cVar1 != 'g')) {
          FUN_0040347c((int *)&local_c,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)((int)param_1 + iVar6 + -1)));
          FUN_00403538(param_2,local_c);
        }
      }
    }
    else {
      FUN_00403328(param_2,param_1);
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040730d;
  pcStack_28 = (code *)0x407305;
  FUN_004032f8((int *)&local_14,4);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00407306 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00407306-0040730a
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040730d @ 0040730d ==== 
 * signature: undefined FUN_0040730d(void)
 * body: 0040730d-00407313
 */

void FUN_0040730d(void)

{
  return;
}



/* ==== FUN_00407360 @ 00407360 ==== 
 * signature: undefined FUN_00407360(void)
 * body: 00407360-0040736d
 */

void FUN_00407360(char *param_1,char param_2)

{
  char cVar1;
  int unaff_EBP;
  int in_GS_OFFSET;
  
  cVar1 = (char)param_1;
  param_1[in_GS_OFFSET] = param_1[in_GS_OFFSET] + cVar1;
  *(char *)(unaff_EBP + 0x2d0574c0) = *(char *)(unaff_EBP + 0x2d0574c0) + cVar1;
  *param_1 = *param_1 + param_2;
  *param_1 = *param_1 + cVar1;
  return;
}



/* ==== FUN_00407370 @ 00407370 ==== 
 * signature: undefined __register FUN_00407370(int * param_1, LPCVOID param_2, byte * param_3, byte * param_4)
 * body: 00407370-004074ee
 */

void FUN_00407370(int *param_1,LPCVOID param_2,byte *param_3,byte *param_4)

{
  DWORD DVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  HINSTANCE hInstance;
  undefined *puVar5;
  UINT uID;
  byte *lpBuffer;
  byte local_45c [256];
  byte *local_35c;
  undefined1 local_358;
  char *local_354;
  undefined1 local_350;
  int local_34c;
  undefined1 local_348;
  char *local_344;
  undefined1 local_340;
  undefined *local_33c;
  undefined1 local_338;
  _MEMORY_BASIC_INFORMATION local_334;
  byte local_316 [256];
  byte local_216 [261];
  char local_111 [261];
  int local_c;
  byte *local_8;
  
  local_8 = param_3;
  VirtualQuery(param_2,&local_334,0x1c);
  if (local_334.State == 0x1000) {
    DVar1 = GetModuleFileNameA(local_334.AllocationBase,(LPSTR)local_216,0x105);
    if (DVar1 != 0) {
      local_c = (int)param_2 - (int)local_334.AllocationBase;
      goto LAB_004073e6;
    }
  }
  GetModuleFileNameA(DAT_0040e4d4,(LPSTR)local_216,0x105);
  local_c = FUN_00407360(param_2);
LAB_004073e6:
  pcVar2 = FUN_00407ea0(local_216,'\\');
  FUN_00406764(local_111,pcVar2 + 1,0x104);
  pcVar2 = "";
  puVar5 = &DAT_004074f0;
  uVar3 = FUN_004029d8(param_1,(int)&DAT_004059bc);
  if ((char)uVar3 != '\0') {
    pcVar2 = FUN_00403670((undefined *)param_1[1]);
    iVar4 = FUN_00406710(pcVar2);
    if ((iVar4 != 0) && (pcVar2[iVar4 + -1] != '.')) {
      puVar5 = &DAT_004074f4;
    }
  }
  iVar4 = 0x100;
  lpBuffer = local_316;
  uID = *(UINT *)(PTR_PTR_0040d450 + 4);
  hInstance = (HINSTANCE)FUN_0040423c((int)DAT_0040e4d4);
  LoadStringA(hInstance,uID,(LPSTR)lpBuffer,iVar4);
  FUN_004028f4(*param_1,local_45c);
  local_35c = local_45c;
  local_358 = 4;
  local_354 = local_111;
  local_350 = 6;
  local_34c = local_c;
  local_348 = 5;
  local_340 = 6;
  local_338 = 6;
  local_344 = pcVar2;
  local_33c = puVar5;
  FUN_00406cb0(local_8,param_4,local_316,4,&local_35c);
  FUN_00406710((char *)local_8);
  return;
}



/* ==== FUN_004074f8 @ 004074f8 ==== 
 * signature: undefined __register FUN_004074f8(int * param_1, LPCVOID param_2)
 * body: 004074f8-0040756c
 */

void FUN_004074f8(int *param_1,LPCVOID param_2)

{
  undefined *puVar1;
  HINSTANCE hInstance;
  UINT uID;
  CHAR *lpBuffer;
  int cchBufferMax;
  CHAR local_440 [64];
  byte local_400 [1024];
  
  FUN_00407370(param_1,param_2,local_400,(byte *)0x400);
  lpBuffer = local_440;
  if (*PTR_DAT_0040d3fc == '\0') {
    cchBufferMax = 0x40;
    uID = *(UINT *)(PTR_PTR_0040d320 + 4);
    hInstance = (HINSTANCE)FUN_0040423c(DAT_0040e4d4);
    LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
    MessageBoxA((HWND)0x0,(LPCSTR)local_400,local_440,0x2010);
  }
  else {
    puVar1 = (undefined *)FUN_00404c90(PTR_DAT_0040d340,(char *)local_400);
    FUN_00404c13(puVar1);
    FUN_00402654();
  }
  return;
}



/* ==== FUN_00407570 @ 00407570 ==== 
 * signature: int * __register FUN_00407570(int * param_1, char param_2, undefined4 * param_3)
 * body: 00407570-004075a9
 */

int * FUN_00407570(int *param_1,char param_2,undefined4 *param_3)

{
  undefined4 *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00402a74((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_00403328(param_1 + 1,param_3);
  if (cVar1 != '\0') {
    FUN_00402acc(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}



/* ==== FUN_004075ac @ 004075ac ==== 
 * signature: undefined __register FUN_004075ac(int param_1, char param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004075ac-00407605
 */

void FUN_004075ac(int param_1,char param_2,byte *param_3,undefined4 param_4,undefined4 param_5)

{
  byte *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if (param_2 != '\0') {
    pcStack_28 = (code *)0x4075c0;
    param_1 = FUN_00402a74(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStack_2c = thunk_FUN_00402cf8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_00406ce4(param_3,param_5,param_4,(int *)&local_8);
  FUN_00403328((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0040760d;
  pcStack_2c = (code *)0x407605;
  FUN_004032d4((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00407606 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00407606-0040760a
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040760d @ 0040760d ==== 
 * signature: undefined FUN_0040760d(void)
 * body: 0040760d-0040762b
 */

void FUN_0040760d(void)

{
  char unaff_BL;
  int *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (unaff_BL != '\0') {
    FUN_00402acc(unaff_EDI);
    *in_FS_OFFSET = in_stack_00000000;
  }
  return;
}



/* ==== FUN_0040762c @ 0040762c ==== 
 * signature: int * __register FUN_0040762c(int * param_1, char param_2, undefined4 * param_3)
 * body: 0040762c-00407665
 */

int * FUN_0040762c(int *param_1,char param_2,undefined4 *param_3)

{
  undefined4 *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00402a74((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_00404784(param_3,param_1 + 1);
  if (cVar1 != '\0') {
    FUN_00402acc(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}



/* ==== FUN_00407668 @ 00407668 ==== 
 * signature: undefined __register FUN_00407668(int param_1, char param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00407668-004076d3
 */

void FUN_00407668(int param_1,char param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5
                 )

{
  undefined4 *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  byte *local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  local_c = (byte *)0x0;
  if (param_2 != '\0') {
    pcStack_2c = (code *)0x40767e;
    param_1 = FUN_00402a74(param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
  }
  pcStack_30 = thunk_FUN_00402cf8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  ppuVar1 = &local_8;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_00404784(param_3,(int *)&local_c);
  FUN_00406ce4(local_c,param_5,param_4,(int *)ppuVar1);
  FUN_00403328((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004076db;
  pcStack_30 = (code *)0x4076d3;
  FUN_004032f8((int *)&local_c,2);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 004076d4 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 004076d4-004076d8
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_004076db @ 004076db ==== 
 * signature: undefined FUN_004076db(void)
 * body: 004076db-004076fa
 */

void FUN_004076db(void)

{
  char unaff_BL;
  int *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (unaff_BL != '\0') {
    FUN_00402acc(unaff_EDI);
    *in_FS_OFFSET = in_stack_00000000;
  }
  return;
}



/* ==== EHeapException.FreeInstance @ 004076fc ==== 
 * signature: undefined EHeapException.FreeInstance(void)
 * body: 004076fc-00407707
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void EHeapException_FreeInstance(int *param_1)

{
  if ((char)param_1[3] != '\0') {
    TObject_FreeInstance(param_1);
  }
  return;
}



/* ==== FUN_00407728 @ 00407728 ==== 
 * signature: undefined __register FUN_00407728(void)
 * body: 00407728-00407785
 */

void FUN_00407728(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_10;
  undefined1 local_c;
  
  iVar1 = FUN_00402684();
  for (iVar3 = 0; (iVar3 < 7 && (iVar1 != (&DAT_0040d1c8)[iVar3 * 2])); iVar3 = iVar3 + 1) {
  }
  if (iVar3 < 7) {
    piVar2 = FUN_00407570((int *)&DAT_00405adc,'\x01',(undefined4 *)(&DAT_0040d1cc)[iVar3 * 2]);
  }
  else {
    local_c = 0;
    local_10 = iVar1;
    piVar2 = (int *)FUN_00407668((int)&DAT_00405adc,'\x01',(undefined4 *)PTR_PTR_0040d31c,0,
                                 &local_10);
  }
  piVar2[3] = iVar1;
  return;
}



/* ==== FUN_004077a8 @ 004077a8 ==== 
 * signature: undefined FUN_004077a8(void)
 * body: 004077a8-004077e8
 */

void FUN_004077a8(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_0040e5f8;
  if ((param_1 != 1) && (piVar1 = DAT_0040e5fc, param_1 != 2)) {
    if (param_1 - 3U < 0x16) {
      piVar1 = FUN_00407570(*(int **)(&DAT_0040d1e8 + param_1 * 8),'\x01',
                            *(undefined4 **)(&DAT_0040d1ec + param_1 * 8));
    }
    else {
      piVar1 = (int *)FUN_00407728();
    }
  }
  FUN_00402d30(piVar1);
  return;
}



/* ==== FUN_004077ec @ 004077ec ==== 
 * signature: undefined __register FUN_004077ec(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004077ec-00407887
 */

void FUN_004077ec(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  int *piVar2;
  code *pcStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  int local_24;
  int local_20;
  undefined1 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined1 local_c;
  int local_8;
  
  puStack_34 = &stack0xfffffffc;
  local_24 = 0;
  local_8 = 0;
  pcStack_38 = thunk_FUN_00402cf8;
  pcStack_3c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_3c;
  if (param_1 == 0) {
    FUN_00404784((undefined4 *)PTR_PTR_0040d3f0,&local_8);
  }
  else {
    puStack_34 = &stack0xfffffffc;
    FUN_0040336c(&local_8,param_1);
  }
  local_20 = local_8;
  local_1c = 0xb;
  local_14 = 0xb;
  local_c = 0;
  piVar2 = &local_20;
  uVar1 = 2;
  local_18 = param_2;
  local_10 = param_3;
  FUN_00404784((undefined4 *)PTR_PTR_0040d41c,&local_24);
  FUN_004075ac((int)&DAT_004061e4,'\x01',local_24,uVar1,piVar2);
  *in_FS_OFFSET = uVar1;
  pcStack_3c = FUN_0040788f;
  FUN_004032d4(&local_24);
  FUN_004032d4(&local_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00407888 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00407888-0040788c
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040788f @ 0040788f ==== 
 * signature: undefined FUN_0040788f(void)
 * body: 0040788f-00407897
 */

void FUN_0040788f(void)

{
  return;
}



/* ==== FUN_00407898 @ 00407898 ==== 
 * signature: undefined __register FUN_00407898(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00407898-004078a4
 */

void FUN_00407898(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = param_2;
  FUN_00402d30(param_1);
  return;
}



/* ==== FUN_004078a8 @ 004078a8 ==== 
 * signature: undefined FUN_004078a8(void)
 * body: 004078a8-004078c1
 */

void FUN_004078a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004077ec(param_1,param_2,param_3);
  FUN_00407898(uVar1,param_4,(undefined4 *)&stack0x00000008);
  return;
}



/* ==== FUN_004078c4 @ 004078c4 ==== 
 * signature: undefined FUN_004078c4(void)
 * body: 004078c4-004078ed
 */

void FUN_004078c4(void)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  undefined1 uStack_4;
  
  uStack_8 = 0;
  uStack_4 = 0xb;
  uVar1 = FUN_00407668((int)&DAT_00406244,'\x01',(undefined4 *)PTR_PTR_0040d334,0,&uStack_8);
  FUN_00402d30(uVar1);
  return;
}



/* ==== FUN_004078f0 @ 004078f0 ==== 
 * signature: undefined4 __register FUN_004078f0(int * param_1)
 * body: 004078f0-0040796e
 */

undefined4 FUN_004078f0(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  if (iVar1 < -0x3fffff6d) {
    if (iVar1 == -0x3fffff6e) {
LAB_00407954:
      return CONCAT31((int3)((uint)iVar1 >> 8),6);
    }
    if (iVar1 < -0x3fffff71) {
      if (iVar1 == -0x3fffff72) {
        return 0xc0000007;
      }
      if (iVar1 == -0x3ffffffb) {
        return 0xb;
      }
      if (iVar1 == -0x3fffff74) {
        return 4;
      }
      iVar1 = iVar1 + 0x3fffff73;
      if (iVar1 == 0) {
        return 9;
      }
    }
    else {
      uVar2 = iVar1 + 0x3fffff71;
      iVar1 = iVar1 + 0x3fffff6f;
      if (uVar2 < 2) goto LAB_00407954;
      if (iVar1 == 0) {
        return 8;
      }
    }
  }
  else if (iVar1 < -0x3fffff69) {
    if (iVar1 == -0x3fffff6a) {
      return 0xc000000c;
    }
    if (iVar1 == -0x3fffff6d) {
      return 9;
    }
    if (iVar1 == -0x3fffff6c) {
      return 3;
    }
    iVar1 = iVar1 + 0x3fffff6b;
    if (iVar1 == 0) {
      return 5;
    }
  }
  else {
    if (iVar1 == -0x3fffff03) {
      return 0xe;
    }
    iVar1 = iVar1 + 0x3ffffec6;
    if (iVar1 == 0) {
      return 0xd;
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),0x16);
}



/* ==== FUN_00407970 @ 00407970 ==== 
 * signature: undefined FUN_00407970(void)
 * body: 00407970-00407981
 */

undefined4 FUN_00407970(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_004078f0(param_1);
  return *(undefined4 *)(&DAT_0040d1e8 + (uVar1 & 0xff) * 8);
}



/* ==== FUN_00407984 @ 00407984 ==== 
 * signature: undefined __register FUN_00407984(void)
 * body: 00407984-00407b3e
 */

void FUN_00407984(void)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcStack_188;
  code *pcStack_184;
  undefined1 *puStack_180;
  int local_174;
  undefined4 local_170;
  undefined1 local_16c;
  int local_168;
  undefined1 local_164;
  undefined4 local_160;
  undefined1 local_15c;
  int local_158;
  undefined *local_154;
  int local_150;
  undefined4 local_14c;
  undefined1 local_148;
  int local_144;
  undefined1 local_140;
  int local_13c;
  undefined1 local_138;
  undefined4 local_134;
  undefined1 local_130;
  CHAR local_129 [261];
  _MEMORY_BASIC_INFORMATION local_24;
  int local_8;
  
  puStack_180 = &stack0xfffffffc;
  local_174 = 0;
  local_150 = 0;
  local_158 = 0;
  local_154 = (undefined *)0x0;
  local_8 = 0;
  pcStack_184 = thunk_FUN_00402cf8;
  pcStack_188 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_188;
  iVar1 = *(int *)(in_stack_00000004 + -4);
  if (*(int *)(iVar1 + 0x14) == 0) {
    puStack_180 = &stack0xfffffffc;
    FUN_00404784((undefined4 *)PTR_PTR_0040d45c,&local_8);
  }
  else {
    FUN_00404784((undefined4 *)PTR_PTR_0040d3e4,&local_8);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x18);
  VirtualQuery(*(LPCVOID *)(iVar1 + 0xc),&local_24,0x1c);
  if (local_24.State == 0x1000) {
    DVar3 = GetModuleFileNameA(local_24.AllocationBase,local_129,0x105);
    if (DVar3 != 0) {
      local_14c = *(undefined4 *)(iVar1 + 0xc);
      local_148 = 5;
      FUN_00403504((int *)&local_154,local_129,0x105);
      FUN_00406664(local_154,&local_150);
      local_144 = local_150;
      local_140 = 0xb;
      local_13c = local_8;
      local_138 = 0xb;
      local_130 = 5;
      puVar5 = &local_14c;
      uVar4 = 3;
      local_134 = uVar2;
      FUN_00404784((undefined4 *)PTR_PTR_0040d40c,&local_158);
      FUN_004075ac((int)&DAT_0040601c,'\x01',local_158,uVar4,puVar5);
      goto LAB_00407b0e;
    }
  }
  local_170 = *(undefined4 *)(iVar1 + 0xc);
  local_16c = 5;
  local_168 = local_8;
  local_164 = 0xb;
  local_15c = 5;
  puVar5 = &local_170;
  uVar4 = 2;
  local_160 = uVar2;
  FUN_00404784((undefined4 *)PTR_PTR_0040d42c,&local_174);
  FUN_004075ac((int)&DAT_0040601c,'\x01',local_174,uVar4,puVar5);
LAB_00407b0e:
  *in_FS_OFFSET = uVar4;
  pcStack_188 = FUN_00407b46;
  FUN_004032d4(&local_174);
  FUN_004032f8(&local_158,3);
  FUN_004032d4(&local_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00407b3f ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00407b3f-00407b43
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00407b46 @ 00407b46 ==== 
 * signature: undefined FUN_00407b46(void)
 * body: 00407b46-00407b4d
 */

void FUN_00407b46(void)

{
  return;
}



/* ==== FUN_00407b50 @ 00407b50 ==== 
 * signature: undefined FUN_00407b50(void)
 * body: 00407b50-00407c22
 */

void FUN_00407b50(int *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int iStack_14;
  int iStack_10;
  undefined1 uStack_c;
  int *piStack_8;
  
  puStack_1c = &stack0xfffffffc;
  iStack_14 = 0;
  pcStack_20 = thunk_FUN_00402cf8;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  piStack_8 = param_1;
  uVar1 = FUN_004078f0(param_1);
  uVar1 = uVar1 & 0xff;
  if (7 < uVar1 - 3) {
    if (uVar1 == 0xb) {
      in_stack_ffffffd4 = 0x407ba9;
      piVar2 = (int *)FUN_00407984();
      goto LAB_00407bde;
    }
    if (9 < uVar1 - 0xc) {
      iStack_10 = *piStack_8;
      uStack_c = 0;
      piVar2 = &iStack_10;
      in_stack_ffffffd4 = 0;
      FUN_00404784((undefined4 *)PTR_PTR_0040d2f0,&iStack_14);
      piVar2 = (int *)FUN_004075ac((int)&DAT_00405b8c,'\x01',iStack_14,in_stack_ffffffd4,piVar2);
      goto LAB_00407bde;
    }
  }
  piVar2 = FUN_00407570(*(int **)(&DAT_0040d1e8 + uVar1 * 8),'\x01',
                        *(undefined4 **)(&DAT_0040d1ec + uVar1 * 8));
LAB_00407bde:
  uVar3 = FUN_004029d8(piVar2,(int)&DAT_00405b34);
  if (((char)uVar3 != '\0') && (piVar2[3] = (int)piStack_8, *piStack_8 == 0xeefface)) {
    FUN_00403328(piVar2 + 1,(undefined4 *)"C++ Exception");
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_00407c2a;
  FUN_004032d4(&iStack_14);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00407c23 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00407c23-00407c27
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00407c2a @ 00407c2a ==== 
 * signature: undefined FUN_00407c2a(void)
 * body: 00407c2a-00407c30
 */

void FUN_00407c2a(void)

{
  return;
}



/* ==== FUN_00407c4c @ 00407c4c ==== 
 * signature: undefined FUN_00407c4c(void)
 * body: 00407c4c-00407c5b
 */

void FUN_00407c4c(int *param_1,LPCVOID param_2)

{
  FUN_004074f8(param_1,param_2);
  FUN_004032bc(1);
  return;
}



/* ==== FUN_00407c5c @ 00407c5c ==== 
 * signature: undefined __register FUN_00407c5c(void)
 * body: 00407c5c-00407d1c
 */

void FUN_00407c5c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_00402cf8;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00404784((undefined4 *)PTR_PTR_0040d324,(int *)&local_8);
  DAT_0040e5f8 = FUN_00407570((int *)&DAT_00405a80,'\x01',local_8);
  FUN_00404784((undefined4 *)PTR_PTR_0040d3c8,(int *)&local_c);
  DAT_0040e5fc = FUN_00407570((int *)&DAT_00405f08,'\x01',local_c);
  *(code **)PTR_DAT_0040d2f8 = FUN_004077a8;
  *(code **)PTR_DAT_0040d358 = FUN_00407c4c;
  *(undefined **)PTR_DAT_0040d318 = &DAT_004059bc;
  *(code **)PTR_DAT_0040d350 = FUN_00407970;
  *(code **)PTR_DAT_0040d35c = FUN_00407b50;
  *(code **)PTR_DAT_0040d3dc = FUN_004078a8;
  *(code **)PTR_DAT_0040d2ec = FUN_004078c4;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00407d24;
  pcStack_14 = (code *)0x407d1c;
  FUN_004032f8((int *)&local_c,2);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00407d1d ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00407d1d-00407d21
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00407d24 @ 00407d24 ==== 
 * signature: undefined FUN_00407d24(void)
 * body: 00407d24-00407d27
 */

void FUN_00407d24(void)

{
  return;
}



/* ==== FUN_00407d28 @ 00407d28 ==== 
 * signature: undefined __register FUN_00407d28(void)
 * body: 00407d28-00407d92
 */

void FUN_00407d28(void)

{
  *(undefined1 *)(DAT_0040e5f8 + 3) = 1;
  (**(code **)(*DAT_0040e5f8 + -8))();
  DAT_0040e5f8 = (int *)0x0;
  *(undefined1 *)(DAT_0040e5fc + 3) = 1;
  FUN_00402974(DAT_0040e5fc);
  DAT_0040e5fc = (int *)0x0;
  *(undefined4 *)PTR_DAT_0040d2f8 = 0;
  *(undefined4 *)PTR_DAT_0040d358 = 0;
  *(undefined4 *)PTR_DAT_0040d318 = 0;
  *(undefined4 *)PTR_DAT_0040d350 = 0;
  *(undefined4 *)PTR_DAT_0040d35c = 0;
  *(undefined4 *)PTR_DAT_0040d3dc = 0;
  return;
}



/* ==== FUN_00407d94 @ 00407d94 ==== 
 * signature: undefined __register FUN_00407d94(void)
 * body: 00407d94-00407de8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407d94(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_94);
  if (BVar1 != 0) {
    _DAT_0040d0cc = local_94.dwPlatformId;
    _DAT_0040d0d0 = local_94.dwMajorVersion;
    _DAT_0040d0d4 = local_94.dwMinorVersion;
    _DAT_0040d0d8 = local_94.dwBuildNumber;
    FUN_00403504((int *)&DAT_0040d0dc,local_94.szCSDVersion,0x80);
  }
  return;
}



/* ==== FUN_00407dec @ 00407dec ==== 
 * signature: undefined4 __register FUN_00407dec(byte * param_1, int param_2)
 * body: 00407dec-00407e60
 */

undefined4 FUN_00407dec(byte *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if ((param_1 != (byte *)0x0) && (param_1[param_2] != 0)) {
    iVar3 = param_2;
    if (param_2 == 0) {
      if (((byte)(&DAT_0040d0e0)[(int)(uint)*param_1 >> 3] >> (*param_1 & 7) & 1) != 0) {
        uVar2 = 1;
      }
    }
    else {
      do {
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) break;
      } while (((byte)(&DAT_0040d0e0)[(int)(uint)param_1[iVar3] >> 3] >> (param_1[iVar3] & 7) & 1)
               != 0);
      uVar1 = param_2 - iVar3 & 0x80000001;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
      }
      if (uVar1 == 0) {
        uVar2 = 2;
      }
      else if (((byte)(&DAT_0040d0e0)[(int)(uint)param_1[param_2] >> 3] >> (param_1[param_2] & 7) &
               1) != 0) {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}



/* ==== FUN_00407e64 @ 00407e64 ==== 
 * signature: undefined4 __register FUN_00407e64(undefined * param_1, int param_2)
 * body: 00407e64-00407e86
 */

undefined4 FUN_00407e64(undefined *param_1,int param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  uVar1 = 0;
  if (DAT_0040e5b4 != '\0') {
    pbVar2 = FUN_00403670(param_1);
    uVar1 = FUN_00407dec(pbVar2,param_2 + -1);
  }
  return uVar1;
}



/* ==== FUN_00407e88 @ 00407e88 ==== 
 * signature: undefined4 __register FUN_00407e88(byte * param_1, int param_2)
 * body: 00407e88-00407e9c
 */

undefined4 FUN_00407e88(byte *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_0040e5b4 != '\0') {
    uVar1 = FUN_00407dec(param_1,param_2);
  }
  return uVar1;
}



/* ==== FUN_00407ea0 @ 00407ea0 ==== 
 * signature: char * __register FUN_00407ea0(byte * param_1, char param_2)
 * body: 00407ea0-00407ec7
 */

char * FUN_00407ea0(byte *param_1,char param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = FUN_00407ec8(param_1,param_2);
  pcVar3 = pcVar2;
  if (param_2 != '\0') {
    while (pcVar1 = pcVar3, pcVar1 != (char *)0x0) {
      pcVar3 = FUN_00407ec8((byte *)(pcVar1 + 1),param_2);
      pcVar2 = pcVar1;
    }
  }
  return pcVar2;
}



/* ==== FUN_00407ec8 @ 00407ec8 ==== 
 * signature: char * __register FUN_00407ec8(byte * param_1, char param_2)
 * body: 00407ec8-00407f07
 */

char * FUN_00407ec8(byte *param_1,char param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = FUN_004067e0((char *)param_1,param_2);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return (char *)0x0;
    }
    uVar2 = FUN_00407e88(param_1,(int)pcVar1 - (int)param_1);
    if ((char)uVar2 == '\0') break;
    if ((char)uVar2 == '\x01') {
      pcVar1 = pcVar1 + 1;
    }
    pcVar1 = FUN_004067e0(pcVar1 + 1,param_2);
  }
  return pcVar1;
}



/* ==== FUN_00407f08 @ 00407f08 ==== 
 * signature: undefined __register FUN_00407f08(void)
 * body: 00407f08-00407fbd
 */

void FUN_00407f08(void)

{
  LCID LVar1;
  int iVar2;
  char cVar3;
  byte local_28;
  _cpinfo local_24;
  
  DAT_0040e5ac = 0x409;
  DAT_0040e5b0 = 9;
  DAT_0040e5b2 = 1;
  LVar1 = GetThreadLocale();
  if (LVar1 != 0) {
    DAT_0040e5ac = LVar1;
  }
  if ((ushort)LVar1 != 0) {
    DAT_0040e5b0 = (ushort)LVar1 & 0x3ff;
    DAT_0040e5b2 = (undefined2)((LVar1 & 0xffff) >> 10);
  }
  iVar2 = GetSystemMetrics(0x4a);
  DAT_0040e5b5 = iVar2 != 0;
  iVar2 = GetSystemMetrics(0x2a);
  DAT_0040e5b4 = iVar2 != 0;
  if ((bool)DAT_0040e5b4) {
    GetCPInfo(0,&local_24);
    for (iVar2 = 0;
        (iVar2 < 0xc && (local_24.LeadByte[iVar2] != '\0' || local_24.LeadByte[iVar2 + 1] != '\0'));
        iVar2 = iVar2 + 2) {
      local_28 = local_24.LeadByte[iVar2];
      if (local_28 <= local_24.LeadByte[iVar2 + 1]) {
        cVar3 = (local_24.LeadByte[iVar2 + 1] - local_28) + '\x01';
        do {
          (&DAT_0040d0e0)[(int)(uint)local_28 >> 3] =
               (&DAT_0040d0e0)[(int)(uint)local_28 >> 3] | '\x01' << (local_28 & 7);
          local_28 = local_28 + 1;
          cVar3 = cVar3 + -1;
        } while (cVar3 != '\0');
      }
    }
  }
  return;
}



/* ==== FUN_00407fc0 @ 00407fc0 ==== 
 * signature: undefined __register FUN_00407fc0(void)
 * body: 00407fc0-0040828a
 */

void FUN_00407fc0(void)

{
  LCID LVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  undefined4 extraout_ECX_09;
  byte *unaff_EBX;
  undefined4 *in_FS_OFFSET;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  char *local_38;
  code *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  code *local_24;
  byte *pbVar5;
  byte *local_1c;
  code *local_18;
  undefined4 *local_14;
  undefined4 *local_c;
  code *local_8;
  
  local_14 = (undefined4 *)&stack0xfffffffc;
  iVar4 = 8;
  do {
    local_8 = (code *)0x0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_18 = thunk_FUN_00402cf8;
  local_1c = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_1c;
  FUN_00407f08();
  FUN_00406ebc();
  if (DAT_0040e5b4 != '\0') {
    FUN_00407094();
  }
  LVar1 = GetThreadLocale();
  local_24 = (code *)0x40800f;
  FUN_00406e0c(LVar1,0x14,(undefined4 *)0x0,(int *)&local_14);
  FUN_00403328((int *)&DAT_0040e4ec,local_14);
  local_24 = (code *)0x408031;
  FUN_00406e0c(LVar1,0x1b,(undefined4 *)&DAT_004082a0,(int *)&local_18);
  uVar2 = FUN_0040652c((byte *)local_18,0,extraout_ECX);
  DAT_0040e4f0 = (undefined1)uVar2;
  local_24 = (code *)0x408055;
  FUN_00406e0c(LVar1,0x1c,(undefined4 *)&DAT_004082a0,(int *)&local_1c);
  uVar2 = FUN_0040652c(local_1c,0,extraout_ECX_00);
  DAT_0040e4f1 = (undefined1)uVar2;
  uVar3 = FUN_00406e58(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_0040e4f2 = (undefined1)uVar3;
  uVar3 = FUN_00406e58(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_0040e4f3 = (undefined1)uVar3;
  pbVar5 = &stack0xffffffe0;
  local_24 = (code *)0x40809f;
  FUN_00406e0c(LVar1,0x19,(undefined4 *)&DAT_004082a0,(int *)pbVar5);
  uVar2 = FUN_0040652c(pbVar5,0,extraout_ECX_03);
  DAT_0040e4f4 = (undefined1)uVar2;
  uVar3 = FUN_00406e58(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_0040e4f5 = (undefined1)uVar3;
  local_24 = (code *)0x4080d6;
  FUN_00406e0c(LVar1,0x1f,(undefined4 *)"m/d/yy",(int *)&local_28);
  FUN_00407144(local_28,(int *)&local_24);
  FUN_00403328((int *)&DAT_0040e4f8,(undefined4 *)local_24);
  local_24 = (code *)0x408103;
  FUN_00406e0c(LVar1,0x20,(undefined4 *)"mmmm d, yyyy",(int *)&local_30);
  FUN_00407144(local_30,(int *)&local_2c);
  FUN_00403328((int *)&DAT_0040e4fc,local_2c);
  uVar3 = FUN_00406e58(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_0040e500 = (undefined1)uVar3;
  local_24 = (code *)0x408143;
  FUN_00406e0c(LVar1,0x28,(undefined4 *)&DAT_004082d4,(int *)&local_34);
  FUN_00403328((int *)&DAT_0040e504,(undefined4 *)local_34);
  local_24 = (code *)0x408165;
  FUN_00406e0c(LVar1,0x29,(undefined4 *)&DAT_004082e0,(int *)&local_38);
  FUN_00403328((int *)&DAT_0040e508,(undefined4 *)local_38);
  FUN_004032d4((int *)&local_c);
  FUN_004032d4((int *)&stack0xfffffff0);
  local_24 = (code *)0x408197;
  FUN_00406e0c(LVar1,0x25,(undefined4 *)&DAT_004082a0,(int *)&local_3c);
  iVar4 = FUN_0040652c(local_3c,0,extraout_ECX_06);
  if (iVar4 == 0) {
    FUN_0040336c((int *)&local_8,0x4082ec);
  }
  else {
    FUN_0040336c((int *)&local_8,0x4082f8);
  }
  local_24 = (code *)0x4081d6;
  FUN_00406e0c(LVar1,0x23,(undefined4 *)&DAT_004082a0,(int *)&local_40);
  iVar4 = FUN_0040652c(local_40,0,extraout_ECX_07);
  if (iVar4 == 0) {
    local_24 = (code *)0x4081f9;
    FUN_00406e0c(LVar1,0x1005,(undefined4 *)&DAT_004082a0,(int *)&local_44);
    iVar4 = FUN_0040652c(local_44,0,extraout_ECX_08);
    if (iVar4 == 0) {
      FUN_0040336c((int *)&stack0xfffffff0,0x408304);
    }
    else {
      FUN_0040336c((int *)&local_c,0x408314);
    }
  }
  local_24 = local_8;
  local_28 = (undefined4 *)&DAT_00408324;
  local_30 = (undefined4 *)0x408240;
  FUN_0040357c((int *)&DAT_0040e50c,4);
  local_30 = local_c;
  local_34 = local_8;
  local_38 = ":mm:ss";
  local_40 = (byte *)0x40825d;
  local_3c = unaff_EBX;
  FUN_0040357c((int *)&DAT_0040e510,4);
  local_40 = (byte *)0x40826b;
  uVar3 = FUN_00406e58(LVar1,0xc,CONCAT31((int3)((uint)extraout_ECX_09 >> 8),0x2c));
  DAT_0040e5f0 = (undefined1)uVar3;
  *in_FS_OFFSET = local_3c;
  local_34 = FUN_00408292;
  local_38 = (char *)0x40828a;
  FUN_004032f8((int *)&local_44,0x10);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040828b ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040828b-0040828f
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00408292 @ 00408292 ==== 
 * signature: undefined FUN_00408292(void)
 * body: 00408292-00408296
 */

void FUN_00408292(void)

{
  return;
}



/* ==== FUN_00408338 @ 00408338 ==== 
 * signature: undefined __register FUN_00408338(void)
 * body: 00408338-004083c1
 */

void FUN_00408338(void)

{
  DWORD DVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd0;
  code *pcStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_18;
  DWORD local_14;
  undefined1 local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_18 = 0;
  pcStack_24 = thunk_FUN_00402cf8;
  pcStack_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_28;
  DVar1 = GetLastError();
  if (DVar1 == 0) {
    piVar2 = FUN_0040762c((int *)&DAT_004062fc,'\x01',(undefined4 *)PTR_PTR_0040d34c);
  }
  else {
    local_10 = 0;
    local_14 = DVar1;
    FUN_00406dc0(DVar1,&local_18);
    local_c = local_18;
    local_8 = 0xb;
    in_stack_ffffffd0 = 1;
    piVar2 = (int *)FUN_00407668((int)&DAT_004062fc,'\x01',(undefined4 *)PTR_PTR_0040d300,1,
                                 &local_14);
  }
  piVar2[3] = DVar1;
  FUN_00402d30(piVar2);
  *in_FS_OFFSET = in_stack_ffffffd0;
  pcStack_28 = FUN_004083c9;
  FUN_004032d4(&local_18);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 004083c2 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 004083c2-004083c6
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_004083c9 @ 004083c9 ==== 
 * signature: undefined FUN_004083c9(void)
 * body: 004083c9-004083cd
 */

void FUN_004083c9(void)

{
  return;
}



/* ==== FUN_004083d0 @ 004083d0 ==== 
 * signature: int __register FUN_004083d0(int param_1)
 * body: 004083d0-004083df
 */

int FUN_004083d0(int param_1)

{
  if (param_1 == 0) {
    FUN_00408338();
  }
  return param_1;
}



/* ==== FUN_004083e0 @ 004083e0 ==== 
 * signature: undefined __register FUN_004083e0(void)
 * body: 004083e0-004083fe
 */

void FUN_004083e0(void)

{
  undefined4 *puVar1;
  
  while (puVar1 = DAT_0040d2b0, DAT_0040d2b0 != (undefined4 *)0x0) {
    DAT_0040d2b0 = (undefined4 *)*DAT_0040d2b0;
    FUN_004025a8((int)puVar1);
  }
  return;
}



/* ==== FUN_00408400 @ 00408400 ==== 
 * signature: undefined __register FUN_00408400(void)
 * body: 00408400-00408435
 */

void FUN_00408400(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("kernel32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0040d104 = GetProcAddress(hModule,"GetDiskFreeSpaceExA");
  }
  if (DAT_0040d104 == (FARPROC)0x0) {
    DAT_0040d104 = FUN_0040669c;
  }
  return;
}



/* ==== FUN_0040845c @ 0040845c ==== 
 * signature: int * __register FUN_0040845c(int * param_1, char param_2, undefined4 param_3)
 * body: 0040845c-004084c1
 */

int * FUN_0040845c(int *param_1,char param_2,undefined4 param_3)

{
  HANDLE pvVar1;
  undefined4 extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00402a74((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00402944(param_1,'\0',param_3);
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,-1,-1,(LPCSTR)0x0);
  param_1[7] = (int)pvVar1;
  FUN_004041a4(param_1 + 10,(int)&DAT_00406378,1);
  if (cVar2 != '\0') {
    FUN_00402acc(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}



/* ==== TMultiReadExclusiveWriteSynchronizer.Destroy @ 004084c4 ==== 
 * signature: undefined TMultiReadExclusiveWriteSynchronizer.Destroy(void)
 * body: 004084c4-00408501
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TMultiReadExclusiveWriteSynchronizer_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00402ad4(param_1,param_2);
  FUN_00408540((int)piVar1);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  CloseHandle((HANDLE)piVar1[7]);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 1));
  if ('\0' < (char)extraout_DL) {
    FUN_00402ac4(piVar1);
  }
  return;
}



/* ==== FUN_00408504 @ 00408504 ==== 
 * signature: bool __register FUN_00408504(int param_1)
 * body: 00408504-0040853c
 */

bool FUN_00408504(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  bVar2 = false;
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar3 = FUN_00403ff0(*(int *)(param_1 + 0x28));
    for (iVar4 = 0;
        (iVar4 < iVar3 &&
        ((iVar1 = *(int *)(*(int *)(param_1 + 0x28) + iVar4 * 8), iVar1 == 0 ||
         (iVar1 == *(int *)(param_1 + 0x2c))))); iVar4 = iVar4 + 1) {
    }
    bVar2 = iVar3 <= iVar4;
  }
  return bVar2;
}



/* ==== FUN_00408540 @ 00408540 ==== 
 * signature: undefined __register FUN_00408540(int param_1)
 * body: 00408540-00408588
 */

void FUN_00408540(int param_1)

{
  bool bVar1;
  DWORD DVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  if (*(char *)(param_1 + 0x34) == '\0') {
    DVar2 = GetCurrentThreadId();
    *(DWORD *)(param_1 + 0x2c) = DVar2;
    bVar1 = FUN_00408504(param_1);
    if (!bVar1) {
      WaitForSingleObject(*(HANDLE *)(param_1 + 0x1c),0xffffffff);
    }
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 0x34) = 1;
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return;
}



/* ==== FUN_0040858c @ 0040858c ==== 
 * signature: undefined __register FUN_0040858c(undefined4 * param_1)
 * body: 0040858c-00408599
 */

void FUN_0040858c(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *param_1 = 0;
  FUN_00402974(piVar1);
  return;
}



/* ==== FUN_0040888e @ 0040888e ==== 
 * signature: int __register FUN_0040888e(undefined1 * param_1, undefined4 param_2, char param_3, undefined4 param_4, int param_5, byte param_6)
 * body: 0040888e-0040892e
 */

int FUN_0040888e(undefined1 *param_1,undefined4 param_2,char param_3,undefined4 param_4,int param_5,
                byte param_6)

{
  int iVar1;
  int extraout_ECX;
  uint uVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  ushort local_20 [12];
  undefined1 *local_8;
  
  bVar5 = 0;
  iVar1 = 0x13;
  if (param_3 == '\0') {
    iVar1 = param_5;
    if (param_5 < 2) {
      iVar1 = 2;
    }
    if (0x12 < iVar1) {
      iVar1 = 0x12;
    }
  }
  local_8 = param_1;
  FUN_00408e31(local_20,param_2,param_3);
  puVar4 = local_8;
  if (local_20[0] - 0x7fff < 2) {
    FUN_0040894c();
    puVar3 = &DAT_00408888 + extraout_ECX * 3;
    for (iVar1 = 3; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
      puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
    }
  }
  else {
    uVar2 = (uint)param_6;
    if ((param_6 != 1) && ((4 < param_6 || (iVar1 < (short)local_20[0])))) {
      uVar2 = 0;
    }
    (**(code **)(&DAT_0040892f + uVar2 * 4))();
  }
  return (int)puVar4 - (int)local_8;
}



/* ==== FUN_0040894c @ 0040894c ==== 
 * signature: undefined __register FUN_0040894c(void)
 * body: 0040894c-00408955
 */

void FUN_0040894c(void)

{
  int unaff_EBP;
  undefined1 *unaff_EDI;
  
  if (*(char *)(unaff_EBP + -0x1a) != '\0') {
    *unaff_EDI = 0x2d;
  }
  return;
}



/* ==== FUN_00408e31 @ 00408e31 ==== 
 * signature: undefined __register FUN_00408e31(undefined4 param_1, undefined4 param_2, char param_3)
 * body: 00408e31-00408e57
 */

void FUN_00408e31(undefined4 param_1,undefined4 param_2,char param_3)

{
  if (param_3 == '\0') {
    FUN_00408e58();
  }
  else {
    FUN_00408f5f();
  }
  return;
}



/* ==== FUN_00408e58 @ 00408e58 ==== 
 * signature: undefined __register FUN_00408e58(void)
 * body: 00408e58-00408f5e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408e58(void)

{
  char *pcVar1;
  unkbyte10 Var2;
  byte bVar3;
  undefined2 uVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  undefined2 *unaff_EBX;
  int unaff_EBP;
  float10 *unaff_ESI;
  short *psVar8;
  short *psVar9;
  byte bVar10;
  float10 fVar11;
  
  bVar10 = 0;
  uVar6 = *(ushort *)((int)unaff_ESI + 8);
  uVar5 = uVar6 & 0x7fff;
  if ((uVar6 & 0x7fff) == 0) {
LAB_00408e83:
    uVar6 = 0;
  }
  else {
    if (uVar5 != 0x7fff) {
      fVar11 = *unaff_ESI;
      *(int *)(unaff_EBP + -8) = ((int)((uVar5 - 0x3fff) * 0x4d10) >> 0x10) + 1;
      fVar11 = ABS(fVar11);
      FUN_00404cc0(0x12 - *(int *)(unaff_EBP + -8));
      fVar11 = ROUND(fVar11);
      *(ushort *)(unaff_EBP + -4) =
           (ushort)(_DAT_0040887c < fVar11) << 8 | (ushort)(NAN(_DAT_0040887c) || NAN(fVar11)) << 10
           | (ushort)(_DAT_0040887c == fVar11) << 0xe;
      if ((*(ushort *)(unaff_EBP + -4) & 0x4100) != 0) {
        fVar11 = fVar11 / (float10)10;
        *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
      }
      Var2 = to_bcd(fVar11);
      *(unkbyte10 *)(unaff_EBP + -0x1a) = Var2;
      iVar7 = 9;
      psVar8 = (short *)((int)unaff_EBX + 3);
      do {
        bVar3 = *(byte *)(unaff_EBP + -0x1b + iVar7);
        psVar9 = psVar8 + (uint)bVar10 * -2 + 1;
        *psVar8 = (CONCAT11(bVar3,bVar3 >> 4) & 0xfff) + 0x3030;
        iVar7 = iVar7 + -1;
        psVar8 = psVar9;
      } while (iVar7 != 0);
      *(undefined1 *)psVar9 = 0;
      uVar5 = *(int *)(unaff_EBP + -8) + *(int *)(unaff_EBP + 8);
      if ((int)uVar5 < 0) {
        uVar5 = 0;
        goto LAB_00408e83;
      }
      if (*(uint *)(unaff_EBP + 0xc) <= uVar5) {
        uVar5 = *(uint *)(unaff_EBP + 0xc);
      }
      if (uVar5 < 0x12) {
        if (*(byte *)((int)unaff_EBX + uVar5 + 3) < 0x35) goto LAB_00408f3a;
        do {
          *(undefined1 *)((int)unaff_EBX + uVar5 + 3) = 0;
          if ((int)(uVar5 - 1) < 0) {
            *(undefined2 *)((int)unaff_EBX + 3) = 0x31;
            *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
            break;
          }
          pcVar1 = (char *)((int)unaff_EBX + uVar5 + 2);
          *pcVar1 = *pcVar1 + '\x01';
          iVar7 = uVar5 + 2;
          uVar5 = uVar5 - 1;
        } while (0x39 < *(byte *)((int)unaff_EBX + iVar7));
      }
      else {
        uVar5 = 0x12;
LAB_00408f3a:
        do {
          *(undefined1 *)((int)unaff_EBX + uVar5 + 3) = 0;
          if ((int)(uVar5 - 1) < 0) {
            bVar10 = 0;
            goto LAB_00408f4d;
          }
          iVar7 = uVar5 + 2;
          uVar5 = uVar5 - 1;
        } while (*(char *)((int)unaff_EBX + iVar7) == '0');
      }
      bVar10 = (byte)((ushort)*(undefined2 *)((int)unaff_ESI + 8) >> 8);
LAB_00408f4d:
      uVar4 = (undefined2)*(undefined4 *)(unaff_EBP + -8);
      goto LAB_00408f50;
    }
    if ((((unkuint10)*unaff_ESI & 0x8000000000000000) != 0) &&
       ((*(int *)unaff_ESI != 0 || (*(int *)((int)unaff_ESI + 4) != -0x80000000)))) {
      uVar5 = 0x8000;
      goto LAB_00408e83;
    }
  }
  bVar10 = (byte)(uVar6 >> 8);
  uVar4 = (undefined2)uVar5;
  *(undefined1 *)((int)unaff_EBX + 3) = 0;
LAB_00408f50:
  *unaff_EBX = uVar4;
  *(byte *)(unaff_EBX + 1) = bVar10 >> 7;
  return;
}



/* ==== FUN_00408f5f @ 00408f5f ==== 
 * signature: undefined __register FUN_00408f5f(void)
 * body: 00408f5f-0040902f
 */

void FUN_00408f5f(void)

{
  unkbyte10 Var1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  short *unaff_EBX;
  int unaff_EBP;
  uint *unaff_ESI;
  int iVar11;
  short *psVar12;
  short *psVar13;
  bool bVar14;
  float10 fVar15;
  
  uVar7 = *unaff_ESI;
  uVar10 = unaff_ESI[1];
  if (uVar7 != 0 || uVar10 != 0) {
    if ((int)uVar10 < 0) {
      bVar14 = uVar7 != 0;
      uVar7 = -uVar7;
      uVar10 = -(uint)bVar14 - uVar10;
    }
    iVar8 = 0;
    iVar11 = *(int *)(unaff_EBP + 8);
    if (iVar11 < 0) {
      iVar11 = 0;
    }
    if (3 < iVar11) {
      iVar11 = 4;
      uVar3 = uVar7;
      iVar4 = iVar8;
      do {
        iVar8 = iVar4;
        uVar7 = uVar3;
        bVar14 = 0xde0b6b2 < uVar10;
        uVar2 = uVar10 + 0xf21f494d;
        uVar10 = uVar2 - (uVar7 < 0xa7640000);
        uVar3 = uVar7 + 0x589c0000;
        iVar4 = iVar8 + 1;
      } while (bVar14 && (uVar7 < 0xa7640000) <= uVar2);
      uVar10 = uVar10 + 0xde0b6b3 + (uint)(0x589bffff < uVar7 + 0x589c0000);
    }
    *(uint *)(unaff_EBP + -0x10) = uVar7;
    *(uint *)(unaff_EBP + -0xc) = uVar10;
    fVar15 = (float10)*(longlong *)(unaff_EBP + -0x10);
    if (4 - iVar11 != 0) {
      fVar15 = fVar15 / (float10)(int)(&DAT_00408868)[4 - iVar11];
    }
    Var1 = to_bcd(fVar15);
    *(unkbyte10 *)(unaff_EBP + -0x1a) = Var1;
    psVar12 = (short *)((int)unaff_EBX + 3);
    if (iVar8 != 0) {
      psVar13 = unaff_EBX + 2;
      *(char *)psVar12 = (char)iVar8 + '0';
      iVar8 = 9;
      goto LAB_00408ff3;
    }
    iVar8 = 9;
    do {
      bVar9 = *(byte *)(unaff_EBP + -0x1b + iVar8);
      bVar5 = bVar9 >> 4;
      psVar13 = psVar12;
      if (bVar5 != 0) goto LAB_00408ffc;
      if ((bVar9 & 0xf) != 0) goto LAB_00409003;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  sVar6 = 0;
  bVar9 = 0;
  *(undefined1 *)((int)unaff_EBX + 3) = 0;
LAB_00409029:
  *unaff_EBX = sVar6;
  *(byte *)(unaff_EBX + 1) = bVar9;
  return;
LAB_00409003:
  while( true ) {
    psVar13 = (short *)((int)psVar12 + 1);
    *(byte *)psVar12 = (bVar9 & 0xf) + 0x30;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) break;
LAB_00408ff3:
    bVar9 = *(byte *)(unaff_EBP + -0x1b + iVar8);
    bVar5 = bVar9 >> 4;
LAB_00408ffc:
    psVar12 = (short *)((int)psVar13 + 1);
    *(byte *)psVar13 = bVar5 + 0x30;
  }
  sVar6 = (short)psVar13 - ((short)unaff_EBX + 3 + (short)iVar11);
  do {
    *(char *)psVar13 = '\0';
    psVar13 = (short *)((int)psVar13 + -1);
  } while (*(char *)psVar13 == '0');
  bVar9 = (byte)(unaff_ESI[1] >> 0x1f);
  goto LAB_00409029;
}



/* ==== FUN_00409030 @ 00409030 ==== 
 * signature: undefined FUN_00409030(void)
 * body: 00409030-004090da
 */

undefined4 FUN_00409030(char *param_1,float10 *param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined3 uVar5;
  undefined3 extraout_var;
  uint uVar3;
  int iVar4;
  undefined2 extraout_var_00;
  char *extraout_ECX;
  char *extraout_ECX_00;
  char *pcVar6;
  uint uVar7;
  int extraout_EDX;
  int extraout_EDX_00;
  uint uVar8;
  int extraout_EDX_01;
  ushort in_FPUStatusWord;
  ushort uVar9;
  float10 fVar10;
  
  uVar9 = (in_FPUStatusWord >> 8 & 0x7f) << 8;
  fVar10 = (float10)0;
  FUN_004090db();
  cVar1 = *param_1;
  if ((cVar1 == '+') || (cVar1 == '-')) {
    param_1 = param_1 + 1;
  }
  uVar2 = FUN_004090e6();
  uVar7 = 0;
  uVar5 = (undefined3)((uint)uVar2 >> 8);
  pcVar6 = extraout_ECX;
  if (*param_1 == DAT_0040e4f3) {
    param_1 = param_1 + 1;
    FUN_004090e6();
    uVar7 = -extraout_EDX;
    pcVar6 = extraout_ECX_00;
    uVar5 = extraout_var;
  }
  if (pcVar6 != param_1) {
    uVar3 = CONCAT31(uVar5,*param_1) & 0xffffffdf;
    uVar8 = uVar7;
    if ((char)uVar3 == 'E') {
      param_1 = param_1 + 1;
      FUN_00409102();
      uVar8 = extraout_EDX_00 + uVar7;
      uVar3 = uVar7;
    }
    FUN_004090db(uVar3,uVar8);
    if (*param_1 == '\0') {
      iVar4 = extraout_EDX_01;
      if (param_3 == '\x01') {
        iVar4 = extraout_EDX_01 + 4;
      }
      FUN_00404cc0(iVar4);
      if (cVar1 == '-') {
        fVar10 = -fVar10;
      }
      if (param_3 == '\0') {
        *param_2 = fVar10;
      }
      else {
        *(longlong *)param_2 = (longlong)ROUND(fVar10);
      }
      if ((uVar9 & 9) == 0) {
        return CONCAT31((int3)(CONCAT22(extraout_var_00,uVar9) >> 8),1);
      }
    }
  }
  return 0;
}



/* ==== FUN_004090db @ 004090db ==== 
 * signature: undefined FUN_004090db(void)
 * body: 004090db-004090e5
 */

void FUN_004090db(void)

{
  char cVar1;
  char *unaff_ESI;
  
  do {
    cVar1 = *unaff_ESI;
    if (cVar1 == '\0') {
      return;
    }
    unaff_ESI = unaff_ESI + 1;
  } while (cVar1 == ' ');
  return;
}



/* ==== FUN_004090e6 @ 004090e6 ==== 
 * signature: undefined FUN_004090e6(void)
 * body: 004090e6-00409101
 */

void FUN_004090e6(void)

{
  int unaff_EBP;
  char *unaff_ESI;
  
  while( true ) {
    if ((byte)(*unaff_ESI - 0x3aU) < 0xf6) break;
    *(uint *)(unaff_EBP + -4) = (uint)(byte)(*unaff_ESI - 0x30);
    unaff_ESI = unaff_ESI + 1;
  }
  return;
}



/* ==== FUN_00409102 @ 00409102 ==== 
 * signature: undefined FUN_00409102(void)
 * body: 00409102-00409130
 */

void FUN_00409102(void)

{
  char cVar1;
  uint uVar2;
  char *unaff_ESI;
  
  uVar2 = 0;
  if ((*unaff_ESI == '+') || (*unaff_ESI == '-')) {
    unaff_ESI = unaff_ESI + 1;
  }
  do {
    cVar1 = *unaff_ESI;
    if ((byte)(cVar1 - 0x3aU) < 0xf6) {
      return;
    }
    unaff_ESI = unaff_ESI + 1;
    uVar2 = uVar2 * 10 + (uint)(byte)(cVar1 - 0x30);
  } while (uVar2 < 500);
  return;
}



/* ==== unit_004_finalization @ 00409134 ==== 
 * signature: undefined unit_004_finalization(void)
 * body: 00409134-00409269
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_004_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0040e5f4 = _DAT_0040e5f4 + 1;
  if (_DAT_0040e5f4 == 0) {
    FUN_0040858c((undefined4 *)&DAT_0040e600);
    FUN_004083e0();
    FUN_00407d28();
    FUN_004037ec((VARIANTARG *)&PTR_DAT_0040d200,"\x0e\nTExceptRec\b",0x16);
    FUN_004037ec((VARIANTARG *)&DAT_0040d1c8,"\x0e\tTErrorRec\b",7);
    FUN_004032d4((int *)&PTR_DAT_0040d100);
    FUN_004037ec((VARIANTARG *)&DAT_0040e5b8,"\n\x06StringX\x10@",7);
    FUN_004037ec((VARIANTARG *)&DAT_0040e590,"\n\x06StringX\x10@",7);
    FUN_004037ec((VARIANTARG *)&DAT_0040e574,"\n\x06StringX\x10@",7);
    FUN_004037ec((VARIANTARG *)&DAT_0040e544,"\n\x06StringX\x10@",0xc);
    FUN_004037ec((VARIANTARG *)&DAT_0040e514,"\n\x06StringX\x10@",0xc);
    FUN_004032d4((int *)&DAT_0040e510);
    FUN_004032d4((int *)&DAT_0040e50c);
    FUN_004032d4((int *)&DAT_0040e508);
    FUN_004032d4((int *)&DAT_0040e504);
    FUN_004032d4((int *)&DAT_0040e4fc);
    FUN_004032d4((int *)&DAT_0040e4f8);
    FUN_004032d4((int *)&DAT_0040e4ec);
    FUN_004032d4((int *)&DAT_0040d0dc);
    FUN_004032d4((int *)&DAT_0040d0c8);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040926a ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040926a-0040926e
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00409271 @ 00409271 ==== 
 * signature: undefined FUN_00409271(void)
 * body: 00409271-00409272
 */

void FUN_00409271(void)

{
  return;
}



/* ==== unit_004_initialization @ 00409274 ==== 
 * signature: undefined __register unit_004_initialization(void)
 * body: 00409274-004092db
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_004_initialization(void)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar1 = _DAT_0040e5f4 == 0;
  _DAT_0040e5f4 = _DAT_0040e5f4 + -1;
  if (bVar1) {
    FUN_004030dc((int *)&DAT_0040859c);
    FUN_004030f8((int *)&DAT_00408688);
    if (DAT_0040e4c9 != '\0') {
      FUN_00403328((int *)&PTR_DAT_0040d100,(undefined4 *)&DAT_004092f0);
    }
    FUN_00407c5c();
    FUN_00407fc0();
    FUN_00407d94();
    FUN_00408400();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 004092dc ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 004092dc-004092e0
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_004092e3 @ 004092e3 ==== 
 * signature: undefined FUN_004092e3(void)
 * body: 004092e3-004092e4
 */

void FUN_004092e3(void)

{
  return;
}



/* ==== SHELL32.DLL::ShellExecuteA @ 004092f4 ==== 
 * signature: HINSTANCE __stdcall ShellExecuteA(HWND hwnd, LPCSTR lpOperation, LPCSTR lpFile, LPCSTR lpParameters, LPCSTR lpDirectory, INT nShowCmd)
 * body: 004092f4-004092f9
 * thunk to: SHELL32.DLL::ShellExecuteA
 */

HINSTANCE __stdcall
ShellExecuteA(HWND hwnd,LPCSTR lpOperation,LPCSTR lpFile,LPCSTR lpParameters,LPCSTR lpDirectory,
             INT nShowCmd)

{
  HINSTANCE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004092f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = ShellExecuteA(hwnd,lpOperation,lpFile,lpParameters,lpDirectory,nShowCmd);
  return pHVar1;
}



/* ==== unit_005_finalization @ 004092fc ==== 
 * signature: undefined unit_005_finalization(void)
 * body: 004092fc-00409320
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_005_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0040e604 = _DAT_0040e604 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00409321 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00409321-00409325
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00409328 @ 00409328 ==== 
 * signature: undefined FUN_00409328(void)
 * body: 00409328-00409329
 */

void FUN_00409328(void)

{
  return;
}



/* ==== unit_005_initialization @ 0040932c ==== 
 * signature: undefined unit_005_initialization(void)
 * body: 0040932c-00409333
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_005_initialization(void)

{
  _DAT_0040e604 = _DAT_0040e604 + -1;
  return;
}



/* ==== unit_006_finalization @ 00409334 ==== 
 * signature: undefined unit_006_finalization(void)
 * body: 00409334-00409358
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_006_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0040e608 = _DAT_0040e608 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00409359 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00409359-0040935d
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00409360 @ 00409360 ==== 
 * signature: undefined FUN_00409360(void)
 * body: 00409360-00409361
 */

void FUN_00409360(void)

{
  return;
}



/* ==== unit_006_initialization @ 00409364 ==== 
 * signature: undefined unit_006_initialization(void)
 * body: 00409364-0040936b
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_006_initialization(void)

{
  _DAT_0040e608 = _DAT_0040e608 + -1;
  return;
}



/* ==== unit_007_finalization @ 0040936c ==== 
 * signature: undefined unit_007_finalization(void)
 * body: 0040936c-00409390
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_007_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0040e60c = _DAT_0040e60c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00409391 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00409391-00409395
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00409398 @ 00409398 ==== 
 * signature: undefined FUN_00409398(void)
 * body: 00409398-00409399
 */

void FUN_00409398(void)

{
  return;
}



/* ==== unit_007_initialization @ 0040939c ==== 
 * signature: undefined unit_007_initialization(void)
 * body: 0040939c-004093a3
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_007_initialization(void)

{
  _DAT_0040e60c = _DAT_0040e60c + -1;
  return;
}



/* ==== FUN_004093f4 @ 004093f4 ==== 
 * signature: undefined FUN_004093f4(void)
 * body: 004093f4-00409420
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004093f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  *(char *)(unaff_EBX + 0x550000ff) = *(char *)(unaff_EBX + 0x550000ff) + (char)((uint)param_3 >> 8)
  ;
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_0040e610 = _DAT_0040e610 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00409421 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00409421-00409425
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00409428 @ 00409428 ==== 
 * signature: undefined FUN_00409428(void)
 * body: 00409428-00409429
 */

void FUN_00409428(void)

{
  return;
}



/* ==== unit_008_initialization @ 0040942c ==== 
 * signature: undefined unit_008_initialization(void)
 * body: 0040942c-00409433
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_008_initialization(void)

{
  _DAT_0040e610 = _DAT_0040e610 + -1;
  return;
}



/* ==== unit_009_finalization @ 00409460 ==== 
 * signature: undefined unit_009_finalization(void)
 * body: 00409460-004094a5
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_009_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0040e614 = _DAT_0040e614 + 1;
  if (_DAT_0040e614 == 0) {
    FUN_004032d4((int *)&PTR_DAT_0040d2bc);
    FUN_004037ec((VARIANTARG *)&PTR_s_False_0040d2b4,"\n\x06StringX\x10@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 004094a6 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 004094a6-004094aa
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_004094ad @ 004094ad ==== 
 * signature: undefined FUN_004094ad(void)
 * body: 004094ad-004094ae
 */

void FUN_004094ad(void)

{
  return;
}



/* ==== unit_009_initialization @ 004094b0 ==== 
 * signature: undefined unit_009_initialization(void)
 * body: 004094b0-004094b7
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_009_initialization(void)

{
  _DAT_0040e614 = _DAT_0040e614 + -1;
  return;
}



/* ==== FUN_00409c54 @ 00409c54 ==== 
 * signature: undefined FUN_00409c54(void)
 * body: 00409c54-00409c6f
 */

void FUN_00409c54(int param_1,undefined4 param_2,char param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  LPCVOID pvVar6;
  undefined4 unaff_EBX;
  int iVar7;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  char in_CF;
  _MEMORY_BASIC_INFORMATION *p_Var8;
  SIZE_T SVar9;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  char *pcStack_28;
  _MEMORY_BASIC_INFORMATION _Stack_24;
  int iStack_8;
  
  pcVar1 = (char *)(param_1 * 3 + 0x40b3ec00);
  *pcVar1 = (*pcVar1 - (char)((uint)param_2 >> 8)) - in_CF;
  iVar4 = CONCAT22((short)((uint)param_1 >> 0x10),
                   CONCAT11((char)((uint)param_1 >> 8) + (char)((uint)unaff_EBX >> 8),(char)param_1)
                  );
  pcStack_28 = (char *)CONCAT31((int3)((uint)unaff_EBX >> 8),0x40);
  (&stack0x00000000)[unaff_ESI * 4] = (&stack0x00000000)[unaff_ESI * 4] + param_3;
  *pcStack_28 = *pcStack_28 + param_3;
  iStack_2c = unaff_ESI + 1;
  iStack_8 = *(int *)(unaff_EBP + 0x53) * 0x61657274;
  puStack_30 = unaff_EDI + 1;
  uVar2 = in((short)param_2);
  *unaff_EDI = uVar2;
  pcStack_34 = (code *)0x409c85;
  piVar5 = (int *)FUN_0040a03c(DAT_0040e620);
  pcStack_38 = thunk_FUN_00402cf8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  iVar7 = piVar5[2] + -1;
  pcStack_34 = (code *)&iStack_8;
  pcVar3 = (code *)&iStack_8;
  if (-1 < iVar7) {
    do {
      SVar9 = 0x1c;
      p_Var8 = &_Stack_24;
      pvVar6 = (LPCVOID)FUN_00409e60(piVar5,iVar7);
      VirtualQuery(pvVar6,p_Var8,SVar9);
      if ((iVar4 == -1) || ((PVOID)(iVar4 + 1) == _Stack_24.AllocationBase)) {
        FUN_00409d70(piVar5,iVar7);
      }
      iVar7 = iVar7 + -1;
      pcVar3 = pcStack_34;
    } while (iVar7 != -1);
  }
  pcStack_34 = pcVar3;
  iVar7 = (**(code **)(*DAT_0040e624 + 0x14))();
  iVar7 = iVar7 + -1;
  if (-1 < iVar7) {
    do {
      SVar9 = 0x1c;
      p_Var8 = &_Stack_24;
      pvVar6 = (LPCVOID)(**(code **)(*DAT_0040e624 + 0x18))(DAT_0040e624,iVar7);
      VirtualQuery(pvVar6,p_Var8,SVar9);
      if ((iVar4 == -1) || ((PVOID)(iVar4 + 1) == _Stack_24.AllocationBase)) {
        (**(code **)(*DAT_0040e624 + 0x44))(DAT_0040e624,iVar7);
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != -1);
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_00409d2f;
  pcStack_38 = (code *)0x409d27;
  FUN_0040a050(DAT_0040e620);
  return;
}



/* ==== FUN_00409c70 @ 00409c70 ==== 
 * signature: undefined __register FUN_00409c70(PVOID param_1)
 * body: 00409c70-00409d27
 */

void FUN_00409c70(PVOID param_1)

{
  code *pcVar1;
  int *piVar2;
  LPCVOID pvVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  _MEMORY_BASIC_INFORMATION *p_Var5;
  SIZE_T SVar6;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  _MEMORY_BASIC_INFORMATION local_20;
  
  pcStack_30 = (code *)0x409c85;
  piVar2 = (int *)FUN_0040a03c(DAT_0040e620);
  pcStack_34 = thunk_FUN_00402cf8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  iVar4 = piVar2[2] + -1;
  pcStack_30 = (code *)&stack0xfffffffc;
  pcVar1 = (code *)&stack0xfffffffc;
  if (-1 < iVar4) {
    do {
      SVar6 = 0x1c;
      p_Var5 = &local_20;
      pvVar3 = (LPCVOID)FUN_00409e60(piVar2,iVar4);
      VirtualQuery(pvVar3,p_Var5,SVar6);
      if ((param_1 == (PVOID)0x0) || (param_1 == local_20.AllocationBase)) {
        FUN_00409d70(piVar2,iVar4);
      }
      iVar4 = iVar4 + -1;
      pcVar1 = pcStack_30;
    } while (iVar4 != -1);
  }
  pcStack_30 = pcVar1;
  iVar4 = (**(code **)(*DAT_0040e624 + 0x14))();
  iVar4 = iVar4 + -1;
  if (-1 < iVar4) {
    do {
      SVar6 = 0x1c;
      p_Var5 = &local_20;
      pvVar3 = (LPCVOID)(**(code **)(*DAT_0040e624 + 0x18))(DAT_0040e624,iVar4);
      VirtualQuery(pvVar3,p_Var5,SVar6);
      if ((param_1 == (PVOID)0x0) || (param_1 == local_20.AllocationBase)) {
        (**(code **)(*DAT_0040e624 + 0x44))(DAT_0040e624,iVar4);
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_00409d2f;
  pcStack_34 = (code *)0x409d27;
  FUN_0040a050(DAT_0040e620);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00409d28 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00409d28-00409d2c
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00409d2f @ 00409d2f ==== 
 * signature: undefined FUN_00409d2f(void)
 * body: 00409d2f-00409d35
 */

void FUN_00409d2f(void)

{
  return;
}



/* ==== TList.Destroy @ 00409d38 ==== 
 * signature: undefined TList.Destroy(void)
 * body: 00409d38-00409d57
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_00402ad4(param_1,param_2);
  (**(code **)(*piVar1 + 8))();
  if ('\0' < extraout_DL) {
    FUN_00402ac4(piVar1);
  }
  return;
}



/* ==== TList.vmt_008 @ 00409d58 ==== 
 * signature: undefined __register TList.vmt_008(int * param_1)
 * body: 00409d58-00409d6e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TList_vmt_008(int *param_1)

{
  FUN_00409ef8(param_1,0);
  FUN_00409ebc(param_1,0);
  return;
}



/* ==== FUN_00409d70 @ 00409d70 ==== 
 * signature: undefined __register FUN_00409d70(int * param_1, int param_2)
 * body: 00409d70-00409dcf
 */

void FUN_00409d70(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 < 0) || (param_1[2] <= param_2)) {
    FUN_00409e0c(*param_1,(undefined4 *)PTR_PTR_0040d408,param_2);
  }
  iVar1 = FUN_00409e60(param_1,param_2);
  param_1[2] = param_1[2] + -1;
  if (param_2 < param_1[2]) {
    FUN_0040269c((undefined4 *)(param_1[1] + 4 + param_2 * 4),
                 (undefined4 *)(param_1[1] + param_2 * 4),(param_1[2] - param_2) * 4);
  }
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 4))(param_1,iVar1,2);
  }
  return;
}



/* ==== FUN_00409dd0 @ 00409dd0 ==== 
 * signature: undefined4 __register FUN_00409dd0(void)
 * body: 00409dd0-00409dd3
 */

undefined4 FUN_00409dd0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 4);
}



/* ==== TList.vmt_00c @ 00409dd4 ==== 
 * signature: undefined __register TList.vmt_00c(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00409dd4-00409e05
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TList_vmt_00c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined1 local_c;
  
  FUN_00409dd0();
  local_c = 0;
  local_10 = param_3;
  uVar1 = FUN_004075ac((int)&DAT_0040971c,'\x01',param_2,0,&local_10);
  FUN_00402d30(uVar1);
  return;
}



/* ==== FUN_00409e0c @ 00409e0c ==== 
 * signature: undefined __register FUN_00409e0c(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00409e0c-00409e53
 */

void FUN_00409e0c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_00402cf8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00404784(param_2,&local_8);
  TList_vmt_00c(&PTR_TList_vmt_000_004097d4,local_8,param_3);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00409e5b;
  pcStack_18 = (code *)0x409e53;
  FUN_004032d4(&local_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 00409e54 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 00409e54-00409e58
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_00409e5b @ 00409e5b ==== 
 * signature: undefined FUN_00409e5b(void)
 * body: 00409e5b-00409e5f
 */

void FUN_00409e5b(void)

{
  return;
}



/* ==== FUN_00409e60 @ 00409e60 ==== 
 * signature: undefined4 __register FUN_00409e60(undefined4 * param_1, int param_2)
 * body: 00409e60-00409e86
 */

undefined4 FUN_00409e60(undefined4 *param_1,int param_2)

{
  if ((param_2 < 0) || ((int)param_1[2] <= param_2)) {
    FUN_00409e0c(*param_1,(undefined4 *)PTR_PTR_0040d408,param_2);
  }
  return *(undefined4 *)(param_1[1] + param_2 * 4);
}



/* ==== TList.vmt_000 @ 00409e88 ==== 
 * signature: undefined TList.vmt_000(void)
 * body: 00409e88-00409eb8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TList_vmt_000(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[3];
  if (iVar1 < 0x41) {
    if (iVar1 < 9) {
      iVar2 = 4;
    }
    else {
      iVar2 = 0x10;
    }
  }
  else {
    iVar2 = iVar1;
    if (iVar1 < 0) {
      iVar2 = iVar1 + 3;
    }
    iVar2 = iVar2 >> 2;
  }
  FUN_00409ebc(param_1,iVar2 + iVar1);
  return;
}



/* ==== FUN_00409ebc @ 00409ebc ==== 
 * signature: undefined __register FUN_00409ebc(undefined4 * param_1, int param_2)
 * body: 00409ebc-00409ef5
 */

void FUN_00409ebc(undefined4 *param_1,int param_2)

{
  if ((param_2 < (int)param_1[2]) || (0x7ffffff < param_2)) {
    FUN_00409e0c(*param_1,(undefined4 *)PTR_PTR_0040d3b8,param_2);
  }
  if (param_2 != param_1[3]) {
    FUN_004025c0(param_1 + 1,param_2 << 2);
    param_1[3] = param_2;
  }
  return;
}



/* ==== FUN_00409ef8 @ 00409ef8 ==== 
 * signature: undefined __register FUN_00409ef8(int * param_1, int param_2)
 * body: 00409ef8-00409f67
 */

void FUN_00409ef8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 < 0) || (0x7ffffff < param_2)) {
    FUN_00409e0c(*param_1,(undefined4 *)PTR_PTR_0040d388,param_2);
  }
  if (param_1[3] < param_2) {
    FUN_00409ebc(param_1,param_2);
  }
  iVar1 = param_1[2];
  if (iVar1 < param_2) {
    FUN_004026f8((undefined4 *)(param_1[1] + iVar1 * 4),(param_2 - iVar1) * 4,0);
  }
  else {
    iVar1 = iVar1 + -1;
    if (param_2 - iVar1 == 0 || param_2 < iVar1) {
      iVar2 = (param_2 - iVar1) + -1;
      do {
        FUN_00409d70(param_1,iVar1);
        iVar1 = iVar1 + -1;
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0);
    }
  }
  param_1[2] = param_2;
  return;
}



/* ==== TList.vmt_004 @ 00409f68 ==== 
 * signature: undefined TList.vmt_004(void)
 * body: 00409f68-00409f68
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TList_vmt_004(void)

{
  return;
}



/* ==== FUN_00409f6c @ 00409f6c ==== 
 * signature: int * __register FUN_00409f6c(int * param_1, char param_2, undefined4 param_3)
 * body: 00409f6c-00409fbc
 */

int * FUN_00409f6c(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00402a74((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00402944(param_1,'\0',param_3);
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  iVar1 = FUN_00402944((int *)&PTR_TList_vmt_000_004097d4,'\x01',extraout_ECX_00);
  param_1[1] = iVar1;
  *(undefined1 *)(param_1 + 8) = 0;
  if (cVar2 != '\0') {
    FUN_00402acc(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}



/* ==== TThreadList.Destroy @ 00409fc0 ==== 
 * signature: undefined TThreadList.Destroy(void)
 * body: 00409fc0-0040a021
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TThreadList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  piVar1 = FUN_00402ad4(param_1,param_2);
  FUN_0040a03c((int)piVar1);
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_00402974((int *)piVar1[1]);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  *in_FS_OFFSET = uStackY_18;
  FUN_0040a050((int)piVar1);
  uStackY_18 = 0x40a021;
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040a022 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040a022-0040a026
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040a029 @ 0040a029 ==== 
 * signature: undefined FUN_0040a029(void)
 * body: 0040a029-0040a03a
 */

void FUN_0040a029(void)

{
  int unaff_EBP;
  
  if ('\0' < *(char *)(unaff_EBP + -5)) {
    FUN_00402ac4(*(int **)(unaff_EBP + -4));
  }
  return;
}



/* ==== FUN_0040a03c @ 0040a03c ==== 
 * signature: undefined4 __register FUN_0040a03c(int param_1)
 * body: 0040a03c-0040a04c
 */

undefined4 FUN_0040a03c(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return *(undefined4 *)(param_1 + 4);
}



/* ==== FUN_0040a050 @ 0040a050 ==== 
 * signature: undefined __register FUN_0040a050(int param_1)
 * body: 0040a050-0040a059
 */

void FUN_0040a050(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return;
}



/* ==== TPersistent.Destroy @ 0040a05c ==== 
 * signature: undefined __register TPersistent.Destroy(int * param_1, char param_2)
 * body: 0040a05c-0040a087
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TPersistent_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00402ad4(param_1,param_2);
  FUN_0040b5c4((int)piVar1);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_00402ac4(piVar1);
  }
  return;
}



/* ==== TPersistent.vmt_008 @ 0040a088 ==== 
 * signature: undefined __register TPersistent.vmt_008(int * param_1, undefined4 * param_2)
 * body: 0040a088-0040a099
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPersistent_vmt_008(int *param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2,param_1);
    return;
  }
  FUN_0040a09c(param_1,(int *)0x0);
  return;
}



/* ==== FUN_0040a09c @ 0040a09c ==== 
 * signature: undefined __register FUN_0040a09c(int * param_1, int * param_2)
 * body: 0040a09c-0040a151
 */

void FUN_0040a09c(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  code *pcStack_12c;
  code *pcStack_128;
  undefined1 *puStack_124;
  int local_118;
  undefined1 local_114;
  byte *local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_124 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_128 = thunk_FUN_00402cf8;
  pcStack_12c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_12c;
  if (param_2 == (int *)0x0) {
    FUN_0040336c(&local_8,0x40a168);
  }
  else {
    puStack_124 = &stack0xfffffffc;
    FUN_004028f4(*param_2,local_108);
    FUN_004034f8(&local_8,local_108);
  }
  local_118 = local_8;
  local_114 = 0xb;
  FUN_004028f4(*param_1,local_108);
  local_110 = local_108;
  local_10c = 4;
  uVar2 = 1;
  uVar1 = FUN_00407668((int)&DAT_00405fc0,'\x01',(undefined4 *)PTR_PTR_0040d390,1,&local_118);
  FUN_00402d30(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_12c = FUN_0040a159;
  FUN_004032d4(&local_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040a152 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040a152-0040a156
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040a159 @ 0040a159 ==== 
 * signature: undefined FUN_0040a159(void)
 * body: 0040a159-0040a15e
 */

void FUN_0040a159(void)

{
  return;
}



/* ==== TPersistent.vmt_000 @ 0040a16c ==== 
 * signature: undefined TPersistent.vmt_000(void)
 * body: 0040a16c-0040a172
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPersistent_vmt_000(int *param_1,int *param_2)

{
  FUN_0040a09c(param_2,param_1);
  return;
}



/* ==== TPersistent.vmt_004 @ 0040a174 ==== 
 * signature: undefined TPersistent.vmt_004(void)
 * body: 0040a174-0040a174
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPersistent_vmt_004(void)

{
  return;
}



/* ==== TPersistent.dyn_fffe @ 0040a178 ==== 
 * signature: undefined TPersistent.dyn_fffe(void)
 * body: 0040a178-0040a20c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TPersistent_dyn_fffe(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *in_FS_OFFSET;
  int iStack_120;
  undefined *puStack_11c;
  undefined1 *puStack_118;
  byte abStack_108 [256];
  int iStack_8;
  
  puStack_118 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_11c = &UNK_0040a20d;
  iStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_120;
  FUN_004028f4(*param_1,abStack_108);
  FUN_004034f8(param_2,abStack_108);
  iVar1 = FUN_00402a20(param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_00402a20(param_1);
    FUN_00402a20(uVar2,&iStack_8);
    if (iStack_8 != 0) {
      iStack_120 = *param_2;
      FUN_0040357c(param_2,3);
    }
  }
  *in_FS_OFFSET = iStack_120;
  puStack_118 = &UNK_0040a214;
  puStack_11c = (undefined *)0x40a20c;
  FUN_004032d4(&iStack_8);
  return;
}



/* ==== TPersistent.dyn_ffff @ 0040a228 ==== 
 * signature: undefined TPersistent.dyn_ffff(void)
 * body: 0040a228-0040a22a
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

undefined4 TPersistent_dyn_ffff(void)

{
  return 0;
}



/* ==== TStrings.Destroy @ 0040a22c ==== 
 * signature: undefined __register TStrings.Destroy(int * param_1, char param_2)
 * body: 0040a22c-0040a259
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TStrings_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00402ad4(param_1,param_2);
  FUN_0040ac04((int)piVar1,(int *)0x0);
  TPersistent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_00402ac4(piVar1);
  }
  return;
}



/* ==== TStrings.vmt_034 @ 0040a25c ==== 
 * signature: undefined TStrings.vmt_034(void)
 * body: 0040a25c-0040a27c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TStrings_vmt_034(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x14))();
  (**(code **)(*param_1 + 0x54))(param_1,uVar1,param_2);
  return uVar1;
}



/* ==== TStrings.vmt_038 @ 0040a280 ==== 
 * signature: undefined TStrings.vmt_038(void)
 * body: 0040a280-0040a2a0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TStrings_vmt_038(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x34))();
  (**(code **)(*param_1 + 0x24))(param_1,uVar1,param_3);
  return uVar1;
}



/* ==== TStrings.vmt_03c @ 0040a2a4 ==== 
 * signature: undefined TStrings.vmt_03c(void)
 * body: 0040a2a4-0040a32d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_03c(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_20 = &stack0xfffffffc;
  uStack_10 = 0;
  pcStack_24 = thunk_FUN_00402cf8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_2c = (code *)0x40a2ce;
  piStack_c = param_2;
  piStack_8 = param_1;
  FUN_0040a3cc(param_1);
  pcStack_30 = thunk_FUN_00402cf8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  iVar2 = (**(code **)(*piStack_c + 0x14))();
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      (**(code **)(*piStack_c + 0xc))(piStack_c,iVar4,&uStack_10);
      uVar1 = uStack_10;
      uVar3 = (**(code **)(*piStack_c + 0x18))(piStack_c,iVar4);
      (**(code **)(*piStack_8 + 0x38))(piStack_8,uVar1,uVar3);
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040a335;
  pcStack_30 = (code *)0x40a32d;
  FUN_0040a488(piStack_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040a32e ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040a32e-0040a332
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040a335 @ 0040a335 ==== 
 * signature: undefined FUN_0040a335(void)
 * body: 0040a335-0040a34a
 */

void FUN_0040a335(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040a352;
  uStack00000004 = 0x40a34a;
  FUN_004032d4((int *)(unaff_EBP + -0xc));
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040a34b ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040a34b-0040a34f
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040a352 @ 0040a352 ==== 
 * signature: undefined FUN_0040a352(void)
 * body: 0040a352-0040a358
 */

void FUN_0040a352(void)

{
  return;
}



/* ==== TStrings.vmt_008 @ 0040a35c ==== 
 * signature: undefined TStrings.vmt_008(void)
 * body: 0040a35c-0040a3b4;0040a3bc-0040a3c9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x40a373;
  uVar1 = FUN_004029d8(param_2,(int)&PTR_TPersistent_vmt_000_00409960);
  if ((char)uVar1 != '\0') {
    puStack_10 = (undefined1 *)0x40a37f;
    FUN_0040a3cc(param_1);
    pcStack_14 = thunk_FUN_00402cf8;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x40))();
    (**(code **)(*param_1 + 0x3c))(param_1,param_2);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x40a3c6;
    pcStack_14 = (code *)0x40a3b4;
    FUN_0040a488(param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x40a3c6;
  TPersistent_vmt_008(param_1,param_2);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040a3b5 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040a3b5-0040a3b9
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040a3cc @ 0040a3cc ==== 
 * signature: undefined __register FUN_0040a3cc(int * param_1)
 * body: 0040a3cc-0040a3e2
 */

void FUN_0040a3cc(int *param_1)

{
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,1);
  }
  param_1[1] = param_1[1] + 1;
  return;
}



/* ==== FUN_0040a3e4 @ 0040a3e4 ==== 
 * signature: byte __register FUN_0040a3e4(void)
 * body: 0040a3e4-0040a438
 */

byte FUN_0040a3e4(void)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int in_stack_00000004;
  
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x20);
  if (piVar1 == (int *)0x0) {
    iVar4 = (**(code **)(**(int **)(in_stack_00000004 + -8) + 0x14))();
    bVar2 = 0 < iVar4;
  }
  else {
    bVar2 = 1;
    uVar3 = FUN_004029d8(piVar1,(int)&PTR_TPersistent_vmt_000_00409960);
    if ((char)uVar3 != '\0') {
      bVar2 = FUN_0040a49c(*(int **)(in_stack_00000004 + -8),piVar1);
      bVar2 = bVar2 ^ 1;
    }
  }
  return bVar2;
}



/* ==== TStrings.vmt_004 @ 0040a43c ==== 
 * signature: undefined TStrings.vmt_004(void)
 * body: 0040a43c-0040a475
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_004(undefined4 param_1,int *param_2)

{
  byte bVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_0040aa9c;
  pcVar2 = FUN_0040ad4c;
  uVar4 = param_1;
  bVar1 = FUN_0040a3e4();
  (**(code **)(*param_2 + 4))(param_2,"Strings",bVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}



/* ==== FUN_0040a488 @ 0040a488 ==== 
 * signature: undefined __register FUN_0040a488(int * param_1)
 * body: 0040a488-0040a498
 */

void FUN_0040a488(int *param_1)

{
  param_1[1] = param_1[1] + -1;
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,0);
  }
  return;
}



/* ==== FUN_0040a49c @ 0040a49c ==== 
 * signature: undefined __register FUN_0040a49c(int * param_1, int * param_2)
 * body: 0040a49c-0040a530
 */

void FUN_0040a49c(int *param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  uint *local_18;
  uint *local_14;
  undefined1 local_d;
  int *local_c;
  int *local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_14 = (uint *)0x0;
  local_18 = (uint *)0x0;
  pcStack_2c = thunk_FUN_00402cf8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_d = 0;
  local_c = param_2;
  local_8 = param_1;
  iVar2 = (**(code **)(*param_1 + 0x14))();
  iVar3 = (**(code **)(*local_c + 0x14))();
  if (iVar2 == iVar3) {
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      uVar4 = true;
      do {
        (**(code **)(*local_8 + 0xc))(local_8,iVar3,&local_14);
        puVar1 = local_14;
        (**(code **)(*local_c + 0xc))(local_c,iVar3,&local_18);
        FUN_004035cc(puVar1,local_18);
        if (!(bool)uVar4) goto LAB_0040a516;
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
        uVar4 = iVar2 == 0;
      } while (!(bool)uVar4);
    }
    local_d = 1;
  }
LAB_0040a516:
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0040a538;
  pcStack_2c = (code *)0x40a530;
  FUN_004032f8((int *)&local_18,2);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040a531 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040a531-0040a535
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040a538 @ 0040a538 ==== 
 * signature: undefined FUN_0040a538(void)
 * body: 0040a538-0040a541
 */

undefined1 FUN_0040a538(void)

{
  int unaff_EBP;
  
  return *(undefined1 *)(unaff_EBP + -9);
}



/* ==== FUN_0040a544 @ 0040a544 ==== 
 * signature: undefined4 __register FUN_0040a544(void)
 * body: 0040a544-0040a547
 */

undefined4 FUN_0040a544(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 4);
}



/* ==== FUN_0040a548 @ 0040a548 ==== 
 * signature: undefined __register FUN_0040a548(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040a548-0040a579
 */

void FUN_0040a548(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined1 local_c;
  
  FUN_0040a544();
  local_c = 0;
  local_10 = param_3;
  uVar1 = FUN_004075ac((int)&DAT_00409774,'\x01',param_2,0,&local_10);
  FUN_00402d30(uVar1);
  return;
}



/* ==== FUN_0040a580 @ 0040a580 ==== 
 * signature: undefined __register FUN_0040a580(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 0040a580-0040a5c7
 */

void FUN_0040a580(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_00402cf8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00404784(param_2,&local_8);
  FUN_0040a548(param_1,local_8,param_3);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040a5cf;
  pcStack_1c = (code *)0x40a5c7;
  FUN_004032d4(&local_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040a5c8 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040a5c8-0040a5cc
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040a5cf @ 0040a5cf ==== 
 * signature: undefined FUN_0040a5cf(void)
 * body: 0040a5cf-0040a5d4
 */

void FUN_0040a5cf(void)

{
  return;
}



/* ==== TStrings.vmt_048 @ 0040a5d8 ==== 
 * signature: undefined TStrings.vmt_048(void)
 * body: 0040a5d8-0040a68d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_048(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  puStack_24 = &stack0xfffffffc;
  uStack_14 = 0;
  uStack_10 = 0;
  pcStack_28 = thunk_FUN_00402cf8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_30 = (code *)0x40a606;
  piStack_8 = param_1;
  FUN_0040a3cc(param_1);
  pcStack_34 = thunk_FUN_00402cf8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_8 + 0xc))(piStack_8,param_2,&uStack_10);
  uStack_c = (**(code **)(*piStack_8 + 0x18))(piStack_8,param_2);
  (**(code **)(*piStack_8 + 0xc))(piStack_8,param_3,&uStack_14);
  (**(code **)(*piStack_8 + 0x20))(piStack_8,param_2,uStack_14);
  uVar1 = (**(code **)(*piStack_8 + 0x18))(piStack_8,param_3);
  (**(code **)(*piStack_8 + 0x24))(piStack_8,param_2,uVar1);
  (**(code **)(*piStack_8 + 0x20))(piStack_8,param_3,uStack_10);
  (**(code **)(*piStack_8 + 0x24))(piStack_8,param_3,uStack_c);
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0040a695;
  pcStack_34 = (code *)0x40a68d;
  FUN_0040a488(piStack_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040a68e ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040a68e-0040a692
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040a695 @ 0040a695 ==== 
 * signature: undefined FUN_0040a695(void)
 * body: 0040a695-0040a6af
 */

void FUN_0040a695(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040a6b7;
  uStack00000004 = 0x40a6af;
  FUN_004032f8((int *)(unaff_EBP + -0x10),2);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040a6b0 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040a6b0-0040a6b4
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040a6b7 @ 0040a6b7 ==== 
 * signature: undefined FUN_0040a6b7(void)
 * body: 0040a6b7-0040a6bd
 */

void FUN_0040a6b7(void)

{
  return;
}



/* ==== TStrings.vmt_010 @ 0040a6c0 ==== 
 * signature: undefined TStrings.vmt_010(void)
 * body: 0040a6c0-0040a6c5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_010(int *param_1)

{
  (**(code **)(*param_1 + 0x14))();
  return;
}



/* ==== TStrings.vmt_018 @ 0040a6c8 ==== 
 * signature: undefined TStrings.vmt_018(void)
 * body: 0040a6c8-0040a6ca
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TStrings_vmt_018(void)

{
  return 0;
}



/* ==== TStrings.vmt_04c @ 0040a6cc ==== 
 * signature: undefined __register TStrings.vmt_04c(int * param_1)
 * body: 0040a6cc-0040a710
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_04c(int *param_1)

{
  char *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_14 = thunk_FUN_00402cf8;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  (**(code **)(*param_1 + 0x1c))(param_1,&local_8);
  pcVar1 = FUN_00403670(local_8);
  FUN_00406814(pcVar1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040a718;
  pcStack_14 = (code *)0x40a710;
  FUN_004032d4((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040a711 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040a711-0040a715
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040a718 @ 0040a718 ==== 
 * signature: undefined FUN_0040a718(void)
 * body: 0040a718-0040a71d
 */

void FUN_0040a718(void)

{
  return;
}



/* ==== TStrings.vmt_01c @ 0040a720 ==== 
 * signature: undefined TStrings.vmt_01c(void)
 * body: 0040a720-0040a7f6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_01c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int iStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  iStack_1c = 0;
  puStack_18 = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_00402cf8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  piStack_c = param_2;
  piStack_8 = param_1;
  iVar1 = (**(code **)(*param_1 + 0x14))();
  uVar3 = 0;
  iStack_14 = iVar1;
  if (-1 < iVar1 + -1) {
    iStack_10 = 0;
    do {
      (**(code **)(*piStack_8 + 0xc))(piStack_8,iStack_10,&iStack_1c);
      iVar2 = FUN_00403530(iStack_1c);
      uVar3 = uVar3 + iVar2 + 2;
      iStack_10 = iStack_10 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_004033bc(piStack_c,(undefined4 *)0x0,uVar3);
  puVar4 = (undefined4 *)*piStack_c;
  if (-1 < iStack_14 + -1) {
    iStack_10 = 0;
    iVar1 = iStack_14;
    do {
      (**(code **)(*piStack_8 + 0xc))(piStack_8,iStack_10,&puStack_18);
      uVar3 = FUN_00403530((int)puStack_18);
      if (uVar3 != 0) {
        FUN_0040269c(puStack_18,puVar4,uVar3);
        puVar4 = (undefined4 *)((int)puVar4 + uVar3);
      }
      *(undefined1 *)puVar4 = 0xd;
      *(undefined1 *)((int)puVar4 + 1) = 10;
      puVar4 = (undefined4 *)((int)puVar4 + 2);
      iStack_10 = iStack_10 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040a7fe;
  pcStack_30 = (code *)0x40a7f6;
  FUN_004032f8(&iStack_1c,2);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040a7f7 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040a7f7-0040a7fb
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040a7fe @ 0040a7fe ==== 
 * signature: undefined FUN_0040a7fe(void)
 * body: 0040a7fe-0040a804
 */

void FUN_0040a7fe(void)

{
  return;
}



/* ==== TStrings.vmt_050 @ 0040a808 ==== 
 * signature: undefined __register TStrings.vmt_050(int * param_1, undefined * param_2)
 * body: 0040a808-0040a874
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_050(int *param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *local_10;
  undefined *local_c;
  int *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_00402cf8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(*param_1 + 0x14))();
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      (**(code **)(*local_8 + 0xc))(local_8,iVar3,&local_10);
      iVar2 = FUN_004064f4(local_10,local_c);
      if (iVar2 == 0) break;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040a87c;
  pcStack_24 = (code *)0x40a874;
  FUN_004032d4((int *)&local_10);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040a875 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040a875-0040a879
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040a87c @ 0040a87c ==== 
 * signature: undefined FUN_0040a87c(void)
 * body: 0040a87c-0040a884
 */

void FUN_0040a87c(void)

{
  return;
}



/* ==== FUN_0040a888 @ 0040a888 ==== 
 * signature: undefined __register FUN_0040a888(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0040a888-0040a8b5
 */

void FUN_0040a888(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*param_1 + 0x54))(param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x24))(param_1,param_2,param_4);
  return;
}



/* ==== TStrings.vmt_058 @ 0040a8b8 ==== 
 * signature: undefined TStrings.vmt_058(void)
 * body: 0040a8b8-0040a8ff
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_058(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x40a8cf;
  piVar1 = FUN_0040b438((int *)FUN_00409c54,'\x01',param_2,0x20);
  pcStackY_14 = thunk_FUN_00402cf8;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  (**(code **)(*param_1 + 0x5c))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x40a8ff;
  FUN_00402974(piVar1);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040a900 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040a900-0040a904
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040a907 @ 0040a907 ==== 
 * signature: undefined FUN_0040a907(void)
 * body: 0040a907-0040a90a
 */

void FUN_0040a907(void)

{
  return;
}



/* ==== TStrings.vmt_05c @ 0040a90c ==== 
 * signature: undefined __register TStrings.vmt_05c(int * param_1, int * param_2)
 * body: 0040a90c-0040a98c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_05c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_c;
  int *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_c = 0;
  pcStack_1c = thunk_FUN_00402cf8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_24 = (code *)0x40a934;
  local_8 = param_1;
  FUN_0040a3cc(param_1);
  pcStack_28 = thunk_FUN_00402cf8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  iVar1 = FUN_0040b37c(param_2);
  iVar2 = FUN_0040b36c(param_2);
  FUN_004033bc(&local_c,(undefined4 *)0x0,iVar1 - iVar2);
  (**(code **)(*param_2 + 4))(param_2,local_c,iVar1 - iVar2);
  (**(code **)(*local_8 + 0x2c))(local_8,local_c);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040a994;
  pcStack_28 = (code *)0x40a98c;
  FUN_0040a488(local_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040a98d ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040a98d-0040a991
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040a994 @ 0040a994 ==== 
 * signature: undefined FUN_0040a994(void)
 * body: 0040a994-0040a9a9
 */

void FUN_0040a994(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040a9b1;
  uStack00000004 = 0x40a9a9;
  FUN_004032d4((int *)(unaff_EBP + -8));
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040a9aa ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040a9aa-0040a9ae
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040a9b1 @ 0040a9b1 ==== 
 * signature: undefined FUN_0040a9b1(void)
 * body: 0040a9b1-0040a9b6
 */

void FUN_0040a9b1(void)

{
  return;
}



/* ==== TStrings.vmt_060 @ 0040a9b8 ==== 
 * signature: undefined __register TStrings.vmt_060(int * param_1, int param_2, int param_3)
 * body: 0040a9b8-0040aa3b;0040aa43-0040aa58
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_060(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  int *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_20 = thunk_FUN_00402cf8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  if (param_3 != param_2) {
    puStack_28 = (undefined1 *)0x40a9e7;
    FUN_0040a3cc(param_1);
    pcStack_2c = thunk_FUN_00402cf8;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    (**(code **)(*local_8 + 0xc))(local_8,param_2,&local_c);
    uVar1 = (**(code **)(*local_8 + 0x18))(local_8,param_2);
    (**(code **)(*local_8 + 0x44))(local_8,param_2);
    FUN_0040a888(local_8,param_3,local_c,uVar1);
    *in_FS_OFFSET = uStack_30;
    puStack_28 = (undefined1 *)0x40aa43;
    pcStack_2c = (code *)0x40aa3b;
    FUN_0040a488(local_8);
    return;
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040aa60;
  pcStack_20 = (code *)0x40aa58;
  FUN_004032d4(&local_c);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040aa3c ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040aa3c-0040aa40
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== thunk_FUN_00402cf8 @ 0040aa59 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040aa59-0040aa5d
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040aa60 @ 0040aa60 ==== 
 * signature: undefined FUN_0040aa60(void)
 * body: 0040aa60-0040aa66
 */

void FUN_0040aa60(void)

{
  return;
}



/* ==== TStrings.vmt_020 @ 0040aa68 ==== 
 * signature: undefined __register TStrings.vmt_020(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040aa68-0040aa96
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_020(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
  (**(code **)(*param_1 + 0x44))(param_1,param_2);
  FUN_0040a888(param_1,param_2,param_3,uVar1);
  return;
}



/* ==== TStrings.vmt_024 @ 0040aa98 ==== 
 * signature: undefined TStrings.vmt_024(void)
 * body: 0040aa98-0040aa98
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_024(void)

{
  return;
}



/* ==== FUN_0040aa9c @ 0040aa9c ==== 
 * signature: undefined FUN_0040aa9c(void)
 * body: 0040aa9c-0040ab1a
 */

void FUN_0040aa9c(int *param_1,int param_2)

{
  bool bVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar2;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_10 = 0;
  pcStack_18 = thunk_FUN_00402cf8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x40aac3;
  iStack_c = param_2;
  piStack_8 = param_1;
  FUN_0040b73c(param_2,param_2,0);
  pcStack_20 = (code *)0x40aacb;
  FUN_0040a3cc(piStack_8);
  pcStack_24 = thunk_FUN_00402cf8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_8 + 0x40))();
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  while( true ) {
    bVar1 = FUN_0040b690(iStack_c,uVar3,uVar2);
    if (bVar1) break;
    FUN_0040b788(iStack_c,&iStack_10,extraout_ECX_01);
    (**(code **)(*piStack_8 + 0x34))(piStack_8,iStack_10);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040ab22;
  pcStack_24 = (code *)0x40ab1a;
  FUN_0040a488(piStack_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040ab1b ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040ab1b-0040ab1f
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040ab22 @ 0040ab22 ==== 
 * signature: undefined FUN_0040ab22(void)
 * body: 0040ab22-0040ab3f
 */

void FUN_0040ab22(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  FUN_0040b744(*(undefined4 *)(unaff_EBP + -8));
  *in_FS_OFFSET = in_stack_00000000;
  FUN_004032d4((int *)(unaff_EBP + -0xc));
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040ab40 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040ab40-0040ab44
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040ab47 @ 0040ab47 ==== 
 * signature: undefined FUN_0040ab47(void)
 * body: 0040ab47-0040ab4a
 */

void FUN_0040ab47(void)

{
  return;
}



/* ==== TStrings.vmt_064 @ 0040ab4c ==== 
 * signature: undefined __register TStrings.vmt_064(int * param_1, undefined * param_2)
 * body: 0040ab4c-0040ab96
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_064(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x40ab66;
  piVar1 = FUN_0040b438((int *)FUN_00409c54,'\x01',param_2,0xffff);
  pcStackY_14 = thunk_FUN_00402cf8;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  (**(code **)(*param_1 + 0x68))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x40ab96;
  FUN_00402974(piVar1);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040ab97 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040ab97-0040ab9b
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040ab9e @ 0040ab9e ==== 
 * signature: undefined FUN_0040ab9e(void)
 * body: 0040ab9e-0040aba1
 */

void FUN_0040ab9e(void)

{
  return;
}



/* ==== TStrings.vmt_068 @ 0040aba4 ==== 
 * signature: undefined TStrings.vmt_068(void)
 * body: 0040aba4-0040abf0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_068(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int iStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_18 = thunk_FUN_00402cf8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(*param_1 + 0x1c))(param_1,&iStack_8);
  iVar1 = FUN_00403530(iStack_8);
  FUN_0040b3b4(param_2,iStack_8,iVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040abf8;
  pcStack_18 = (code *)0x40abf0;
  FUN_004032d4(&iStack_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040abf1 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040abf1-0040abf5
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040abf8 @ 0040abf8 ==== 
 * signature: undefined FUN_0040abf8(void)
 * body: 0040abf8-0040abfc
 */

void FUN_0040abf8(void)

{
  return;
}



/* ==== TStrings.vmt_028 @ 0040ac00 ==== 
 * signature: undefined TStrings.vmt_028(void)
 * body: 0040ac00-0040ac00
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_028(void)

{
  return;
}



/* ==== FUN_0040ac04 @ 0040ac04 ==== 
 * signature: undefined __register FUN_0040ac04(int param_1, int * param_2)
 * body: 0040ac04-0040ac34
 */

void FUN_0040ac04(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  }
  FUN_004047f4((int *)(param_1 + 8),param_2);
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),param_1);
  }
  return;
}



/* ==== TStrings.vmt_06c @ 0040ac38 ==== 
 * signature: undefined TStrings.vmt_06c(void)
 * body: 0040ac38-0040ac7a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_06c(int *param_1,char *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int iStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_18 = thunk_FUN_00402cf8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0040348c(&iStack_8,param_2);
  (**(code **)(*param_1 + 0x2c))(param_1,iStack_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040ac82;
  pcStack_18 = (code *)0x40ac7a;
  FUN_004032d4(&iStack_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040ac7b ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040ac7b-0040ac7f
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040ac82 @ 0040ac82 ==== 
 * signature: undefined FUN_0040ac82(void)
 * body: 0040ac82-0040ac86
 */

void FUN_0040ac82(void)

{
  return;
}



/* ==== TStrings.vmt_02c @ 0040ac88 ==== 
 * signature: undefined __register TStrings.vmt_02c(int * param_1, char * param_2)
 * body: 0040ac88-0040ad1e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_02c(int *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int local_c;
  int *local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_c = 0;
  pcStack_18 = thunk_FUN_00402cf8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x40acaf;
  local_8 = param_1;
  FUN_0040a3cc(param_1);
  pcStack_24 = thunk_FUN_00402cf8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x40))();
  if (param_2 != (char *)0x0) {
    while (pcVar2 = param_2, *param_2 != '\0') {
      for (; ((cVar1 = *pcVar2, cVar1 != '\0' && (cVar1 != '\n')) && (cVar1 != '\r'));
          pcVar2 = pcVar2 + 1) {
      }
      FUN_004033bc(&local_c,(undefined4 *)param_2,(int)pcVar2 - (int)param_2);
      (**(code **)(*local_8 + 0x34))(local_8,local_c);
      param_2 = pcVar2;
      if (*pcVar2 == '\r') {
        param_2 = pcVar2 + 1;
      }
      if (*param_2 == '\n') {
        param_2 = param_2 + 1;
      }
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040ad26;
  pcStack_24 = (code *)0x40ad1e;
  FUN_0040a488(local_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040ad1f ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040ad1f-0040ad23
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040ad26 @ 0040ad26 ==== 
 * signature: undefined FUN_0040ad26(void)
 * body: 0040ad26-0040ad3b
 */

void FUN_0040ad26(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040ad43;
  uStack00000004 = 0x40ad3b;
  FUN_004032d4((int *)(unaff_EBP + -8));
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040ad3c ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040ad3c-0040ad40
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040ad43 @ 0040ad43 ==== 
 * signature: undefined FUN_0040ad43(void)
 * body: 0040ad43-0040ad47
 */

void FUN_0040ad43(void)

{
  return;
}



/* ==== TStrings.vmt_030 @ 0040ad48 ==== 
 * signature: undefined TStrings.vmt_030(void)
 * body: 0040ad48-0040ad48
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_030(void)

{
  return;
}



/* ==== FUN_0040ad4c @ 0040ad4c ==== 
 * signature: undefined FUN_0040ad4c(void)
 * body: 0040ad4c-0040adc1
 */

void FUN_0040ad4c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *puStack_10;
  int iStack_c;
  int *piStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_00402cf8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iStack_c = param_2;
  piStack_8 = param_1;
  FUN_0040bb5c(param_2,param_2,0);
  iVar1 = (**(code **)(*piStack_8 + 0x14))();
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      (**(code **)(*piStack_8 + 0xc))(piStack_8,iVar4,&puStack_10);
      FUN_0040bb6c(iStack_c,puStack_10,extraout_ECX_00);
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
      uVar2 = extraout_ECX_01;
      uVar3 = extraout_EDX_00;
    } while (iVar1 != 0);
  }
  FUN_0040bb64(iStack_c,uVar3,uVar2);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040adc9;
  pcStack_24 = (code *)0x40adc1;
  FUN_004032d4((int *)&puStack_10);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040adc2 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040adc2-0040adc6
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040adc9 @ 0040adc9 ==== 
 * signature: undefined FUN_0040adc9(void)
 * body: 0040adc9-0040adcf
 */

void FUN_0040adc9(void)

{
  return;
}



/* ==== TStringList.Destroy @ 0040add0 ==== 
 * signature: undefined TStringList.Destroy(void)
 * body: 0040add0-0040ae29
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TStringList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00402ad4(param_1,param_2);
  piVar1[8] = 0;
  piVar1[9] = 0;
  piVar1[10] = 0;
  piVar1[0xb] = 0;
  TStrings_Destroy(piVar1,extraout_DL & 0xfc);
  if (piVar1[4] != 0) {
    FUN_004037ec((VARIANTARG *)piVar1[3],"\x0e\vTStringItem\b",piVar1[4]);
  }
  piVar1[4] = 0;
  (**(code **)(*piVar1 + 0x28))(piVar1,0);
  if ('\0' < (char)extraout_DL) {
    FUN_00402ac4(piVar1);
  }
  return;
}



/* ==== TStringList.vmt_034 @ 0040ae2c ==== 
 * signature: undefined TStringList.vmt_034(void)
 * body: 0040ae2c-0040ae80
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TStringList_vmt_034(int *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int iStack_10;
  
  if ((char)param_1[6] == '\0') {
    iStack_10 = param_1[4];
  }
  else {
    iStack_10 = param_3;
    cVar1 = (**(code **)(*param_1 + 0x78))(param_1,param_2,&iStack_10);
    if (cVar1 != '\0') {
      if (*(char *)((int)param_1 + 0x19) == '\0') {
        return iStack_10;
      }
      if (*(char *)((int)param_1 + 0x19) == '\x02') {
        FUN_0040a580(param_1,(undefined4 *)PTR_PTR_0040d338,0);
      }
    }
  }
  FUN_0040b154(param_1,iStack_10,param_2);
  return iStack_10;
}



/* ==== TStringList.vmt_070 @ 0040ae84 ==== 
 * signature: undefined TStringList.vmt_070(void)
 * body: 0040ae84-0040ae9d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_070(int param_1)

{
  if ((*(int *)(param_1 + 4) == 0) && (*(short *)(param_1 + 0x22) != 0)) {
    (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x24),param_1);
  }
  return;
}



/* ==== TStringList.vmt_074 @ 0040aea0 ==== 
 * signature: undefined TStringList.vmt_074(void)
 * body: 0040aea0-0040aeb9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_074(int param_1)

{
  if ((*(int *)(param_1 + 4) == 0) && (*(short *)(param_1 + 0x2a) != 0)) {
    (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),param_1);
  }
  return;
}



/* ==== TStringList.vmt_040 @ 0040aebc ==== 
 * signature: undefined TStringList.vmt_040(void)
 * body: 0040aebc-0040aef3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_040(int *param_1)

{
  if (param_1[4] != 0) {
    (**(code **)(*param_1 + 0x74))();
    FUN_004037ec((VARIANTARG *)param_1[3],"\x0e\vTStringItem\b",param_1[4]);
    param_1[4] = 0;
    (**(code **)(*param_1 + 0x28))(param_1,0);
    (**(code **)(*param_1 + 0x70))();
  }
  return;
}



/* ==== TStringList.vmt_044 @ 0040aef4 ==== 
 * signature: undefined TStringList.vmt_044(void)
 * body: 0040aef4-0040af56
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_044(int *param_1,int param_2)

{
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    FUN_0040a580(param_1,(undefined4 *)PTR_PTR_0040d408,param_2);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_004038d4((VARIANTARG *)(param_1[3] + param_2 * 8),"\x0e\vTStringItem\b");
  param_1[4] = param_1[4] + -1;
  if (param_2 < param_1[4]) {
    FUN_0040269c((undefined4 *)(param_1[3] + 8 + param_2 * 8),
                 (undefined4 *)(param_1[3] + param_2 * 8),(param_1[4] - param_2) * 8);
  }
  (**(code **)(*param_1 + 0x70))();
  return;
}



/* ==== TStringList.vmt_048 @ 0040af58 ==== 
 * signature: undefined __register TStringList.vmt_048(int * param_1, int param_2, int param_3)
 * body: 0040af58-0040afad
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_048(int *param_1,int param_2,int param_3)

{
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    FUN_0040a580(param_1,(undefined4 *)PTR_PTR_0040d408,param_2);
  }
  if ((param_3 < 0) || (param_1[4] <= param_3)) {
    FUN_0040a580(param_1,(undefined4 *)PTR_PTR_0040d408,param_3);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_0040afb0((int)param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x70))();
  return;
}



/* ==== FUN_0040afb0 @ 0040afb0 ==== 
 * signature: undefined __register FUN_0040afb0(int param_1, int param_2, int param_3)
 * body: 0040afb0-0040afd2
 */

void FUN_0040afb0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 8);
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0xc) + param_3 * 8);
  uVar3 = *puVar1;
  *puVar1 = *puVar2;
  *puVar2 = uVar3;
  uVar3 = puVar1[1];
  puVar1[1] = puVar2[1];
  puVar2[1] = uVar3;
  return;
}



/* ==== TStringList.vmt_078 @ 0040afd4 ==== 
 * signature: undefined1 __register TStringList.vmt_078(int param_1, undefined * param_2, uint * param_3)
 * body: 0040afd4-0040b038
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1 TStringList_vmt_078(int param_1,undefined *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_14;
  
  local_14 = 0;
  uVar3 = 0;
  iVar4 = *(int *)(param_1 + 0x10) + -1;
  if (-1 < iVar4) {
    do {
      uVar2 = iVar4 + uVar3 >> 1;
      iVar1 = FUN_004064f4(*(undefined **)(*(int *)(param_1 + 0xc) + uVar2 * 8),param_2);
      if (iVar1 < 0) {
        uVar3 = uVar2 + 1;
      }
      else {
        iVar4 = uVar2 - 1;
        if ((iVar1 == 0) && (local_14 = 1, *(char *)(param_1 + 0x19) != '\x01')) {
          uVar3 = uVar2;
        }
      }
    } while ((int)uVar3 <= iVar4);
  }
  *param_3 = uVar3;
  return local_14;
}



/* ==== TStringList.vmt_00c @ 0040b03c ==== 
 * signature: undefined TStringList.vmt_00c(void)
 * body: 0040b03c-0040b06d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_00c(int param_1,int param_2,int *param_3)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x10) <= param_2)) {
    FUN_0040a580(param_1,(undefined4 *)PTR_PTR_0040d408,param_2);
  }
  FUN_00403328(param_3,*(undefined4 **)(*(int *)(param_1 + 0xc) + param_2 * 8));
  return;
}



/* ==== TStringList.vmt_010 @ 0040b070 ==== 
 * signature: undefined TStringList.vmt_010(void)
 * body: 0040b070-0040b073
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TStringList_vmt_010(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



/* ==== TStringList.vmt_014 @ 0040b074 ==== 
 * signature: undefined TStringList.vmt_014(void)
 * body: 0040b074-0040b077
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TStringList_vmt_014(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



/* ==== TStringList.vmt_018 @ 0040b078 ==== 
 * signature: undefined TStringList.vmt_018(void)
 * body: 0040b078-0040b09f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TStringList_vmt_018(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x10) <= param_2)) {
    FUN_0040a580(param_1,(undefined4 *)PTR_PTR_0040d408,param_2);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 4 + param_2 * 8);
}



/* ==== FUN_0040b0a0 @ 0040b0a0 ==== 
 * signature: undefined __register FUN_0040b0a0(int * param_1)
 * body: 0040b0a0-0040b0d2
 */

void FUN_0040b0a0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[5];
  if (iVar1 < 0x41) {
    if (iVar1 < 9) {
      iVar2 = 4;
    }
    else {
      iVar2 = 0x10;
    }
  }
  else {
    iVar2 = iVar1;
    if (iVar1 < 0) {
      iVar2 = iVar1 + 3;
    }
    iVar2 = iVar2 >> 2;
  }
  (**(code **)(*param_1 + 0x28))(param_1,iVar2 + iVar1);
  return;
}



/* ==== TStringList.vmt_050 @ 0040b0d4 ==== 
 * signature: undefined TStringList.vmt_050(void)
 * body: 0040b0d4-0040b10b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TStringList_vmt_050(int *param_1,undefined *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uStack_c;
  
  uStack_c = param_3;
  if ((char)param_1[6] == '\0') {
    uStack_c = TStrings_vmt_050(param_1,param_2);
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x78))(param_1,param_2,&uStack_c);
    if (cVar1 == '\0') {
      uStack_c = 0xffffffff;
    }
  }
  return uStack_c;
}



/* ==== TStringList.vmt_054 @ 0040b10c ==== 
 * signature: undefined __register TStringList.vmt_054(int * param_1, int param_2, undefined4 * param_3)
 * body: 0040b10c-0040b150
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_054(int *param_1,int param_2,undefined4 *param_3)

{
  if ((char)param_1[6] != '\0') {
    FUN_0040a580(param_1,(undefined4 *)PTR_PTR_0040d384,0);
  }
  if ((param_2 < 0) || (param_1[4] < param_2)) {
    FUN_0040a580(param_1,(undefined4 *)PTR_PTR_0040d408,param_2);
  }
  FUN_0040b154(param_1,param_2,param_3);
  return;
}



/* ==== FUN_0040b154 @ 0040b154 ==== 
 * signature: undefined __register FUN_0040b154(int * param_1, int param_2, undefined4 * param_3)
 * body: 0040b154-0040b1b9
 */

void FUN_0040b154(int *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x74))();
  if (param_1[4] == param_1[5]) {
    FUN_0040b0a0(param_1);
  }
  if (param_2 < param_1[4]) {
    FUN_0040269c((undefined4 *)(param_1[3] + param_2 * 8),
                 (undefined4 *)(param_1[3] + 8 + param_2 * 8),(param_1[4] - param_2) * 8);
  }
  piVar1 = (int *)(param_1[3] + param_2 * 8);
  *piVar1 = 0;
  piVar1[1] = 0;
  FUN_00403328(piVar1,param_3);
  param_1[4] = param_1[4] + 1;
  (**(code **)(*param_1 + 0x70))();
  return;
}



/* ==== TStringList.vmt_020 @ 0040b1bc ==== 
 * signature: undefined TStringList.vmt_020(void)
 * body: 0040b1bc-0040b210
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_020(int *param_1,int param_2,undefined4 *param_3)

{
  if ((char)param_1[6] != '\0') {
    FUN_0040a580(param_1,(undefined4 *)PTR_PTR_0040d384,0);
  }
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    FUN_0040a580(param_1,(undefined4 *)PTR_PTR_0040d408,param_2);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_00403328((int *)(param_1[3] + param_2 * 8),param_3);
  (**(code **)(*param_1 + 0x70))();
  return;
}



/* ==== TStringList.vmt_024 @ 0040b214 ==== 
 * signature: undefined TStringList.vmt_024(void)
 * body: 0040b214-0040b24d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_024(int *param_1,int param_2,undefined4 param_3)

{
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    FUN_0040a580(param_1,(undefined4 *)PTR_PTR_0040d408,param_2);
  }
  (**(code **)(*param_1 + 0x74))();
  *(undefined4 *)(param_1[3] + 4 + param_2 * 8) = param_3;
  (**(code **)(*param_1 + 0x70))();
  return;
}



/* ==== FUN_0040b250 @ 0040b250 ==== 
 * signature: undefined __register FUN_0040b250(int param_1, uint param_2, uint param_3, undefined * param_4)
 * body: 0040b250-0040b2e3
 */

void FUN_0040b250(int param_1,uint param_2,uint param_3,undefined *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_14;
  uint local_c;
  
  local_c = param_2;
  do {
    local_14 = local_c + param_3 >> 1;
    uVar3 = local_c;
    uVar4 = param_3;
    do {
      while (iVar2 = (*(code *)param_4)(param_1,uVar3,local_14), iVar2 < 0) {
        uVar3 = uVar3 + 1;
      }
      while (iVar2 = (*(code *)param_4)(param_1,uVar4,local_14), 0 < iVar2) {
        uVar4 = uVar4 - 1;
      }
      if ((int)uVar3 <= (int)uVar4) {
        FUN_0040afb0(param_1,uVar3,uVar4);
        uVar1 = uVar4;
        if ((uVar3 != local_14) && (uVar1 = local_14, uVar4 == local_14)) {
          uVar1 = uVar3;
        }
        local_14 = uVar1;
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 - 1;
      }
    } while ((int)uVar3 <= (int)uVar4);
    if ((int)local_c < (int)uVar4) {
      FUN_0040b250(param_1,local_c,uVar4,param_4);
    }
    local_c = uVar3;
  } while ((int)uVar3 < (int)param_3);
  return;
}



/* ==== TStringList.vmt_028 @ 0040b2e4 ==== 
 * signature: undefined TStringList.vmt_028(void)
 * body: 0040b2e4-0040b2fc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_028(int param_1,int param_2)

{
  FUN_004025c0((int *)(param_1 + 0xc),param_2 << 3);
  *(int *)(param_1 + 0x14) = param_2;
  return;
}



/* ==== TStringList.vmt_030 @ 0040b300 ==== 
 * signature: undefined TStringList.vmt_030(void)
 * body: 0040b300-0040b30f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_030(int *param_1,char param_2)

{
  if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x74))();
    return;
  }
  (**(code **)(*param_1 + 0x70))();
  return;
}



/* ==== FUN_0040b310 @ 0040b310 ==== 
 * signature: undefined FUN_0040b310(void)
 * body: 0040b310-0040b325
 */

void FUN_0040b310(int param_1,int param_2,int param_3)

{
  FUN_004064f4(*(undefined **)(*(int *)(param_1 + 0xc) + param_2 * 8),
               *(undefined **)(*(int *)(param_1 + 0xc) + param_3 * 8));
  return;
}



/* ==== TStringList.vmt_07c @ 0040b328 ==== 
 * signature: undefined TStringList.vmt_07c(void)
 * body: 0040b328-0040b335
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_07c(int *param_1)

{
  (**(code **)(*param_1 + 0x80))(param_1,FUN_0040b310);
  return;
}



/* ==== TStringList.vmt_080 @ 0040b338 ==== 
 * signature: undefined TStringList.vmt_080(void)
 * body: 0040b338-0040b368
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_080(int *param_1,undefined *param_2)

{
  if (((char)param_1[6] == '\0') && (1 < param_1[4])) {
    (**(code **)(*param_1 + 0x74))();
    FUN_0040b250((int)param_1,0,param_1[4] - 1,param_2);
    (**(code **)(*param_1 + 0x70))();
  }
  return;
}



/* ==== FUN_0040b36c @ 0040b36c ==== 
 * signature: undefined __register FUN_0040b36c(int * param_1)
 * body: 0040b36c-0040b379
 */

void FUN_0040b36c(int *param_1)

{
  (**(code **)(*param_1 + 0xc))(param_1,0,1);
  return;
}



/* ==== FUN_0040b37c @ 0040b37c ==== 
 * signature: undefined4 __register FUN_0040b37c(int * param_1)
 * body: 0040b37c-0040b3af
 */

undefined4 FUN_0040b37c(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1,0,1);
  uVar2 = (**(code **)(*param_1 + 0xc))(param_1,0,CONCAT22(extraout_var,2));
  (**(code **)(*param_1 + 0xc))(param_1,uVar1,0);
  return uVar2;
}



/* ==== TStream.vmt_000 @ 0040b3b0 ==== 
 * signature: undefined TStream.vmt_000(void)
 * body: 0040b3b0-0040b3b0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStream_vmt_000(void)

{
  return;
}



/* ==== FUN_0040b3b4 @ 0040b3b4 ==== 
 * signature: undefined __register FUN_0040b3b4(int * param_1, undefined4 param_2, int param_3)
 * body: 0040b3b4-0040b3ea
 */

void FUN_0040b3b4(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 != 0) {
    iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
    if (param_3 != iVar1) {
      piVar2 = FUN_0040762c((int *)&DAT_004096c4,'\x01',(undefined4 *)PTR_PTR_0040d3a4);
      FUN_00402d30(piVar2);
    }
  }
  return;
}



/* ==== THandleStream.vmt_004 @ 0040b3ec ==== 
 * signature: undefined THandleStream.vmt_004(void)
 * body: 0040b3ec-0040b3fb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

DWORD THandleStream_vmt_004(int param_1,LPVOID param_2,DWORD param_3)

{
  DWORD DVar1;
  
  DVar1 = FUN_004065a8(*(HANDLE *)(param_1 + 4),param_2,param_3);
  if (DVar1 == 0xffffffff) {
    DVar1 = 0;
  }
  return DVar1;
}



/* ==== THandleStream.vmt_008 @ 0040b3fc ==== 
 * signature: undefined THandleStream.vmt_008(void)
 * body: 0040b3fc-0040b40b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

DWORD THandleStream_vmt_008(int param_1,LPCVOID param_2,DWORD param_3)

{
  DWORD DVar1;
  
  DVar1 = FUN_004065d4(*(HANDLE *)(param_1 + 4),param_2,param_3);
  if (DVar1 == 0xffffffff) {
    DVar1 = 0;
  }
  return DVar1;
}



/* ==== THandleStream.vmt_00c @ 0040b40c ==== 
 * signature: undefined THandleStream.vmt_00c(void)
 * body: 0040b40c-0040b417
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THandleStream_vmt_00c(int param_1,LONG param_2,uint param_3)

{
  FUN_00406600(*(HANDLE *)(param_1 + 4),param_2,param_3 & 0xffff);
  return;
}



/* ==== THandleStream.vmt_000 @ 0040b418 ==== 
 * signature: undefined __register THandleStream.vmt_000(int * param_1, undefined4 param_2)
 * body: 0040b418-0040b435
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THandleStream_vmt_000(int *param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  (**(code **)(*param_1 + 0xc))(param_1,param_2,0);
  BVar1 = SetEndOfFile((HANDLE)param_1[1]);
  FUN_004083d0(BVar1);
  return;
}



/* ==== FUN_0040b438 @ 0040b438 ==== 
 * signature: int * __register FUN_0040b438(int * param_1, char param_2, undefined * param_3, ushort param_4)
 * body: 0040b438-0040b4ec
 */

int * FUN_0040b438(int *param_1,char param_2,undefined *param_3,ushort param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined *extraout_ECX;
  char extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined *local_10;
  undefined1 local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00402a74((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
    local_5 = extraout_DL;
  }
  if (param_4 == 0xffff) {
    iVar1 = FUN_00406584(param_3);
    param_1[1] = iVar1;
    if (iVar1 < 0) {
      local_c = 0xb;
      local_10 = param_3;
      uVar2 = FUN_00407668((int)&DAT_00409560,'\x01',(undefined4 *)PTR_PTR_0040d410,0,&local_10);
      FUN_00402d30(uVar2);
    }
  }
  else {
    iVar1 = FUN_00406544(param_3,(uint)param_4);
    param_1[1] = iVar1;
    if (param_1[1] < 0) {
      local_c = 0xb;
      local_10 = param_3;
      uVar2 = FUN_00407668((int)&DAT_004095bc,'\x01',(undefined4 *)PTR_PTR_0040d414,0,&local_10);
      FUN_00402d30(uVar2);
    }
  }
  if (local_5 != '\0') {
    FUN_00402acc(param_1);
    *in_FS_OFFSET = in_stack_ffffffd4;
  }
  return param_1;
}



/* ==== TFileStream.Destroy @ 0040b4f0 ==== 
 * signature: undefined TFileStream.Destroy(void)
 * body: 0040b4f0-0040b514
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFileStream_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_00402ad4(param_1,param_2);
  if (-1 < piVar1[1]) {
    FUN_0040660c((HANDLE)piVar1[1]);
  }
  if ('\0' < extraout_DL) {
    FUN_00402ac4(piVar1);
  }
  return;
}



/* ==== FUN_0040b518 @ 0040b518 ==== 
 * signature: undefined __register FUN_0040b518(int param_1, char * param_2)
 * body: 0040b518-0040b5b2;0040b5ba-0040b5c0
 */

void FUN_0040b518(int param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (DAT_0040e62c == 0) {
    return;
  }
  puStack_1c = (undefined1 *)0x40b53e;
  piVar1 = (int *)FUN_0040a03c(DAT_0040e62c);
  pcStack_20 = thunk_FUN_00402cf8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar4 = piVar1[2] + -1;
  puStack_1c = &stack0xfffffffc;
  if (-1 < iVar4) {
    do {
      piVar2 = (int *)FUN_00409e60(piVar1,iVar4);
      if ((param_1 == 0) || (piVar2[2] == param_1)) {
        if (param_2 != (char *)0x0) {
          uVar3 = FUN_004064d0(param_2,(char *)piVar2[4]);
          if ((char)uVar3 == '\0') goto LAB_0040b595;
        }
        FUN_00409d70(piVar1,iVar4);
        FUN_00402974(piVar2);
      }
LAB_0040b595:
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = (undefined1 *)0x40b5ba;
  pcStack_20 = (code *)0x40b5b2;
  FUN_0040a050(DAT_0040e62c);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040b5b3 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040b5b3-0040b5b7
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040b5c4 @ 0040b5c4 ==== 
 * signature: undefined __register FUN_0040b5c4(int param_1)
 * body: 0040b5c4-0040b63a;0040b642-0040b647
 */

void FUN_0040b5c4(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  if (DAT_0040e62c != 0) {
    puStack_18 = (undefined1 *)0x40b5e1;
    piVar1 = (int *)FUN_0040a03c(DAT_0040e62c);
    pcStack_1c = thunk_FUN_00402cf8;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    iVar3 = piVar1[2] + -1;
    puStack_18 = &stack0xfffffffc;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_00409e60(piVar1,iVar3);
        if (piVar2[1] == param_1) {
          FUN_00409d70(piVar1,iVar3);
          FUN_00402974(piVar2);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x40b642;
    pcStack_1c = (code *)0x40b63a;
    FUN_0040a050(DAT_0040e62c);
    return;
  }
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040b63b ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040b63b-0040b63f
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040b648 @ 0040b648 ==== 
 * signature: undefined __register FUN_0040b648(undefined4 * param_1)
 * body: 0040b648-0040b65f
 */

void FUN_0040b648(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0040762c((int *)&DAT_0040966c,'\x01',param_1);
  FUN_00402d30(piVar1);
  return;
}



/* ==== FUN_0040b660 @ 0040b660 ==== 
 * signature: undefined __register FUN_0040b660(void)
 * body: 0040b660-0040b66a
 */

void FUN_0040b660(void)

{
  FUN_0040b648((undefined4 *)PTR_FUN_0040d3d4);
  return;
}



/* ==== FUN_0040b66c @ 0040b66c ==== 
 * signature: undefined __register FUN_0040b66c(int param_1, undefined4 param_2, uint param_3)
 * body: 0040b66c-0040b68e
 */

void FUN_0040b66c(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  
  uVar1 = FUN_0040b7e8(param_1,param_2,param_3);
  if ((char)param_2 != (char)uVar1) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_0040b948(param_1,extraout_EDX,extraout_ECX);
    FUN_0040b660();
  }
  return;
}



/* ==== FUN_0040b690 @ 0040b690 ==== 
 * signature: bool __register FUN_0040b690(int param_1, undefined4 param_2, uint param_3)
 * body: 0040b690-0040b6a3
 */

bool FUN_0040b690(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_0040b7e8(param_1,param_2,param_3);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  return (char)uVar1 == '\0';
}



/* ==== FUN_0040b6a4 @ 0040b6a4 ==== 
 * signature: undefined __register FUN_0040b6a4(int param_1, undefined4 param_2, uint param_3)
 * body: 0040b6a4-0040b6b2
 */

void FUN_0040b6a4(int param_1,undefined4 param_2,uint param_3)

{
  FUN_0040b7e8(param_1,param_2,param_3);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  return;
}



/* ==== FUN_0040b6b4 @ 0040b6b4 ==== 
 * signature: undefined __register FUN_0040b6b4(int param_1, undefined4 * param_2, uint param_3)
 * body: 0040b6b4-0040b6fc
 */

void FUN_0040b6b4(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  while (param_3 != 0) {
    uVar2 = *(uint *)(param_1 + 0x14) - *(uint *)(param_1 + 0x10);
    if (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x10) || uVar2 == 0) {
      FUN_0040b700(param_1);
      uVar2 = *(uint *)(param_1 + 0x14);
    }
    if (param_3 <= uVar2) {
      uVar2 = param_3;
    }
    param_3 = param_3 - uVar2;
    iVar1 = *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + uVar2;
    puVar4 = (undefined4 *)(*(int *)(param_1 + 8) + iVar1);
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *puVar4;
      puVar4 = puVar4 + 1;
      param_2 = param_2 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)param_2 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      param_2 = (undefined4 *)((int)param_2 + 1);
    }
  }
  return;
}



/* ==== FUN_0040b700 @ 0040b700 ==== 
 * signature: undefined __register FUN_0040b700(int param_1)
 * body: 0040b700-0040b739
 */

void FUN_0040b700(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))
                    (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc));
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 == 0) {
    piVar2 = FUN_0040762c((int *)&DAT_0040966c,'\x01',(undefined4 *)PTR_PTR_0040d430);
    FUN_00402d30(piVar2);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* ==== FUN_0040b73c @ 0040b73c ==== 
 * signature: undefined __register FUN_0040b73c(int param_1, undefined4 param_2, uint param_3)
 * body: 0040b73c-0040b743
 */

void FUN_0040b73c(int param_1,undefined4 param_2,uint param_3)

{
  FUN_0040b66c(param_1,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  return;
}



/* ==== FUN_0040b744 @ 0040b744 ==== 
 * signature: undefined __register FUN_0040b744(undefined4 param_1)
 * body: 0040b744-0040b74b
 */

void FUN_0040b744(int param_1)

{
  uint in_ECX;
  
  FUN_0040b66c(param_1,0,in_ECX);
  return;
}



/* ==== FUN_0040b74c @ 0040b74c ==== 
 * signature: undefined __register FUN_0040b74c(int param_1, int * param_2, uint param_3)
 * body: 0040b74c-0040b787
 */

void FUN_0040b74c(int param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint local_c;
  
  local_c = param_3;
  FUN_0040b6b4(param_1,&local_c,1);
  FUN_004033bc(param_2,(undefined4 *)0x0,local_c & 0xff);
  puVar1 = (undefined4 *)FUN_0040367c(param_2);
  FUN_0040b6b4(param_1,puVar1,local_c & 0xff);
  return;
}



/* ==== FUN_0040b788 @ 0040b788 ==== 
 * signature: undefined __register FUN_0040b788(int param_1, int * param_2, uint param_3)
 * body: 0040b788-0040b7e5
 */

void FUN_0040b788(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint local_c;
  
  local_c = 0;
  uVar1 = FUN_0040b7e8(param_1,param_2,param_3);
  if ((char)uVar1 == '\x06') {
    FUN_0040b6b4(param_1,&local_c,1);
  }
  else if ((char)uVar1 == '\f') {
    FUN_0040b6b4(param_1,&local_c,4);
  }
  else {
    FUN_0040b660();
  }
  FUN_004033bc(param_2,(undefined4 *)0x0,local_c);
  FUN_0040b6b4(param_1,(undefined4 *)*param_2,local_c);
  return;
}



/* ==== FUN_0040b7e8 @ 0040b7e8 ==== 
 * signature: uint __register FUN_0040b7e8(int param_1, undefined4 param_2, uint param_3)
 * body: 0040b7e8-0040b7f9
 */

uint FUN_0040b7e8(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint local_4;
  
  local_4 = param_3;
  uVar1 = FUN_0040b6b4(param_1,&local_4,1);
  return CONCAT31((int3)((uint)uVar1 >> 8),(undefined1)local_4);
}



/* ==== FUN_0040b7fc @ 0040b7fc ==== 
 * signature: undefined __register FUN_0040b7fc(int param_1, undefined4 param_2, uint param_3)
 * body: 0040b7fc-0040b837
 */

void FUN_0040b7fc(int param_1,undefined4 param_2,uint param_3)

{
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_14 = thunk_FUN_00402cf8;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  do {
    FUN_0040b74c(param_1,&local_8,param_3);
    param_3 = extraout_ECX;
  } while (local_8 != 0);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040b83f;
  pcStack_14 = (code *)0x40b837;
  FUN_004032d4(&local_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040b838 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040b838-0040b83c
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040b83f @ 0040b83f ==== 
 * signature: undefined FUN_0040b83f(void)
 * body: 0040b83f-0040b842
 */

void FUN_0040b83f(void)

{
  return;
}



/* ==== FUN_0040b844 @ 0040b844 ==== 
 * signature: undefined __register FUN_0040b844(undefined4 param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 0040b844-0040b86b
 */

void FUN_0040b844(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *piVar2;
  
  piVar2 = (int *)(param_4 + -4);
  while( true ) {
    bVar1 = FUN_0040b690(*piVar2,param_2,param_3);
    if (bVar1) break;
    FUN_0040b948(*piVar2,extraout_EDX_00,extraout_ECX_00);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_0040b744(*piVar2);
  return;
}



/* ==== FUN_0040b86c @ 0040b86c ==== 
 * signature: undefined __register FUN_0040b86c(uint param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040b86c-0040b8bf
 */

void FUN_0040b86c(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 local_104 [64];
  
  while (0 < (int)param_1) {
    if ((int)param_1 < 0x101) {
      FUN_0040b6b4(*(int *)(param_4 + -4),local_104,param_1);
      param_1 = 0;
    }
    else {
      FUN_0040b6b4(*(int *)(param_4 + -4),local_104,0x100);
      param_1 = param_1 - 0x100;
    }
  }
  return;
}



/* ==== FUN_0040b8c0 @ 0040b8c0 ==== 
 * signature: undefined __register FUN_0040b8c0(undefined4 param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 0040b8c0-0040b8e6
 */

void FUN_0040b8c0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint local_8;
  
  local_8 = param_3;
  FUN_0040b6b4(*(int *)(param_4 + -4),&local_8,4);
  FUN_0040b86c(local_8,extraout_EDX,extraout_ECX,param_4);
  return;
}



/* ==== FUN_0040b8e8 @ 0040b8e8 ==== 
 * signature: undefined __register FUN_0040b8e8(undefined4 param_1, undefined4 param_2, uint param_3, uint param_4)
 * body: 0040b8e8-0040b946
 */

void FUN_0040b8e8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar3;
  uint extraout_ECX_01;
  uint uVar4;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar5;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  int *piVar6;
  
  piVar6 = (int *)(param_4 - 4);
  while( true ) {
    bVar2 = FUN_0040b690(*piVar6,param_2,param_3);
    if (bVar2) break;
    cVar1 = FUN_0040b6a4(*piVar6,extraout_EDX_05,extraout_ECX_04);
    uVar3 = extraout_ECX;
    uVar5 = extraout_EDX;
    if ((byte)(cVar1 - 2U) < 3) {
      FUN_0040b948(*piVar6,extraout_EDX,extraout_ECX);
      uVar3 = extraout_ECX_00;
      uVar5 = extraout_EDX_00;
    }
    uVar4 = param_4;
    FUN_0040b86c(1,uVar5,uVar3,param_4);
    uVar5 = extraout_EDX_01;
    while( true ) {
      bVar2 = FUN_0040b690(*piVar6,uVar5,uVar4);
      if (bVar2) break;
      FUN_0040bab0(*piVar6,extraout_EDX_03,extraout_ECX_02);
      uVar4 = extraout_ECX_01;
      uVar5 = extraout_EDX_02;
    }
    FUN_0040b744(*piVar6);
    param_3 = extraout_ECX_03;
    param_2 = extraout_EDX_04;
  }
  FUN_0040b744(*piVar6);
  return;
}



/* ==== FUN_0040b948 @ 0040b948 ==== 
 * signature: undefined __register FUN_0040b948(int param_1, undefined4 param_2, uint param_3)
 * body: 0040b948-0040b97e;0040b9d4-0040baa4
 */

void FUN_0040b948(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_c;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_14 = thunk_FUN_00402cf8;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  uVar1 = FUN_0040b7e8(param_1,0,param_3);
  uVar1 = uVar1 & 0x7f;
  switch(uVar1) {
  case 1:
    FUN_0040b844(uVar1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 2:
    FUN_0040b86c(1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 3:
    FUN_0040b86c(2,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 4:
    FUN_0040b86c(4,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 5:
    FUN_0040b86c(10,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 6:
  case 7:
    FUN_0040b74c(local_8,&local_c,extraout_ECX);
    break;
  case 10:
    FUN_0040b8c0(uVar1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 0xb:
    FUN_0040b7fc(local_8,extraout_EDX,extraout_ECX);
    break;
  case 0xc:
    FUN_0040b8c0(uVar1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 0xe:
    FUN_0040b8e8(uVar1,extraout_EDX,extraout_ECX,(uint)&stack0xfffffffc);
    break;
  case 0xf:
    FUN_0040b86c(4,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 0x10:
    FUN_0040b86c(8,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 0x11:
    FUN_0040b86c(8,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 0x12:
    FUN_0040b8c0(uVar1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 0x13:
    FUN_0040b86c(8,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040baac;
  pcStack_14 = (code *)0x40baa4;
  FUN_004032d4(&local_c);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040baa5 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040baa5-0040baa9
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040baac @ 0040baac ==== 
 * signature: undefined FUN_0040baac(void)
 * body: 0040baac-0040baaf
 */

void FUN_0040baac(void)

{
  return;
}



/* ==== FUN_0040bab0 @ 0040bab0 ==== 
 * signature: undefined __register FUN_0040bab0(int param_1, undefined4 param_2, uint param_3)
 * body: 0040bab0-0040baec
 */

void FUN_0040bab0(int param_1,undefined4 param_2,uint param_3)

{
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_14 = thunk_FUN_00402cf8;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0040b74c(param_1,&local_8,param_3);
  FUN_0040b948(param_1,extraout_EDX,extraout_ECX);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040baf4;
  pcStack_14 = (code *)0x40baec;
  FUN_004032d4(&local_8);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040baed ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040baed-0040baf1
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040baf4 @ 0040baf4 ==== 
 * signature: undefined FUN_0040baf4(void)
 * body: 0040baf4-0040baf7
 */

void FUN_0040baf4(void)

{
  return;
}



/* ==== FUN_0040baf8 @ 0040baf8 ==== 
 * signature: undefined __register FUN_0040baf8(int param_1, undefined4 * param_2, uint param_3)
 * body: 0040baf8-0040bb40
 */

void FUN_0040baf8(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  while (param_3 != 0) {
    uVar2 = *(uint *)(param_1 + 0xc) - *(uint *)(param_1 + 0x10);
    if (*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 0x10) || uVar2 == 0) {
      FUN_0040bb44(param_1);
      uVar2 = *(uint *)(param_1 + 0xc);
    }
    if (param_3 <= uVar2) {
      uVar2 = param_3;
    }
    param_3 = param_3 - uVar2;
    iVar1 = *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + uVar2;
    puVar4 = (undefined4 *)(*(int *)(param_1 + 8) + iVar1);
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  return;
}



/* ==== FUN_0040bb44 @ 0040bb44 ==== 
 * signature: undefined __register FUN_0040bb44(int param_1)
 * body: 0040bb44-0040bb5b
 */

void FUN_0040bb44(int param_1)

{
  FUN_0040b3b4(*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* ==== FUN_0040bb5c @ 0040bb5c ==== 
 * signature: undefined __register FUN_0040bb5c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040bb5c-0040bb63
 */

void FUN_0040bb5c(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0040bbc8(param_1,1,param_3);
  return;
}



/* ==== FUN_0040bb64 @ 0040bb64 ==== 
 * signature: undefined __register FUN_0040bb64(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040bb64-0040bb6b
 */

void FUN_0040bb64(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0040bbc8(param_1,0,param_3);
  return;
}



/* ==== FUN_0040bb6c @ 0040bb6c ==== 
 * signature: undefined __register FUN_0040bb6c(int param_1, undefined4 * param_2, uint param_3)
 * body: 0040bb6c-0040bbc5
 */

void FUN_0040bb6c(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 extraout_ECX;
  uint local_c;
  
  local_c = param_3;
  local_c = FUN_00403530((int)param_2);
  if ((int)local_c < 0x100) {
    FUN_0040bbc8(param_1,6,extraout_ECX);
    FUN_0040baf8(param_1,&local_c,1);
  }
  else {
    FUN_0040bbc8(param_1,0xc,extraout_ECX);
    FUN_0040baf8(param_1,&local_c,4);
  }
  FUN_0040baf8(param_1,param_2,local_c);
  return;
}



/* ==== FUN_0040bbc8 @ 0040bbc8 ==== 
 * signature: undefined __register FUN_0040bbc8(int param_1, undefined1 param_2, undefined4 param_3)
 * body: 0040bbc8-0040bbd9
 */

void FUN_0040bbc8(int param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 local_4;
  undefined3 uStack_3;
  
  _local_4 = CONCAT31((int3)((uint)param_3 >> 8),param_2);
  FUN_0040baf8(param_1,(undefined4 *)&local_4,1);
  return;
}



/* ==== FUN_0040bbdc @ 0040bbdc ==== 
 * signature: undefined __register FUN_0040bbdc(void)
 * body: 0040bbdc-0040bbf7
 */

void FUN_0040bbdc(void)

{
  if (DAT_0040e648 != (HWND)0x0) {
    DestroyWindow(DAT_0040e648);
    DAT_0040e648 = (HWND)0x0;
  }
  return;
}



/* ==== FUN_0040bbf8 @ 0040bbf8 ==== 
 * signature: undefined __register FUN_0040bbf8(void)
 * body: 0040bbf8-0040bc4c
 */

void FUN_0040bbf8(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x40bc08;
  puVar1 = (undefined4 *)FUN_0040a03c(DAT_0040e628);
  pcStack_18 = thunk_FUN_00402cf8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = puVar1[2];
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    pcStack_14 = (code *)&stack0xfffffffc;
    do {
      piVar2 = (int *)FUN_00409e60(puVar1,iVar4);
      FUN_00402974(piVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040bc54;
  pcStack_18 = (code *)0x40bc4c;
  FUN_0040a050(DAT_0040e628);
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040bc4d ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040bc4d-0040bc51
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040bc54 @ 0040bc54 ==== 
 * signature: undefined FUN_0040bc54(void)
 * body: 0040bc54-0040bc62
 */

void FUN_0040bc54(void)

{
  FUN_00402974(DAT_0040e628);
  return;
}



/* ==== FUN_0040bc64 @ 0040bc64 ==== 
 * signature: undefined FUN_0040bc64(void)
 * body: 0040bc64-0040bc69
 */

void FUN_0040bc64(PVOID param_1)

{
  FUN_00409c70(param_1);
  return;
}



/* ==== unit_010_finalization @ 0040bc6c ==== 
 * signature: undefined unit_010_finalization(void)
 * body: 0040bc6c-0040bd17
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_010_finalization(void)

{
  LPVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0040e61c = _DAT_0040e61c + 1;
  if (_DAT_0040e61c == 0) {
    FUN_00409c70(DAT_0040e4d4);
    FUN_00408540((int)DAT_0040e618);
    FUN_0040bbf8();
    FUN_00402974(DAT_0040e620);
    FUN_00402974(DAT_0040e624);
    FUN_0040b518(0,(char *)0x0);
    FUN_00402974(DAT_0040e62c);
    DAT_0040e62c = (int *)0x0;
    pvVar1 = FUN_00405478();
    FUN_00402974(*(int **)((int)pvVar1 + 8));
    FUN_0040bbdc();
    FUN_00402974(DAT_0040e618);
    DAT_0040e618 = (int *)0x0;
    FUN_00404620(0x40bc64);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0040e630);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040bd18 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040bd18-0040bd1c
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040bd1f @ 0040bd1f ==== 
 * signature: undefined FUN_0040bd1f(void)
 * body: 0040bd1f-0040bd20
 */

void FUN_0040bd1f(void)

{
  return;
}



/* ==== unit_010_initialization @ 0040bd24 ==== 
 * signature: undefined unit_010_initialization(void)
 * body: 0040bd24-0040bd96
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_010_initialization(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  bool bVar1;
  
  bVar1 = _DAT_0040e61c == 0;
  _DAT_0040e61c = _DAT_0040e61c + -1;
  if (bVar1) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0040e630);
    FUN_00404618(FUN_0040bc64);
    DAT_0040e618 = FUN_0040845c((int *)&DAT_004063e4,'\x01',extraout_ECX);
    DAT_0040e620 = FUN_00409f6c((int *)&DAT_00409838,'\x01',extraout_ECX_00);
    DAT_0040e624 = FUN_00402944((int *)&PTR_TPersistent_vmt_000_00409a80,'\x01',extraout_ECX_01);
    DAT_0040e628 = FUN_00409f6c((int *)&DAT_00409838,'\x01',extraout_ECX_02);
    DAT_0040e62c = FUN_00409f6c((int *)&DAT_00409838,'\x01',extraout_ECX_03);
  }
  return;
}



/* ==== FUN_0040bdac @ 0040bdac ==== 
 * signature: undefined FUN_0040bdac(void)
 * body: 0040bdac-0040bdaf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040bdac(uint *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0040e64c = _DAT_0040e64c + 1;
  if (_DAT_0040e64c == 0) {
    FUN_004037ec((VARIANTARG *)&PTR_DAT_0040d2c0,"\n\x06StringX\x10@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== unit_011_finalization @ 0040bdb0 ==== 
 * signature: undefined unit_011_finalization(void)
 * body: 0040bdb0-0040bdeb
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_011_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0040e64c = _DAT_0040e64c + 1;
  if (_DAT_0040e64c == 0) {
    FUN_004037ec((VARIANTARG *)&PTR_DAT_0040d2c0,"\n\x06StringX\x10@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040bdec ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040bdec-0040bdf0
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040bdf3 @ 0040bdf3 ==== 
 * signature: undefined FUN_0040bdf3(void)
 * body: 0040bdf3-0040bdf4
 */

void FUN_0040bdf3(void)

{
  return;
}



/* ==== unit_011_initialization @ 0040bdf8 ==== 
 * signature: undefined unit_011_initialization(void)
 * body: 0040bdf8-0040bdff
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_011_initialization(void)

{
  _DAT_0040e64c = _DAT_0040e64c + -1;
  return;
}



/* ==== FUN_0040be14 @ 0040be14 ==== 
 * signature: undefined FUN_0040be14(void)
 * body: 0040be14-0040be17
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040be14(uint *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0040e650 = _DAT_0040e650 + 1;
  if (_DAT_0040e650 == 0) {
    FUN_004037ec((VARIANTARG *)&PTR_DAT_0040d2c8,"\n\x06StringX\x10@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== unit_012_finalization @ 0040be18 ==== 
 * signature: undefined unit_012_finalization(void)
 * body: 0040be18-0040be53
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_012_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0040e650 = _DAT_0040e650 + 1;
  if (_DAT_0040e650 == 0) {
    FUN_004037ec((VARIANTARG *)&PTR_DAT_0040d2c8,"\n\x06StringX\x10@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040be54 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040be54-0040be58
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040be5b @ 0040be5b ==== 
 * signature: undefined FUN_0040be5b(void)
 * body: 0040be5b-0040be5c
 */

void FUN_0040be5b(void)

{
  return;
}



/* ==== unit_012_initialization @ 0040be60 ==== 
 * signature: undefined unit_012_initialization(void)
 * body: 0040be60-0040be67
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_012_initialization(void)

{
  _DAT_0040e650 = _DAT_0040e650 + -1;
  return;
}



/* ==== FUN_0040be68 @ 0040be68 ==== 
 * signature: undefined4 __register FUN_0040be68(void)
 * body: 0040be68-0040be9b
 */

undefined4 FUN_0040be68(void)

{
  HINSTANCE pHVar1;
  undefined4 local_8;
  
  pHVar1 = ShellExecuteA((HWND)0x0,(LPCSTR)FUN_0040bea8,"SERVICE.EXE",(LPCSTR)0x0,(LPCSTR)0x0,1);
  if (pHVar1 < (HINSTANCE)0x20) {
    local_8 = 0xffffffff;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



/* ==== FUN_0040bea8 @ 0040bea8 ==== 
 * signature: undefined FUN_0040bea8(void)
 * body: 0040bea8-0040beaf
 */

undefined4 FUN_0040bea8(char *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  bool in_OF;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  
  out(*unaff_ESI,param_2);
  if (!in_OF) {
    out(*(undefined1 *)(unaff_ESI + 1),param_2);
    *param_1 = *param_1 + (char)param_1;
    *param_1 = *param_1 + (char)param_1;
    puStack_24 = &stack0xfffffffc;
    pcStack_28 = thunk_FUN_00402bcc;
    uStack_2c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_2c;
    uVar1 = FUN_0040be68();
    *in_FS_OFFSET = uStack_2c;
    return uVar1;
  }
  return 1;
}



/* ==== FUN_0040beb0 @ 0040beb0 ==== 
 * signature: undefined4 __register FUN_0040beb0(void)
 * body: 0040beb0-0040bee1;0040bef3-0040befc
 */

undefined4 FUN_0040beb0(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  
  puStack_24 = &stack0xfffffffc;
  pcStack_28 = thunk_FUN_00402bcc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uVar1 = FUN_0040be68();
  *in_FS_OFFSET = uStack_2c;
  return uVar1;
}



/* ==== thunk_FUN_00402bcc @ 0040bee2 ==== 
 * signature: undefined4 __register thunk_FUN_00402bcc(void)
 * body: 0040bee2-0040bee6
 * thunk to: FUN_00402bcc
 */

undefined4 thunk_FUN_00402bcc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402bcc();
  return uVar1;
}



/* ==== FUN_0040bf00 @ 0040bf00 ==== 
 * signature: undefined4 __register FUN_0040bf00(void)
 * body: 0040bf00-0040bf0e
 */

undefined4 FUN_0040bf00(void)

{
  return 0;
}



/* ==== FUN_0040bf10 @ 0040bf10 ==== 
 * signature: undefined4 __register FUN_0040bf10(void)
 * body: 0040bf10-0040bf20
 */

undefined4 FUN_0040bf10(void)

{
  return 1;
}



/* ==== FUN_0040bf24 @ 0040bf24 ==== 
 * signature: undefined4 __register FUN_0040bf24(void)
 * body: 0040bf24-0040bf34
 */

undefined4 FUN_0040bf24(void)

{
  return 1;
}



/* ==== FUN_0040bf38 @ 0040bf38 ==== 
 * signature: undefined4 __register FUN_0040bf38(undefined4 param_1, undefined4 * param_2)
 * body: 0040bf38-0040bf74
 */

undefined4 FUN_0040bf38(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0x81;
  param_2[1] = 0x8c;
  param_2[2] = 0x8d;
  param_2[3] = 0;
  return 0;
}



/* ==== FUN_0040bf78 @ 0040bf78 ==== 
 * signature: undefined4 __register FUN_0040bf78(void)
 * body: 0040bf78-0040bf91
 */

undefined4 FUN_0040bf78(void)

{
  return 1;
}



/* ==== FUN_0040bf94 @ 0040bf94 ==== 
 * signature: undefined4 __register FUN_0040bf94(void)
 * body: 0040bf94-0040bfad
 */

undefined4 FUN_0040bf94(void)

{
  return 1;
}



/* ==== CPlApplet @ 0040bfb0 ==== 
 * signature: undefined4 __register CPlApplet(void)
 * body: 0040bfb0-0040bfc6;0040bfeb-0040c081
 */

undefined4 CPlApplet(void)

{
  uint in_stack_00000008;
  uint in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 local_8;
  
                    /* 0xbfb0  1  CPlApplet */
  switch(in_stack_00000008) {
  default:
    local_8 = 1;
    break;
  case 1:
    local_8 = FUN_0040bf24();
    break;
  case 2:
    local_8 = FUN_0040bf10();
    break;
  case 3:
    if ((int)in_stack_0000000c < 0) {
      in_stack_0000000c = thunk_FUN_00402610(in_stack_0000000c);
    }
    local_8 = FUN_0040bf38(in_stack_0000000c,in_stack_00000010);
    break;
  case 5:
    if ((int)in_stack_0000000c < 0) {
      thunk_FUN_00402610(in_stack_00000008);
    }
    local_8 = FUN_0040beb0();
    break;
  case 6:
    if ((int)in_stack_0000000c < 0) {
      thunk_FUN_00402610(in_stack_0000000c);
    }
    local_8 = FUN_0040bf94();
    break;
  case 7:
    local_8 = FUN_0040bf00();
    break;
  case 8:
    if ((int)in_stack_0000000c < 0) {
      thunk_FUN_00402610(in_stack_0000000c);
    }
    local_8 = FUN_0040bf78();
  }
  return local_8;
}



/* ==== unit_013_finalization @ 0040c084 ==== 
 * signature: undefined unit_013_finalization(void)
 * body: 0040c084-0040c0a8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_013_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0040e654 = _DAT_0040e654 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



/* ==== thunk_FUN_00402cf8 @ 0040c0a9 ==== 
 * signature: undefined4 __register thunk_FUN_00402cf8(void)
 * body: 0040c0a9-0040c0ad
 * thunk to: FUN_00402cf8
 */

undefined4 thunk_FUN_00402cf8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cf8();
  return uVar1;
}



/* ==== FUN_0040c0b0 @ 0040c0b0 ==== 
 * signature: undefined FUN_0040c0b0(void)
 * body: 0040c0b0-0040c0b1
 */

void FUN_0040c0b0(void)

{
  return;
}



/* ==== unit_013_initialization @ 0040c0b4 ==== 
 * signature: undefined unit_013_initialization(void)
 * body: 0040c0b4-0040c0bb
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_013_initialization(void)

{
  _DAT_0040e654 = _DAT_0040e654 + -1;
  return;
}



/* ==== unit_014_finalization @ 0040c0bc ==== 
 * signature: undefined unit_014_finalization(void)
 * body: 0040c0bc-0040c0da
 * note: Name source: Delphi unit init table
 */

/* Name source: Delphi unit init table */

void unit_014_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  *in_FS_OFFSET = uVar1;
  return;
}



/* ==== entry @ 0040c164 ==== 
 * signature: undefined __register entry(void)
 * body: 0040c164-0040c178
 */

void entry(void)

{
  FUN_00405508((undefined4 *)&DAT_0040c0e4);
                    /* WARNING: Subroutine does not return */
  FUN_0040319c();
}


