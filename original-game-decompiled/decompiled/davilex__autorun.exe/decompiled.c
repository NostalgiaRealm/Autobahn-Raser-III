/* Ghidra 12.1.4 generated C-like pseudocode for autorun.exe.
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



/* ==== KERNEL32.DLL::WriteFile @ 004010fc ==== 
 * signature: BOOL __stdcall WriteFile(HANDLE hFile, LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite, LPDWORD lpNumberOfBytesWritten, LPOVERLAPPED lpOverlapped)
 * body: 004010fc-00401101
 * thunk to: KERNEL32.DLL::WriteFile
 */

BOOL __stdcall
WriteFile(HANDLE hFile,LPCVOID lpBuffer,DWORD nNumberOfBytesToWrite,LPDWORD lpNumberOfBytesWritten,
         LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004010fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WriteFile(hFile,lpBuffer,nNumberOfBytesToWrite,lpNumberOfBytesWritten,lpOverlapped);
  return BVar1;
}



/* ==== KERNEL32.DLL::ExitProcess @ 00401104 ==== 
 * signature: noreturn void __stdcall ExitProcess(UINT uExitCode)
 * body: 00401104-00401109
 * thunk to: KERNEL32.DLL::ExitProcess
 */

void __stdcall ExitProcess(UINT uExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x00401104. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitProcess(uExitCode);
  return;
}



/* ==== USER32.DLL::MessageBoxA @ 0040110c ==== 
 * signature: int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 0040110c-00401111
 * thunk to: USER32.DLL::MessageBoxA
 */

int __stdcall MessageBoxA(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040110c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}



/* ==== KERNEL32.DLL::FreeLibrary @ 00401114 ==== 
 * signature: BOOL __stdcall FreeLibrary(HMODULE hLibModule)
 * body: 00401114-00401119
 * thunk to: KERNEL32.DLL::FreeLibrary
 */

BOOL __stdcall FreeLibrary(HMODULE hLibModule)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401114. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FreeLibrary(hLibModule);
  return BVar1;
}



/* ==== KERNEL32.DLL::GetCommandLineA @ 0040111c ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 0040111c-00401121
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR __stdcall GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040111c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}



/* ==== KERNEL32.DLL::GetLastError @ 00401124 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 00401124-00401129
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401124. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}



/* ==== KERNEL32.DLL::GetLocaleInfoA @ 0040112c ==== 
 * signature: int __stdcall GetLocaleInfoA(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
 * body: 0040112c-00401131
 * thunk to: KERNEL32.DLL::GetLocaleInfoA
 */

int __stdcall GetLocaleInfoA(LCID Locale,LCTYPE LCType,LPSTR lpLCData,int cchData)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040112c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetLocaleInfoA(Locale,LCType,lpLCData,cchData);
  return iVar1;
}



/* ==== KERNEL32.DLL::GetModuleFileNameA @ 00401134 ==== 
 * signature: DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
 * body: 00401134-00401139
 * thunk to: KERNEL32.DLL::GetModuleFileNameA
 */

DWORD __stdcall GetModuleFileNameA(HMODULE hModule,LPSTR lpFilename,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401134. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetModuleFileNameA(hModule,lpFilename,nSize);
  return DVar1;
}



/* ==== KERNEL32.DLL::GetStartupInfoA @ 0040113c ==== 
 * signature: void __stdcall GetStartupInfoA(LPSTARTUPINFOA lpStartupInfo)
 * body: 0040113c-00401141
 * thunk to: KERNEL32.DLL::GetStartupInfoA
 */

void __stdcall GetStartupInfoA(LPSTARTUPINFOA lpStartupInfo)

{
                    /* WARNING: Could not recover jumptable at 0x0040113c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetStartupInfoA(lpStartupInfo);
  return;
}



/* ==== KERNEL32.DLL::GetThreadLocale @ 00401144 ==== 
 * signature: LCID __stdcall GetThreadLocale(void)
 * body: 00401144-00401149
 * thunk to: KERNEL32.DLL::GetThreadLocale
 */

LCID __stdcall GetThreadLocale(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetThreadLocale();
  return LVar1;
}



/* ==== KERNEL32.DLL::LoadLibraryExA @ 0040114c ==== 
 * signature: HMODULE __stdcall LoadLibraryExA(LPCSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
 * body: 0040114c-00401151
 * thunk to: KERNEL32.DLL::LoadLibraryExA
 */

HMODULE __stdcall LoadLibraryExA(LPCSTR lpLibFileName,HANDLE hFile,DWORD dwFlags)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040114c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = LoadLibraryExA(lpLibFileName,hFile,dwFlags);
  return pHVar1;
}



/* ==== USER32.DLL::LoadStringA @ 00401154 ==== 
 * signature: int __stdcall LoadStringA(HINSTANCE hInstance, UINT uID, LPSTR lpBuffer, int cchBufferMax)
 * body: 00401154-00401159
 * thunk to: USER32.DLL::LoadStringA
 */

int __stdcall LoadStringA(HINSTANCE hInstance,UINT uID,LPSTR lpBuffer,int cchBufferMax)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
  return iVar1;
}



/* ==== KERNEL32.DLL::lstrcpyA @ 0040115c ==== 
 * signature: LPSTR __stdcall lstrcpyA(LPSTR lpString1, LPCSTR lpString2)
 * body: 0040115c-00401161
 * thunk to: KERNEL32.DLL::lstrcpyA
 */

LPSTR __stdcall lstrcpyA(LPSTR lpString1,LPCSTR lpString2)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040115c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = lstrcpyA(lpString1,lpString2);
  return pCVar1;
}



/* ==== KERNEL32.DLL::lstrlenA @ 00401164 ==== 
 * signature: int __stdcall lstrlenA(LPCSTR lpString)
 * body: 00401164-00401169
 * thunk to: KERNEL32.DLL::lstrlenA
 */

int __stdcall lstrlenA(LPCSTR lpString)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401164. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = lstrlenA(lpString);
  return iVar1;
}



/* ==== KERNEL32.DLL::MultiByteToWideChar @ 0040116c ==== 
 * signature: int __stdcall MultiByteToWideChar(UINT CodePage, DWORD dwFlags, LPCSTR lpMultiByteStr, int cbMultiByte, LPWSTR lpWideCharStr, int cchWideChar)
 * body: 0040116c-00401171
 * thunk to: KERNEL32.DLL::MultiByteToWideChar
 */

int __stdcall
MultiByteToWideChar(UINT CodePage,DWORD dwFlags,LPCSTR lpMultiByteStr,int cbMultiByte,
                   LPWSTR lpWideCharStr,int cchWideChar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040116c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MultiByteToWideChar(CodePage,dwFlags,lpMultiByteStr,cbMultiByte,lpWideCharStr,cchWideChar)
  ;
  return iVar1;
}



/* ==== ADVAPI32.DLL::RegCloseKey @ 00401174 ==== 
 * signature: LSTATUS __stdcall RegCloseKey(HKEY hKey)
 * body: 00401174-00401179
 * thunk to: ADVAPI32.DLL::RegCloseKey
 */

LSTATUS __stdcall RegCloseKey(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401174. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegCloseKey(hKey);
  return LVar1;
}



/* ==== ADVAPI32.DLL::RegOpenKeyExA @ 0040117c ==== 
 * signature: LSTATUS __stdcall RegOpenKeyExA(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
 * body: 0040117c-00401181
 * thunk to: ADVAPI32.DLL::RegOpenKeyExA
 */

LSTATUS __stdcall
RegOpenKeyExA(HKEY hKey,LPCSTR lpSubKey,DWORD ulOptions,REGSAM samDesired,PHKEY phkResult)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040117c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegOpenKeyExA(hKey,lpSubKey,ulOptions,samDesired,phkResult);
  return LVar1;
}



/* ==== ADVAPI32.DLL::RegQueryValueExA @ 00401184 ==== 
 * signature: LSTATUS __stdcall RegQueryValueExA(HKEY hKey, LPCSTR lpValueName, LPDWORD lpReserved, LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData)
 * body: 00401184-00401189
 * thunk to: ADVAPI32.DLL::RegQueryValueExA
 */

LSTATUS __stdcall
RegQueryValueExA(HKEY hKey,LPCSTR lpValueName,LPDWORD lpReserved,LPDWORD lpType,LPBYTE lpData,
                LPDWORD lpcbData)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegQueryValueExA(hKey,lpValueName,lpReserved,lpType,lpData,lpcbData);
  return LVar1;
}



/* ==== KERNEL32.DLL::WideCharToMultiByte @ 0040118c ==== 
 * signature: int __stdcall WideCharToMultiByte(UINT CodePage, DWORD dwFlags, LPCWSTR lpWideCharStr, int cchWideChar, LPSTR lpMultiByteStr, int cbMultiByte, LPCSTR lpDefaultChar, LPBOOL lpUsedDefaultChar)
 * body: 0040118c-00401191
 * thunk to: KERNEL32.DLL::WideCharToMultiByte
 */

int __stdcall
WideCharToMultiByte(UINT CodePage,DWORD dwFlags,LPCWSTR lpWideCharStr,int cchWideChar,
                   LPSTR lpMultiByteStr,int cbMultiByte,LPCSTR lpDefaultChar,
                   LPBOOL lpUsedDefaultChar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040118c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WideCharToMultiByte(CodePage,dwFlags,lpWideCharStr,cchWideChar,lpMultiByteStr,cbMultiByte,
                              lpDefaultChar,lpUsedDefaultChar);
  return iVar1;
}



/* ==== KERNEL32.DLL::VirtualQuery @ 00401194 ==== 
 * signature: SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress, PMEMORY_BASIC_INFORMATION lpBuffer, SIZE_T dwLength)
 * body: 00401194-00401199
 * thunk to: KERNEL32.DLL::VirtualQuery
 */

SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress,PMEMORY_BASIC_INFORMATION lpBuffer,SIZE_T dwLength)

{
  SIZE_T SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = VirtualQuery(lpAddress,lpBuffer,dwLength);
  return SVar1;
}



/* ==== OLEAUT32.DLL::SysAllocStringLen @ 0040119c ==== 
 * signature: BSTR __stdcall SysAllocStringLen(OLECHAR * strIn, UINT ui)
 * body: 0040119c-004011a1
 * thunk to: OLEAUT32.DLL::SysAllocStringLen
 */

BSTR __stdcall SysAllocStringLen(OLECHAR *strIn,UINT ui)

{
  BSTR pOVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040119c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pOVar1 = SysAllocStringLen(strIn,ui);
  return pOVar1;
}



/* ==== OLEAUT32.DLL::SysReAllocStringLen @ 004011a4 ==== 
 * signature: INT __stdcall SysReAllocStringLen(BSTR * pbstr, OLECHAR * psz, uint len)
 * body: 004011a4-004011a9
 * thunk to: OLEAUT32.DLL::SysReAllocStringLen
 */

INT __stdcall SysReAllocStringLen(BSTR *pbstr,OLECHAR *psz,uint len)

{
  INT IVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  IVar1 = SysReAllocStringLen(pbstr,psz,len);
  return IVar1;
}



/* ==== OLEAUT32.DLL::SysFreeString @ 004011ac ==== 
 * signature: void __stdcall SysFreeString(BSTR bstrString)
 * body: 004011ac-004011b1
 * thunk to: OLEAUT32.DLL::SysFreeString
 */

void __stdcall SysFreeString(BSTR bstrString)

{
                    /* WARNING: Could not recover jumptable at 0x004011ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SysFreeString(bstrString);
  return;
}



/* ==== OLEAUT32.DLL::SysStringLen @ 004011b4 ==== 
 * signature: UINT __stdcall SysStringLen(BSTR param_1)
 * body: 004011b4-004011b9
 * thunk to: OLEAUT32.DLL::SysStringLen
 */

UINT __stdcall SysStringLen(BSTR param_1)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SysStringLen(param_1);
  return UVar1;
}



/* ==== OLEAUT32.DLL::VariantClear @ 004011bc ==== 
 * signature: HRESULT __stdcall VariantClear(VARIANTARG * pvarg)
 * body: 004011bc-004011c1
 * thunk to: OLEAUT32.DLL::VariantClear
 */

HRESULT __stdcall VariantClear(VARIANTARG *pvarg)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantClear(pvarg);
  return HVar1;
}



/* ==== OLEAUT32.DLL::VariantCopyInd @ 004011c4 ==== 
 * signature: HRESULT __stdcall VariantCopyInd(VARIANT * pvarDest, VARIANTARG * pvargSrc)
 * body: 004011c4-004011c9
 * thunk to: OLEAUT32.DLL::VariantCopyInd
 */

HRESULT __stdcall VariantCopyInd(VARIANT *pvarDest,VARIANTARG *pvargSrc)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantCopyInd(pvarDest,pvargSrc);
  return HVar1;
}



/* ==== OLEAUT32.DLL::VariantChangeTypeEx @ 004011cc ==== 
 * signature: HRESULT __stdcall VariantChangeTypeEx(VARIANTARG * pvargDest, VARIANTARG * pvarSrc, LCID lcid, USHORT wFlags, VARTYPE vt)
 * body: 004011cc-004011d1
 * thunk to: OLEAUT32.DLL::VariantChangeTypeEx
 */

HRESULT __stdcall
VariantChangeTypeEx(VARIANTARG *pvargDest,VARIANTARG *pvarSrc,LCID lcid,USHORT wFlags,VARTYPE vt)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantChangeTypeEx(pvargDest,pvarSrc,lcid,wFlags,vt);
  return HVar1;
}



/* ==== FUN_004011d4 @ 004011d4 ==== 
 * signature: WORD __register FUN_004011d4(void)
 * body: 004011d4-004011f5
 */

WORD FUN_004011d4(void)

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



/* ==== KERNEL32.DLL::LocalAlloc @ 004011f8 ==== 
 * signature: HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
 * body: 004011f8-004011fd
 * thunk to: KERNEL32.DLL::LocalAlloc
 */

HLOCAL __stdcall LocalAlloc(UINT uFlags,SIZE_T uBytes)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalAlloc(uFlags,uBytes);
  return pvVar1;
}



/* ==== KERNEL32.DLL::LocalFree @ 00401200 ==== 
 * signature: HLOCAL __stdcall LocalFree(HLOCAL hMem)
 * body: 00401200-00401205
 * thunk to: KERNEL32.DLL::LocalFree
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalFree(hMem);
  return pvVar1;
}



/* ==== KERNEL32.DLL::VirtualAlloc @ 00401208 ==== 
 * signature: LPVOID __stdcall VirtualAlloc(LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect)
 * body: 00401208-0040120d
 * thunk to: KERNEL32.DLL::VirtualAlloc
 */

LPVOID __stdcall VirtualAlloc(LPVOID lpAddress,SIZE_T dwSize,DWORD flAllocationType,DWORD flProtect)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401208. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = VirtualAlloc(lpAddress,dwSize,flAllocationType,flProtect);
  return pvVar1;
}



/* ==== KERNEL32.DLL::VirtualFree @ 00401210 ==== 
 * signature: BOOL __stdcall VirtualFree(LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
 * body: 00401210-00401215
 * thunk to: KERNEL32.DLL::VirtualFree
 */

BOOL __stdcall VirtualFree(LPVOID lpAddress,SIZE_T dwSize,DWORD dwFreeType)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401210. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VirtualFree(lpAddress,dwSize,dwFreeType);
  return BVar1;
}



/* ==== KERNEL32.DLL::InitializeCriticalSection @ 00401218 ==== 
 * signature: void __stdcall InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00401218-0040121d
 * thunk to: KERNEL32.DLL::InitializeCriticalSection
 */

void __stdcall InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00401218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::EnterCriticalSection @ 00401220 ==== 
 * signature: void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00401220-00401225
 * thunk to: KERNEL32.DLL::EnterCriticalSection
 */

void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00401220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::LeaveCriticalSection @ 00401228 ==== 
 * signature: void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00401228-0040122d
 * thunk to: KERNEL32.DLL::LeaveCriticalSection
 */

void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00401228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::DeleteCriticalSection @ 00401230 ==== 
 * signature: void __stdcall DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00401230-00401235
 * thunk to: KERNEL32.DLL::DeleteCriticalSection
 */

void __stdcall DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00401230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection(lpCriticalSection);
  return;
}



/* ==== FUN_00401238 @ 00401238 ==== 
 * signature: int * __register FUN_00401238(void)
 * body: 00401238-00401286
 */

int * FUN_00401238(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_0041144c == (int *)0x0) {
    puVar1 = LocalAlloc(0,0x644);
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    *puVar1 = DAT_00411448;
    iVar3 = 0;
    DAT_00411448 = puVar1;
    do {
      piVar2 = puVar1 + iVar3 * 4 + 1;
      *piVar2 = (int)DAT_0041144c;
      iVar3 = iVar3 + 1;
      DAT_0041144c = piVar2;
    } while (iVar3 != 100);
  }
  piVar2 = DAT_0041144c;
  DAT_0041144c = (int *)*DAT_0041144c;
  return piVar2;
}



/* ==== FUN_00401288 @ 00401288 ==== 
 * signature: undefined __register FUN_00401288(int param_1)
 * body: 00401288-0040128d
 */

void FUN_00401288(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}



/* ==== FUN_00401290 @ 00401290 ==== 
 * signature: undefined4 __register FUN_00401290(int * param_1, int * param_2)
 * body: 00401290-004012bf
 */

undefined4 FUN_00401290(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = FUN_00401238();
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



/* ==== FUN_004012c0 @ 004012c0 ==== 
 * signature: undefined __register FUN_004012c0(int * param_1)
 * body: 004012c0-004012d7
 */

void FUN_004012c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)DAT_0041144c;
  DAT_0041144c = param_1;
  return;
}



/* ==== FUN_004012d8 @ 004012d8 ==== 
 * signature: undefined __register FUN_004012d8(int * param_1, int * param_2, int * param_3)
 * body: 004012d8-00401348
 */

void FUN_004012d8(int *param_1,int *param_2,int *param_3)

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
      FUN_004012c0(piVar3);
      *param_3 = piVar3[2];
      param_3[1] = param_3[1] + piVar3[3];
    }
    else if (piVar3[2] == *param_3 + param_3[1]) {
      FUN_004012c0(piVar3);
      param_3[1] = param_3[1] + piVar3[3];
    }
    piVar3 = piVar1;
  } while (param_1 != piVar1);
  uVar2 = FUN_00401290(param_1,param_3);
  if ((char)uVar2 == '\0') {
    *param_3 = 0;
  }
  return;
}



/* ==== FUN_0040134c @ 0040134c ==== 
 * signature: undefined4 __register FUN_0040134c(int * param_1, uint * param_2)
 * body: 0040134c-004013da
 */

undefined4 FUN_0040134c(int *param_1,uint *param_2)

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
      uVar2 = FUN_004012c0(piVar3);
    }
  }
  else if (*param_2 + param_2[1] == uVar2 + piVar3[3]) {
    piVar3[3] = piVar3[3] - param_2[1];
  }
  else {
    local_18 = *param_2 + param_2[1];
    local_14 = (uVar2 + piVar3[3]) - local_18;
    piVar3[3] = *param_2 - uVar2;
    uVar2 = FUN_00401290(piVar3,&local_18);
    if ((char)uVar2 == '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



/* ==== FUN_004013dc @ 004013dc ==== 
 * signature: undefined __register FUN_004013dc(int param_1, int * param_2)
 * body: 004013dc-0040143e
 */

void FUN_004013dc(int param_1,int *param_2)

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
    uVar2 = FUN_00401290(&DAT_00411450,param_2);
    if ((char)uVar2 == '\0') {
      VirtualFree((LPVOID)*param_2,0,0x8000);
      *param_2 = 0;
    }
  }
  return;
}



/* ==== FUN_00401440 @ 00401440 ==== 
 * signature: undefined __register FUN_00401440(LPVOID param_1, int param_2, int * param_3)
 * body: 00401440-004014b6
 */

void FUN_00401440(LPVOID param_1,int param_2,int *param_3)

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
    uVar2 = FUN_00401290(&DAT_00411450,param_3);
    if ((char)uVar2 == '\0') {
      VirtualFree((LPVOID)*param_3,0,0x8000);
      *param_3 = 0;
    }
  }
  return;
}



/* ==== FUN_004014b8 @ 004014b8 ==== 
 * signature: undefined __register FUN_004014b8(LPVOID param_1, int param_2, undefined4 * param_3)
 * body: 004014b8-0040156f
 */

void FUN_004014b8(LPVOID param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  LPVOID lpAddress;
  BOOL BVar2;
  int *piVar3;
  LPVOID local_1c;
  uint local_18;
  
  local_1c = (LPVOID)0xffffffff;
  local_18 = 0;
  piVar1 = DAT_00411450;
  while (piVar3 = piVar1, (int **)piVar3 != &DAT_00411450) {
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
        DAT_0041142c = 1;
      }
      FUN_004012c0(piVar3);
    }
  }
  *param_3 = 0;
  if (local_18 != 0) {
    *param_3 = local_1c;
    param_3[1] = local_18 - (int)local_1c;
  }
  return;
}



/* ==== FUN_00401570 @ 00401570 ==== 
 * signature: undefined __register FUN_00401570(uint param_1, int param_2, undefined4 * param_3)
 * body: 00401570-00401601
 */

void FUN_00401570(uint param_1,int param_2,undefined4 *param_3)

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
  puVar4 = DAT_00411450;
  while( true ) {
    if ((undefined4 **)puVar4 == &DAT_00411450) {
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



/* ==== FUN_00401604 @ 00401604 ==== 
 * signature: undefined __register FUN_00401604(int param_1, int param_2, undefined4 * param_3)
 * body: 00401604-00401680
 */

void FUN_00401604(int param_1,int param_2,undefined4 *param_3)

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
  for (puVar5 = DAT_00411450; (undefined4 **)puVar5 != &DAT_00411450; puVar5 = (undefined4 *)*puVar5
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
        DAT_0041142c = 2;
      }
    }
  }
  return;
}



/* ==== FUN_00401684 @ 00401684 ==== 
 * signature: undefined __register FUN_00401684(int param_1, int * param_2)
 * body: 00401684-00401711
 */

void FUN_00401684(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int local_18 [2];
  
  uVar2 = param_1 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_00411460;
  do {
    for (; (int **)piVar1 != &DAT_00411460; piVar1 = (int *)*piVar1) {
      if ((int)uVar2 <= piVar1[3]) {
        FUN_00401570(piVar1[2],uVar2,param_2);
        if (*param_2 == 0) {
          return;
        }
        piVar1[2] = piVar1[2] + param_2[1];
        piVar1[3] = piVar1[3] - param_2[1];
        if (piVar1[3] != 0) {
          return;
        }
        FUN_004012c0(piVar1);
        return;
      }
    }
    FUN_004013dc(uVar2,param_2);
    if (*param_2 == 0) {
      return;
    }
    FUN_004012d8((int *)&DAT_00411460,param_2,local_18);
    piVar1 = DAT_00411460;
  } while (local_18[0] != 0);
  FUN_004014b8((LPVOID)*param_2,param_2[1],local_18);
  *param_2 = 0;
  return;
}



/* ==== FUN_00401714 @ 00401714 ==== 
 * signature: undefined __register FUN_00401714(LPVOID param_1, int param_2, int * param_3)
 * body: 00401714-00401836
 */

void FUN_00401714(LPVOID param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  LPVOID local_20;
  int local_1c;
  int local_18 [2];
  
  uVar2 = param_2 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_00411460;
LAB_0040173a:
  do {
    for (; ((int **)piVar1 != &DAT_00411460 && (param_1 != (LPVOID)piVar1[2]));
        piVar1 = (int *)*piVar1) {
    }
    if (param_1 == (LPVOID)piVar1[2]) {
      if ((int)uVar2 <= piVar1[3]) goto LAB_004017e7;
      FUN_00401440((LPVOID)(piVar1[2] + piVar1[3]),uVar2 - piVar1[3],(int *)&local_20);
      if (local_20 != (LPVOID)0x0) {
        FUN_004012d8((int *)&DAT_00411460,(int *)&local_20,local_18);
        piVar1 = DAT_00411460;
        if (local_18[0] == 0) {
          FUN_004014b8(local_20,local_1c,local_18);
          *param_3 = 0;
          return;
        }
        goto LAB_0040173a;
      }
    }
    FUN_00401440(param_1,uVar2,(int *)&local_20);
    if (local_20 == (LPVOID)0x0) {
LAB_004017e7:
      if ((param_1 != (LPVOID)piVar1[2]) || (piVar1[3] < (int)uVar2)) {
        *param_3 = 0;
        return;
      }
      FUN_00401570((uint)piVar1[2],uVar2,param_3);
      if (*param_3 == 0) {
        return;
      }
      piVar1[2] = piVar1[2] + param_3[1];
      piVar1[3] = piVar1[3] - param_3[1];
      if (piVar1[3] != 0) {
        return;
      }
      FUN_004012c0(piVar1);
      return;
    }
    FUN_004012d8((int *)&DAT_00411460,(int *)&local_20,local_18);
    piVar1 = DAT_00411460;
    if (local_18[0] == 0) {
      FUN_004014b8(local_20,local_1c,local_18);
      *param_3 = 0;
      return;
    }
  } while( true );
}



/* ==== FUN_00401838 @ 00401838 ==== 
 * signature: undefined __register FUN_00401838(int param_1, int param_2, int * param_3)
 * body: 00401838-004018c3
 */

void FUN_00401838(int param_1,int param_2,int *param_3)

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
    FUN_00401604(uVar1,uVar2 - uVar1,param_3);
    FUN_004012d8(&DAT_00411460,param_3,(int *)&local_1c);
    if (local_1c != (LPVOID)0x0) {
      FUN_004014b8(local_1c,local_18,&local_14);
      local_1c = local_14;
      local_18 = local_10;
    }
    if (local_1c != (LPVOID)0x0) {
      FUN_0040134c(&DAT_00411460,(uint *)&local_1c);
    }
  }
  else {
    *param_3 = 0;
  }
  return;
}



/* ==== FUN_004018c4 @ 004018c4 ==== 
 * signature: undefined __register FUN_004018c4(void)
 * body: 004018c4-00401979
 */

void FUN_004018c4(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  if (DAT_00411041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  FUN_00401288(0x411450);
  FUN_00401288(0x411460);
  FUN_00401288(0x41148c);
  DAT_00411488 = LocalAlloc(0,0xff8);
  if (DAT_00411488 != (HLOCAL)0x0) {
    iVar1 = 3;
    do {
      *(undefined4 *)((int)DAT_00411488 + iVar1 * 4 + -0xc) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x401);
    DAT_00411474 = &DAT_00411470;
    DAT_00411470 = &DAT_00411470;
    DAT_0041147c = &DAT_00411470;
    DAT_00411428 = 1;
  }
  *in_FS_OFFSET = uStack_10;
  if (DAT_00411041 != '\0') {
    uStack_10 = 0x401979;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040197a ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040197a-0040197e
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00401981 @ 00401981 ==== 
 * signature: undefined FUN_00401981(void)
 * body: 00401981-00401987
 */

undefined1 FUN_00401981(void)

{
  return DAT_00411428;
}



/* ==== FUN_00401988 @ 00401988 ==== 
 * signature: undefined __register FUN_00401988(void)
 * body: 00401988-00401a5d;00401a65-00401a67
 */

void FUN_00401988(void)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  
  if (DAT_00411428 == '\0') {
    return;
  }
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (DAT_00411041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  DAT_00411428 = 0;
  LocalFree(DAT_00411488);
  DAT_00411488 = (HLOCAL)0x0;
  for (puVar1 = DAT_00411450; (undefined4 **)puVar1 != &DAT_00411450; puVar1 = (undefined4 *)*puVar1
      ) {
    VirtualFree((LPVOID)puVar1[2],0,0x8000);
  }
  FUN_00401288(0x411450);
  FUN_00401288(0x411460);
  FUN_00401288(0x41148c);
  puVar1 = DAT_00411448;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_00411448 = (undefined4 *)*puVar1;
    LocalFree(puVar1);
    puVar1 = DAT_00411448;
  }
  DAT_00411448 = puVar1;
  *in_FS_OFFSET = uStack_14;
  if (DAT_00411041 != '\0') {
    uStack_14 = 0x401a53;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  uStack_14 = 0x401a5d;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00401a5e ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00401a5e-00401a62
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00401a68 @ 00401a68 ==== 
 * signature: undefined __register FUN_00401a68(int * param_1)
 * body: 00401a68-00401ac8
 */

void FUN_00401a68(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == DAT_0041147c) {
    DAT_0041147c = (int *)param_1[1];
  }
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2];
  if (iVar2 < 0x1001) {
    if (param_1 != piVar1) {
      if (iVar2 < 0) {
        iVar2 = iVar2 + 3;
      }
      *(int **)(DAT_00411488 + -0xc + (iVar2 >> 2) * 4) = piVar1;
      iVar2 = *param_1;
      *piVar1 = iVar2;
      *(int **)(iVar2 + 4) = piVar1;
      return;
    }
    if (iVar2 < 0) {
      iVar2 = iVar2 + 3;
    }
    *(undefined4 *)(DAT_00411488 + -0xc + (iVar2 >> 2) * 4) = 0;
  }
  else {
    iVar2 = *param_1;
    *piVar1 = iVar2;
    *(int **)(iVar2 + 4) = piVar1;
  }
  return;
}



/* ==== FUN_00401acc @ 00401acc ==== 
 * signature: undefined4 * __register FUN_00401acc(uint param_1)
 * body: 00401acc-00401afa
 */

undefined4 * FUN_00401acc(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0041148c;
  while( true ) {
    if ((undefined4 **)puVar1 == &DAT_0041148c) {
      DAT_0041142c = 3;
      return (undefined4 *)0x0;
    }
    if (((uint)puVar1[2] <= param_1) && (param_1 < (uint)(puVar1[2] + puVar1[3]))) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}



/* ==== FUN_00401afc @ 00401afc ==== 
 * signature: undefined __register FUN_00401afc(uint * param_1, uint param_2)
 * body: 00401afc-00401b2b
 */

void FUN_00401afc(uint *param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)((param_2 - 4) + (int)param_1);
  if (0xf < (int)param_2) {
    *puVar1 = 0x80000007;
    FUN_00401cb8(param_1,param_2 - 4);
    return;
  }
  if (3 < (int)param_2) {
    *param_1 = param_2 | 0x80000002;
    *puVar1 = param_2 | 0x80000002;
  }
  return;
}



/* ==== FUN_00401b2c @ 00401b2c ==== 
 * signature: undefined __register FUN_00401b2c(int param_1)
 * body: 00401b2c-00401b4d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401b2c(int param_1)

{
  _DAT_0041141c = _DAT_0041141c + 1;
  _DAT_00411420 = _DAT_00411420 + ((*(uint *)(param_1 + -4) & 0x7ffffffc) - 4);
  FUN_00402120(param_1);
  return;
}



/* ==== FUN_00401b50 @ 00401b50 ==== 
 * signature: undefined __register FUN_00401b50(uint * param_1, uint param_2)
 * body: 00401b50-00401b77
 */

void FUN_00401b50(uint *param_1,uint param_2)

{
  if (0xb < (int)param_2) {
    *param_1 = param_2 | 2;
    FUN_00401b2c((int)(param_1 + 1));
    return;
  }
  if (3 < (int)param_2) {
    *param_1 = param_2 | 0x80000002;
  }
  *(uint *)((int)param_1 + param_2) = *(uint *)((int)param_1 + param_2) & 0xfffffffe;
  return;
}



/* ==== FUN_00401b78 @ 00401b78 ==== 
 * signature: uint __register FUN_00401b78(int param_1)
 * body: 00401b78-00401be4
 */

uint FUN_00401b78(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + -4);
  if ((uVar1 & 0x80000002) != 0x80000002) {
    DAT_0041142c = 4;
  }
  uVar3 = uVar1 & 0x7ffffffc;
  puVar2 = (uint *)(param_1 - uVar3);
  if (((uVar1 ^ *puVar2) & 0xfffffffe) != 0) {
    DAT_0041142c = 5;
  }
  if ((*puVar2 & 1) != 0) {
    uVar1 = puVar2[-1];
    if (uVar1 != ((int *)((int)puVar2 - uVar1))[2]) {
      DAT_0041142c = 6;
    }
    FUN_00401a68((int *)((int)puVar2 - uVar1));
    uVar3 = uVar3 + uVar1;
  }
  return uVar3;
}



/* ==== FUN_00401be8 @ 00401be8 ==== 
 * signature: uint __register FUN_00401be8(uint * param_1)
 * body: 00401be8-00401c1f
 */

uint FUN_00401be8(uint *param_1)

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
    FUN_00401a68((int *)param_1);
    uVar3 = uVar3 + param_1[2];
    puVar2 = (uint *)((int)param_1 + param_1[2]);
    *puVar2 = *puVar2 & 0xfffffffe;
  }
  return uVar3;
}



/* ==== FUN_00401c20 @ 00401c20 ==== 
 * signature: undefined4 __register FUN_00401c20(uint * param_1, int param_2)
 * body: 00401c20-00401cb7
 */

undefined4 FUN_00401c20(uint *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint local_18;
  int local_14;
  
  piVar2 = FUN_00401acc((uint)param_1);
  iVar1 = piVar2[2];
  if ((iVar1 + piVar2[3]) - (param_2 + (int)param_1) < 0xd) {
    param_2 = (iVar1 + piVar2[3]) - (int)param_1;
  }
  if ((int)param_1 - iVar1 < 0xc) {
    FUN_00401838(iVar1,(int)param_1 + (param_2 - piVar2[2]),(int *)&local_18);
  }
  else {
    FUN_00401838((int)(param_1 + 1),param_2 + -4,(int *)&local_18);
  }
  if (local_18 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00401afc(param_1,local_18 - (int)param_1);
    puVar4 = (uint *)(local_18 + local_14);
    if (puVar4 < (uint *)(piVar2[2] + piVar2[3])) {
      FUN_00401b50(puVar4,(int)param_1 + (param_2 - (int)puVar4));
    }
    uVar3 = FUN_0040134c(piVar2,&local_18);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar3;
}



/* ==== FUN_00401cb8 @ 00401cb8 ==== 
 * signature: undefined __register FUN_00401cb8(uint * param_1, uint param_2)
 * body: 00401cb8-00401d3c
 */

void FUN_00401cb8(uint *param_1,uint param_2)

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
    puVar1 = *(uint **)(DAT_00411488 + -0xc + ((int)param_2 >> 2) * 4);
    if (puVar1 == (uint *)0x0) {
      *(uint **)(DAT_00411488 + -0xc + ((int)param_2 >> 2) * 4) = param_1;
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
    if ((0x3bff < (int)param_2) && (uVar4 = FUN_00401c20(param_1,param_2), (char)uVar4 != '\0')) {
      return;
    }
    puVar1 = DAT_0041147c;
    uVar2 = *DAT_0041147c;
    puVar3 = param_1;
    param_1[1] = (uint)DAT_0041147c;
    DAT_0041147c = puVar3;
    *param_1 = uVar2;
    *puVar1 = (uint)param_1;
    *(uint **)(uVar2 + 4) = param_1;
  }
  return;
}



/* ==== FUN_00401d40 @ 00401d40 ==== 
 * signature: undefined __register FUN_00401d40(void)
 * body: 00401d40-00401d89
 */

void FUN_00401d40(void)

{
  if (0 < (int)DAT_00411480) {
    if ((int)DAT_00411480 < 0xc) {
      DAT_0041142c = 7;
    }
    else {
      *DAT_00411484 = DAT_00411480 | 2;
      FUN_00401b2c((int)(DAT_00411484 + 1));
      DAT_00411484 = (uint *)0x0;
      DAT_00411480 = 0;
    }
  }
  return;
}



/* ==== FUN_00401d8c @ 00401d8c ==== 
 * signature: undefined4 __register FUN_00401d8c(uint * param_1)
 * body: 00401d8c-00401e14
 */

undefined4 FUN_00401d8c(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  
  local_1c = *param_1;
  local_18 = param_1[1];
  FUN_00401d40();
  FUN_004012d8(&DAT_0041148c,(int *)&local_1c,(int *)&local_14);
  if (local_14 == 0) {
    uVar1 = 0;
  }
  else {
    if (local_14 < local_1c) {
      uVar2 = FUN_00401b78(local_1c);
      local_1c = local_1c - uVar2;
      local_18 = local_18 + uVar2;
    }
    if ((uint *)(local_1c + local_18) < (uint *)(local_14 + local_10)) {
      uVar2 = FUN_00401be8((uint *)(local_1c + local_18));
      local_18 = local_18 + uVar2;
    }
    if ((uint *)(local_14 + local_10) == (uint *)(local_1c + local_18)) {
      FUN_00401afc((uint *)(local_1c + local_18) + -1,4);
      local_18 = local_18 - 4;
    }
    DAT_00411484 = local_1c;
    DAT_00411480 = local_18;
    uVar1 = CONCAT31((int3)(local_18 >> 8),1);
  }
  return uVar1;
}



/* ==== FUN_00401e18 @ 00401e18 ==== 
 * signature: undefined4 __register FUN_00401e18(int param_1)
 * body: 00401e18-00401e42
 */

undefined4 FUN_00401e18(int param_1)

{
  undefined4 uVar1;
  uint local_c [2];
  
  FUN_00401684(param_1 + 4,(int *)local_c);
  if ((local_c[0] != 0) && (uVar1 = FUN_00401d8c(local_c), (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}



/* ==== FUN_00401e44 @ 00401e44 ==== 
 * signature: undefined4 __register FUN_00401e44(LPVOID param_1, int param_2)
 * body: 00401e44-00401e74
 */

undefined4 FUN_00401e44(LPVOID param_1,int param_2)

{
  undefined4 uVar1;
  uint local_10 [2];
  
  FUN_00401714(param_1,param_2 + 4,(int *)local_10);
  if ((local_10[0] != 0) && (uVar1 = FUN_00401d8c(local_10), (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}



/* ==== FUN_00401e78 @ 00401e78 ==== 
 * signature: int __register FUN_00401e78(int param_1)
 * body: 00401e78-00401ea3
 */

int FUN_00401e78(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 0) {
    param_1 = param_1 + 3;
  }
  iVar2 = param_1 >> 2;
  if (iVar2 < 0x401) {
    do {
      iVar1 = *(int *)(DAT_00411488 + -0xc + iVar2 * 4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x401);
  }
  return 0;
}



/* ==== FUN_00401ea4 @ 00401ea4 ==== 
 * signature: uint * __register FUN_00401ea4(uint param_1)
 * body: 00401ea4-00401f97
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00401ea4(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  while ((puVar1 = DAT_0041147c, puVar2 = DAT_00411474, (int)DAT_00411474[2] < (int)param_1 &&
         (uVar4 = DAT_0041147c[2], puVar2 = DAT_0041147c, (int)uVar4 < (int)param_1))) {
    DAT_0041147c[2] = param_1;
    puVar2 = puVar1;
    do {
      puVar2 = (uint *)puVar2[1];
    } while ((int)puVar2[2] < (int)param_1);
    DAT_0041147c[2] = uVar4;
    puVar1 = puVar2;
    if ((puVar2 != DAT_0041147c) ||
       (((int)param_1 < 0x1001 &&
        (puVar2 = (uint *)FUN_00401e78(param_1), puVar1 = DAT_0041147c, puVar2 != (uint *)0x0))))
    break;
    uVar3 = FUN_00401e18(param_1);
    puVar2 = DAT_00411484;
    if ((char)uVar3 == '\0') {
      return (uint *)0x0;
    }
    if ((int)param_1 <= DAT_00411480) {
      DAT_00411480 = DAT_00411480 - param_1;
      if (DAT_00411480 < 0xc) {
        param_1 = param_1 + DAT_00411480;
        DAT_00411480 = 0;
      }
      DAT_00411484 = (uint *)((int)DAT_00411484 + param_1);
      *puVar2 = param_1 | 2;
      _DAT_0041141c = _DAT_0041141c + 1;
      _DAT_00411420 = _DAT_00411420 + (param_1 - 4);
      return puVar2 + 1;
    }
  }
  DAT_0041147c = puVar1;
  FUN_00401a68((int *)puVar2);
  uVar4 = puVar2[2];
  if ((int)(uVar4 - param_1) < 0xc) {
    if (puVar2 == DAT_0041147c) {
      DAT_0041147c = (uint *)puVar2[1];
    }
    *(uint *)((int)puVar2 + uVar4) = *(uint *)((int)puVar2 + uVar4) & 0xfffffffe;
  }
  else {
    FUN_00401cb8((uint *)((int)puVar2 + param_1),uVar4 - param_1);
    uVar4 = param_1;
  }
  *puVar2 = uVar4 | 2;
  _DAT_0041141c = _DAT_0041141c + 1;
  _DAT_00411420 = _DAT_00411420 + (uVar4 - 4);
  return puVar2 + 1;
}



/* ==== FUN_00401f98 @ 00401f98 ==== 
 * signature: uint * __register FUN_00401f98(int param_1)
 * body: 00401f98-0040210b;00402113-0040211c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00401f98(int param_1)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  
  if ((DAT_00411428 == '\0') && (cVar2 = FUN_004018c4(), cVar2 == '\0')) {
    return (uint *)0x0;
  }
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (DAT_00411041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  puVar4 = DAT_00411484;
  uVar5 = param_1 + 7U & 0xfffffffc;
  if ((int)uVar5 < 0xc) {
    uVar5 = 0xc;
  }
  if ((int)uVar5 < 0x1001) {
    uVar3 = uVar5;
    if ((int)uVar5 < 0) {
      uVar3 = uVar5 + 3;
    }
    puVar1 = *(uint **)(DAT_00411488 + -0xc + ((int)uVar3 >> 2) * 4);
    if (puVar1 != (uint *)0x0) {
      *(uint *)((int)puVar1 + uVar5) = *(uint *)((int)puVar1 + uVar5) & 0xfffffffe;
      puVar4 = (uint *)puVar1[1];
      if (puVar1 == puVar4) {
        uVar3 = uVar5;
        if ((int)uVar5 < 0) {
          uVar3 = uVar5 + 3;
        }
        *(undefined4 *)(DAT_00411488 + -0xc + ((int)uVar3 >> 2) * 4) = 0;
      }
      else {
        uVar3 = uVar5;
        if ((int)uVar5 < 0) {
          uVar3 = uVar5 + 3;
        }
        *(uint **)(DAT_00411488 + -0xc + ((int)uVar3 >> 2) * 4) = puVar4;
        uVar3 = *puVar1;
        *(uint **)(uVar3 + 4) = puVar4;
        *puVar4 = uVar3;
      }
      *puVar1 = puVar1[2] | 2;
      _DAT_0041141c = _DAT_0041141c + 1;
      _DAT_00411420 = _DAT_00411420 + (uVar5 - 4);
      FUN_00402ef0();
      return puVar1 + 1;
    }
  }
  if ((int)uVar5 <= DAT_00411480) {
    DAT_00411480 = DAT_00411480 - uVar5;
    if (DAT_00411480 < 0xc) {
      uVar5 = uVar5 + DAT_00411480;
      DAT_00411480 = 0;
    }
    DAT_00411484 = (uint *)((int)DAT_00411484 + uVar5);
    *puVar4 = uVar5 | 2;
    _DAT_0041141c = _DAT_0041141c + 1;
    _DAT_00411420 = _DAT_00411420 + (uVar5 - 4);
    FUN_00402ef0();
    return puVar4 + 1;
  }
  FUN_00401ea4(uVar5);
  puVar4 = (uint *)0x0;
  *in_FS_OFFSET = uStack_24;
  if (DAT_00411041 != '\0') {
    uStack_24 = 0x40210b;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  return puVar4;
}



/* ==== thunk_FUN_00402e18 @ 0040210c ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040210c-00402110
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00402120 @ 00402120 ==== 
 * signature: undefined4 __register FUN_00402120(int param_1)
 * body: 00402120-004022b1;004022b9-004022c1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00402120(int param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_0041142c = 0;
  if ((DAT_00411428 == '\0') && (cVar2 = FUN_004018c4(), cVar2 == '\0')) {
    DAT_0041142c = 8;
    return 8;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_00411041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  puVar6 = (uint *)(param_1 + -4);
  uVar5 = *puVar6;
  if ((uVar5 & 2) == 0) {
    DAT_0041142c = 9;
    goto LAB_00402289;
  }
  _DAT_0041141c = _DAT_0041141c + -1;
  _DAT_00411420 = _DAT_00411420 - ((uVar5 & 0x7ffffffc) - 4);
  if ((uVar5 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_0041142c = 10;
      goto LAB_00402289;
    }
    puVar6 = (uint *)((int)puVar6 - uVar1);
    if (uVar1 != puVar6[2]) {
      DAT_0041142c = 10;
      goto LAB_00402289;
    }
    uVar5 = uVar5 + uVar1;
    FUN_00401a68((int *)puVar6);
  }
  uVar5 = uVar5 & 0x7ffffffc;
  puVar3 = (uint *)((int)puVar6 + uVar5);
  if (puVar3 == DAT_00411484) {
    DAT_00411484 = (uint *)((int)DAT_00411484 - uVar5);
    DAT_00411480 = DAT_00411480 + uVar5;
    if (0x3c00 < DAT_00411480) {
      FUN_00401d40();
    }
    FUN_00402ef0();
    return 0;
  }
  if ((*puVar3 & 2) == 0) {
    if (((puVar3[1] == 0) || (*puVar3 == 0)) || ((int)puVar3[2] < 0xc)) {
      DAT_0041142c = 0xb;
      goto LAB_00402289;
    }
    uVar5 = uVar5 + puVar3[2];
    FUN_00401a68((int *)puVar3);
  }
  else {
    if ((*puVar3 & 0x7ffffffc) < 4) {
      DAT_0041142c = 0xb;
      goto LAB_00402289;
    }
    *puVar3 = *puVar3 | 1;
  }
  FUN_00401cb8(puVar6,uVar5);
LAB_00402289:
  uVar4 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_00411041 != '\0') {
    uStack_20 = 0x4022b1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  return uVar4;
}



/* ==== thunk_FUN_00402e18 @ 004022b2 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 004022b2-004022b6
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_004022c4 @ 004022c4 ==== 
 * signature: undefined4 __register FUN_004022c4(int param_1, int param_2)
 * body: 004022c4-00402492
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004022c4(int param_1,int param_2)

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
      if ((byte *)((int)puVar5 + uVar8) == DAT_00411484) {
        if (local_14 <= DAT_00411480) {
          DAT_00411480 = DAT_00411480 - local_14;
          DAT_00411484 = DAT_00411484 + local_14;
          if (DAT_00411480 < 0xc) {
            DAT_00411484 = DAT_00411484 + DAT_00411480;
            uVar6 = uVar6 + DAT_00411480;
            DAT_00411480 = 0;
          }
          _DAT_00411420 = _DAT_00411420 + (uVar6 - uVar8);
          uVar7 = *puVar5;
          *puVar5 = uVar6 | uVar7 & 0x80000003;
          return CONCAT31((int3)((uVar7 & 0x80000003) >> 8),1);
        }
        FUN_00401d40();
      }
      puVar4 = (uint *)((int)puVar5 + uVar8);
      if ((*puVar4 & 2) == 0) {
        uVar1 = puVar4[2];
        if (local_14 <= (int)uVar1) {
          FUN_00401a68((int *)puVar4);
          uVar1 = uVar1 - local_14;
          if ((int)uVar1 < 0xc) {
            puVar4 = (uint *)((int)puVar5 + uVar6 + uVar1);
            *puVar4 = *puVar4 & 0xfffffffe;
            uVar7 = uVar6 + uVar1;
          }
          else {
            FUN_00401cb8((uint *)((int)puVar5 + uVar6),uVar1);
          }
          goto LAB_00402473;
        }
        puVar4 = (uint *)((int)puVar4 + uVar1);
        local_14 = local_14 - uVar1;
      }
    } while (((*puVar4 & 0x80000000) != 0) &&
            (uVar3 = FUN_00401e44((byte *)((*puVar4 & 0x7ffffffc) + (int)puVar4),local_14),
            (char)uVar3 != '\0'));
    uVar3 = 0;
  }
  else {
    local_18 = uVar8 - uVar6;
    if (pbVar2 == DAT_00411484) {
      DAT_00411484 = DAT_00411484 + -local_18;
      DAT_00411480 = DAT_00411480 + local_18;
      if (DAT_00411480 < 0xc) {
        DAT_00411484 = DAT_00411484 + local_18;
        DAT_00411480 = DAT_00411480 - local_18;
        uVar7 = uVar8;
      }
    }
    else {
      if ((*pbVar2 & 2) == 0) {
        local_18 = local_18 + *(int *)(pbVar2 + 8);
        FUN_00401a68((int *)pbVar2);
      }
      uVar7 = uVar8;
      if (0xb < (int)local_18) {
        *(uint *)((int)puVar5 + uVar6) = local_18 | 2;
        FUN_00401b2c((int)((uint *)((int)puVar5 + uVar6) + 1));
        uVar7 = uVar6;
      }
    }
LAB_00402473:
    _DAT_00411420 = _DAT_00411420 + (uVar7 - uVar8);
    uVar6 = *puVar5;
    *puVar5 = uVar7 | uVar6 & 0x80000003;
    uVar3 = CONCAT31((int3)((uVar6 & 0x80000003) >> 8),1);
  }
  return uVar3;
}



/* ==== FUN_00402494 @ 00402494 ==== 
 * signature: undefined4 __register FUN_00402494(undefined4 * param_1, uint param_2)
 * body: 00402494-00402544;0040254c-00402554
 */

undefined4 FUN_00402494(undefined4 *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  if ((DAT_00411428 == '\0') && (cVar1 = FUN_004018c4(), cVar1 == '\0')) {
    return 0;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_00411041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  uVar2 = FUN_004022c4((int)param_1,param_2);
  if ((char)uVar2 == '\0') {
    puVar3 = FUN_00401f98(param_2);
    uVar4 = (param_1[-1] & 0x7ffffffc) - 4;
    if ((int)param_2 < (int)uVar4) {
      uVar4 = param_2;
    }
    if (puVar3 != (uint *)0x0) {
      FUN_00402664(param_1,puVar3,uVar4);
      FUN_00402120((int)param_1);
    }
  }
  uVar2 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_00411041 != '\0') {
    uStack_20 = 0x402544;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  return uVar2;
}



/* ==== thunk_FUN_00402e18 @ 00402545 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00402545-00402549
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00402558 @ 00402558 ==== 
 * signature: undefined __register FUN_00402558(int param_1)
 * body: 00402558-0040256d
 */

void FUN_00402558(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_00410010)();
    if (iVar1 == 0) {
      FUN_004025d8(1);
      return;
    }
  }
  return;
}



/* ==== FUN_00402570 @ 00402570 ==== 
 * signature: undefined __register FUN_00402570(int param_1)
 * body: 00402570-00402585
 */

void FUN_00402570(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_00410014)();
    if (iVar1 != 0) {
      FUN_004025d8(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
  }
  return;
}



/* ==== FUN_00402588 @ 00402588 ==== 
 * signature: undefined __register FUN_00402588(int * param_1, int param_2)
 * body: 00402588-004025d4
 */

void FUN_00402588(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (param_2 == 0) {
      *param_1 = 0;
      iVar1 = (*(code *)PTR_FUN_00410014)(iVar1);
      if (iVar1 == 0) {
        return;
      }
      FUN_004025d8(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
    iVar1 = (*(code *)PTR_FUN_00410018)(iVar1);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      return;
    }
LAB_004025b9:
    FUN_004025d8(1);
    return;
  }
  if (param_2 != 0) {
    iVar1 = (*(code *)PTR_FUN_00410010)(param_2);
    if (iVar1 == 0) goto LAB_004025b9;
    *param_1 = iVar1;
  }
  return;
}



/* ==== FUN_004025d8 @ 004025d8 ==== 
 * signature: undefined __register FUN_004025d8(uint param_1)
 * body: 004025d8-00402600
 */

void FUN_004025d8(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  undefined4 in_stack_00000000;
  
  uVar1 = param_1 & 0x7f;
  if (DAT_00411004 != (code *)0x0) {
    uVar1 = (*DAT_00411004)(uVar1,in_stack_00000000);
  }
  uVar2 = CONCAT31((int3)(uVar1 - 1 >> 8),*(undefined1 *)(uVar1 + 0x402600));
  if ((int)(uVar1 - 1) < 0) {
    pvVar3 = FUN_004053a8();
    uVar2 = *(undefined4 *)((int)pvVar3 + 4);
  }
  FUN_0040334c(uVar2);
  return;
}



/* ==== FUN_0040261c @ 0040261c ==== 
 * signature: undefined __register FUN_0040261c(void)
 * body: 0040261c-00402637
 */

void FUN_0040261c(void)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_004053a8();
  if (*(int *)((int)pvVar1 + 4) == 0) {
    return;
  }
  FUN_004025d8(0);
  return;
}



/* ==== FUN_0040263c @ 0040263c ==== 
 * signature: undefined __register FUN_0040263c(undefined4 param_1)
 * body: 0040263c-00402648
 */

void FUN_0040263c(undefined4 param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_004053a8();
  *(undefined4 *)((int)pvVar1 + 4) = param_1;
  return;
}



/* ==== FUN_0040264c @ 0040264c ==== 
 * signature: undefined4 __register FUN_0040264c(void)
 * body: 0040264c-00402661
 */

undefined4 FUN_0040264c(void)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  
  pvVar2 = FUN_004053a8();
  uVar1 = *(undefined4 *)((int)pvVar2 + 4);
  *(undefined4 *)((int)pvVar2 + 4) = 0;
  return uVar1;
}



/* ==== FUN_00402664 @ 00402664 ==== 
 * signature: undefined __register FUN_00402664(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00402664-004026a3
 */

void FUN_00402664(undefined4 *param_1,undefined4 *param_2,uint param_3)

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



/* ==== TStrings.vmt_00c @ 004026a4 ==== 
 * signature: undefined __register TStrings.vmt_00c(void)
 * body: 004026a4-004026bc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_00c(void)

{
  if (DAT_00411018 != (code *)0x0) {
    (*DAT_00411018)();
  }
  FUN_0040334c(0xd2);
  return;
}



/* ==== FUN_004026c0 @ 004026c0 ==== 
 * signature: int * __register FUN_004026c0(int * param_1, int * param_2, uint param_3)
 * body: 004026c0-0040272e
 */

int * FUN_004026c0(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = param_3 >> 2;
  do {
    if (uVar1 == 0) {
LAB_004026f0:
      uVar1 = param_3 & 3;
      if (((uVar1 != 0) && ((char)*param_1 == (char)*param_2)) &&
         ((uVar1 == 1 ||
          ((*(char *)((int)param_1 + 1) == *(char *)((int)param_2 + 1) &&
           ((uVar1 == 2 || (*(char *)((int)param_1 + 2) == *(char *)((int)param_2 + 2))))))))) {
        return (int *)0x0;
      }
      return param_1;
    }
    if (*param_1 != *param_2) {
      return param_1;
    }
    if (uVar1 == 1) {
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      goto LAB_004026f0;
    }
    if (param_1[1] != param_2[1]) {
      return param_1;
    }
    param_1 = param_1 + 2;
    param_2 = param_2 + 2;
    uVar1 = uVar1 - 2;
  } while( true );
}



/* ==== FUN_00402730 @ 00402730 ==== 
 * signature: undefined __register FUN_00402730(undefined4 * param_1, uint param_2, undefined1 param_3)
 * body: 00402730-0040274e
 */

void FUN_00402730(undefined4 *param_1,uint param_2,undefined1 param_3)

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



/* ==== FUN_00402750 @ 00402750 ==== 
 * signature: undefined __register FUN_00402750(byte * param_1, int * param_2)
 * body: 00402750-0040281a
 */

void FUN_00402750(byte *param_1,int *param_2)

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
LAB_004027cd:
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
      if (bVar3 == 0x2b) goto LAB_004027dd;
      if (((bVar3 != 0x24) && (bVar3 != 0x78)) && (bVar3 != 0x58)) {
        if (bVar3 == 0x30) {
          bVar3 = *pbVar6;
          pbVar6 = pbVar5 + 2;
          if ((bVar3 != 0x78) && (bVar3 != 0x58)) goto joined_r0x0040279a;
          goto LAB_004027e2;
        }
        goto LAB_0040279e;
      }
LAB_004027e2:
      bVar3 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      if (bVar3 == 0) goto LAB_004027cd;
      do {
        if (0x60 < bVar3) {
          bVar3 = bVar3 - 0x20;
        }
        bVar4 = bVar3 - 0x30;
        if (9 < bVar4) {
          if (5 < (byte)(bVar3 + 0xbf)) goto LAB_004027d6;
          bVar4 = bVar3 - 0x37;
        }
        if (0xfffffff < uVar2) goto LAB_004027d6;
        uVar2 = uVar2 * 0x10 + (uint)bVar4;
        bVar3 = *pbVar6;
        pbVar6 = pbVar6 + 1;
      } while (bVar3 != 0);
      goto LAB_004027c4;
    }
    bVar1 = true;
LAB_004027dd:
    bVar3 = *pbVar6;
    pbVar6 = pbVar5 + 2;
LAB_0040279e:
    if (bVar3 != 0) {
      do {
        if ((9 < (byte)(bVar3 - 0x30)) || (0xccccccc < uVar2)) goto LAB_004027d6;
        uVar2 = uVar2 * 10 + (uint)(byte)(bVar3 - 0x30);
        bVar3 = *pbVar6;
        pbVar6 = pbVar6 + 1;
joined_r0x0040279a:
      } while (bVar3 != 0);
      if (bVar1) {
        if ((-uVar2 == 0 || 0 < (int)uVar2) || ((int)-uVar2 < 0)) goto LAB_004027c4;
      }
      else if (-1 < (int)uVar2) {
LAB_004027c4:
        iVar7 = 0;
        goto LAB_004027c7;
      }
    }
  }
LAB_004027d6:
  iVar7 = (int)pbVar6 - (int)param_1;
LAB_004027c7:
  *param_2 = iVar7;
  return;
}



/* ==== USER32.DLL::GetKeyboardType @ 0040281c ==== 
 * signature: int __stdcall GetKeyboardType(int nTypeFlag)
 * body: 0040281c-00402821
 * thunk to: USER32.DLL::GetKeyboardType
 */

int __stdcall GetKeyboardType(int nTypeFlag)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040281c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetKeyboardType(nTypeFlag);
  return iVar1;
}



/* ==== FUN_00402824 @ 00402824 ==== 
 * signature: undefined4 __register FUN_00402824(void)
 * body: 00402824-00402852
 */

undefined4 FUN_00402824(void)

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



/* ==== FUN_00402854 @ 00402854 ==== 
 * signature: undefined __register FUN_00402854(void)
 * body: 00402854-004028c4;004028cc-004028ea
 */

void FUN_00402854(void)

{
  LSTATUS LVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  DWORD local_10;
  uint local_c;
  HKEY local_8;
  
  local_c = (uint)DAT_00410000;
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
  DAT_00410000 = DAT_00410000 & 0xffc0 | (ushort)local_c & 0x3f;
  return;
}



/* ==== thunk_FUN_00402e18 @ 004028c5 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 004028c5-004028c9
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00402918 @ 00402918 ==== 
 * signature: undefined __register FUN_00402918(void)
 * body: 00402918-00402921
 */

void FUN_00402918(void)

{
  return;
}



/* ==== FUN_00402924 @ 00402924 ==== 
 * signature: undefined __register FUN_00402924(int param_1, byte * param_2)
 * body: 00402924-00402934
 */

void FUN_00402924(int param_1,byte *param_2)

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



/* ==== TObject.NewInstance @ 00402938 ==== 
 * signature: undefined TObject.NewInstance(void)
 * body: 00402938-00402948
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_NewInstance(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402558(*(int *)(param_1 + -0x28));
  FUN_004029b0(param_1,piVar1);
  return;
}



/* ==== TObject.FreeInstance @ 0040294c ==== 
 * signature: undefined __register TObject.FreeInstance(int * param_1)
 * body: 0040294c-00402970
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
      FUN_00403950((int)param_1,iVar1);
    }
  } while (piVar2 != (int *)0x0);
  FUN_00402570((int)param_1);
  return;
}



/* ==== FUN_00402974 @ 00402974 ==== 
 * signature: undefined __register FUN_00402974(int * param_1, char param_2, undefined4 param_3)
 * body: 00402974-00402993
 */

void FUN_00402974(int *param_1,char param_2,undefined4 param_3)

{
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 in_stack_fffffff0;
  undefined4 in_stack_fffffff4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00402aa4((int)param_1,param_2,param_3,in_stack_fffffff0,in_stack_fffffff4);
    cVar1 = extraout_DL;
  }
  if (cVar1 != '\0') {
    FUN_00402afc(param_1);
    *in_FS_OFFSET = in_stack_00000000;
  }
  return;
}



/* ==== TObject.Destroy @ 00402994 ==== 
 * signature: undefined __register TObject.Destroy(int * param_1, char param_2)
 * body: 00402994-004029a2
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_00402b04(param_1,param_2);
  if ('\0' < extraout_DL) {
    FUN_00402af4(piVar1);
  }
  return;
}



/* ==== FUN_004029a4 @ 004029a4 ==== 
 * signature: undefined __register FUN_004029a4(int * param_1)
 * body: 004029a4-004029af
 */

void FUN_004029a4(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + -4))(param_1,1);
  }
  return;
}



/* ==== FUN_004029b0 @ 004029b0 ==== 
 * signature: undefined __register FUN_004029b0(int param_1, int * param_2)
 * body: 004029b0-00402a05
 */

/* WARNING: Removing unreachable block (ram,0x004029e5) */
/* WARNING: Removing unreachable block (ram,0x004029eb) */
/* WARNING: Removing unreachable block (ram,0x004029f2) */
/* WARNING: Removing unreachable block (ram,0x004029f8) */
/* WARNING: Removing unreachable block (ram,0x004029fe) */

void FUN_004029b0(int param_1,int *param_2)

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



/* ==== FUN_00402a08 @ 00402a08 ==== 
 * signature: undefined4 __register FUN_00402a08(int * param_1, int param_2)
 * body: 00402a08-00402a1c
 */

undefined4 FUN_00402a08(int *param_1,int param_2)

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



/* ==== FUN_00402a20 @ 00402a20 ==== 
 * signature: undefined __register FUN_00402a20(int param_1)
 * body: 00402a20-00402a4d
 */

void FUN_00402a20(int param_1)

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



/* ==== FUN_00402a50 @ 00402a50 ==== 
 * signature: undefined __register FUN_00402a50(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00402a50-00402a64
 */

void FUN_00402a50(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 in_ZF;
  
  FUN_00402a20(*param_1);
  if (!(bool)in_ZF) {
                    /* WARNING: Could not recover jumptable at 0x00402a5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
  TStrings_vmt_00c();
  return;
}



/* ==== TObject.SafeCallException @ 00402a68 ==== 
 * signature: undefined TObject.SafeCallException(void)
 * body: 00402a68-00402a6d
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

undefined4 TObject_SafeCallException(void)

{
  return 0x8000ffff;
}



/* ==== TObject.DefaultHandler @ 00402a70 ==== 
 * signature: undefined TObject.DefaultHandler(void)
 * body: 00402a70-00402a70
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_DefaultHandler(void)

{
  return;
}



/* ==== TObject.AfterConstruction @ 00402a74 ==== 
 * signature: undefined TObject.AfterConstruction(void)
 * body: 00402a74-00402a74
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_AfterConstruction(void)

{
  return;
}



/* ==== TObject.BeforeDestruction @ 00402a78 ==== 
 * signature: undefined TObject.BeforeDestruction(void)
 * body: 00402a78-00402a78
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_BeforeDestruction(void)

{
  return;
}



/* ==== TObject.Dispatch @ 00402a7c ==== 
 * signature: undefined TObject.Dispatch(void)
 * body: 00402a7c-00402aa1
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
    FUN_00402a20(*param_1);
    if (!bVar2) {
                    /* WARNING: Could not recover jumptable at 0x00402a9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar1))();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00402a9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + -0x10))();
  return;
}



/* ==== FUN_00402aa4 @ 00402aa4 ==== 
 * signature: undefined __register FUN_00402aa4(int param_1, char param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00402aa4-00402acc
 */

void FUN_00402aa4(int param_1,char param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *in_FS_OFFSET;
  
  if (-1 < param_2) {
    (**(code **)(param_1 + -0xc))();
  }
  *in_FS_OFFSET = (int)&param_4;
  return;
}



/* ==== thunk_FUN_00402c10 @ 00402acd ==== 
 * signature: undefined4 __register thunk_FUN_00402c10(void)
 * body: 00402acd-00402ad1
 * thunk to: FUN_00402c10
 */

undefined4 thunk_FUN_00402c10(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402c10();
  return uVar1;
}



/* ==== FUN_00402ad2 @ 00402ad2 ==== 
 * signature: undefined FUN_00402ad2(void)
 * body: 00402ad2-00402af0
 */

void FUN_00402ad2(void)

{
  int *piVar1;
  int in_stack_0000002c;
  
  piVar1 = *(int **)(in_stack_0000002c + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + -4))(piVar1,0x81);
    FUN_00402af4(piVar1);
  }
  FUN_00402e6c();
  return;
}



/* ==== FUN_00402af4 @ 00402af4 ==== 
 * signature: undefined __register FUN_00402af4(int * param_1)
 * body: 00402af4-00402af9
 */

void FUN_00402af4(int *param_1)

{
  (**(code **)(*param_1 + -8))();
  return;
}



/* ==== FUN_00402afc @ 00402afc ==== 
 * signature: int * __register FUN_00402afc(int * param_1)
 * body: 00402afc-00402b03
 */

int * FUN_00402afc(int *param_1)

{
  (**(code **)(*param_1 + -0x1c))();
  return param_1;
}



/* ==== FUN_00402b04 @ 00402b04 ==== 
 * signature: int * __register FUN_00402b04(int * param_1, char param_2)
 * body: 00402b04-00402b12
 */

int * FUN_00402b04(int *param_1,char param_2)

{
  if (param_2 < '\x01') {
    return param_1;
  }
  (**(code **)(*param_1 + -0x18))();
  return param_1;
}



/* ==== FUN_00402b14 @ 00402b14 ==== 
 * signature: undefined FUN_00402b14(void)
 * body: 00402b14-00402b2d
 */

void FUN_00402b14(void)

{
  if (1 < DAT_00410004) {
    RaiseException(0xeedfadf,0,0,(ULONG_PTR *)0x0);
  }
  return;
}



/* ==== FUN_00402b30 @ 00402b30 ==== 
 * signature: undefined4 __register FUN_00402b30(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402b30-00402b4f
 */

undefined4 FUN_00402b30(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_00410004 != '\0') {
    UStack_c = param_2;
    uStack_8 = param_1;
    uStack_4 = param_1;
    RaiseException(0xeedfae4,0,2,&UStack_c);
    param_1 = uStack_4;
  }
  return param_1;
}



/* ==== FUN_00402b50 @ 00402b50 ==== 
 * signature: undefined4 __register FUN_00402b50(void)
 * body: 00402b50-00402b63
 */

undefined4 FUN_00402b50(void)

{
  undefined4 in_stack_00000004;
  
  RaiseException(0xeedfae0,0,1,(ULONG_PTR *)&stack0x00000000);
  return in_stack_00000004;
}



/* ==== FUN_00402b64 @ 00402b64 ==== 
 * signature: undefined __register FUN_00402b64(void)
 * body: 00402b64-00402b76
 */

void FUN_00402b64(void)

{
  if (1 < DAT_00410004) {
    FUN_00402b50();
    return;
  }
  return;
}



/* ==== FUN_00402b78 @ 00402b78 ==== 
 * signature: undefined __register FUN_00402b78(void)
 * body: 00402b78-00402b88
 */

void FUN_00402b78(void)

{
  if (1 < DAT_00410004) {
    FUN_00402b50();
    return;
  }
  return;
}



/* ==== FUN_00402b8c @ 00402b8c ==== 
 * signature: int __register FUN_00402b8c(int param_1, undefined4 param_2, char * param_3)
 * body: 00402b8c-00402ba9
 */

int FUN_00402b8c(int param_1,undefined4 param_2,char *param_3)

{
  if (((param_3 != (char *)0x0) && (param_1 = *(int *)(param_3 + 1), *param_3 != -0x17)) &&
     (*param_3 == -0x15)) {
    param_1 = (int)(char)param_1;
  }
  return param_1;
}



/* ==== FUN_00402bac @ 00402bac ==== 
 * signature: int __register FUN_00402bac(int param_1, undefined4 param_2, char * param_3)
 * body: 00402bac-00402bd1
 */

int FUN_00402bac(int param_1,undefined4 param_2,char *param_3)

{
  ULONG_PTR UStack_10;
  char *pcStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (1 < DAT_00410004) {
    UStack_10 = 0x402bbd;
    pcStack_c = param_3;
    uStack_8 = param_2;
    iStack_4 = param_1;
    FUN_00402b8c(param_1,param_2,param_3);
    RaiseException(0xeedfae1,0,1,&UStack_10);
    param_1 = iStack_4;
  }
  return param_1;
}



/* ==== FUN_00402bf0 @ 00402bf0 ==== 
 * signature: undefined4 __register FUN_00402bf0(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402bf0-00402c0c
 */

undefined4 FUN_00402bf0(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_8;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  if (1 < DAT_00410004) {
    UStack_8 = param_2;
    RaiseException(0xeedfae3,0,2,&UStack_8);
  }
  return uStack_4;
}



/* ==== FUN_00402c10 @ 00402c10 ==== 
 * signature: undefined4 __register FUN_00402c10(void)
 * body: 00402c10-00402cb9;00402cda-00402cdf
 */

undefined4 FUN_00402c10(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  
  if ((in_stack_00000004->ExceptionFlags & 6) != 0) {
    return 1;
  }
  if (in_stack_00000004->ExceptionCode != 0xeedfade) {
    FUN_00402918();
    if (DAT_0041100c == (code *)0x0) {
      return 1;
    }
    iVar1 = (*DAT_0041100c)();
    if (iVar1 == 0) {
      return 1;
    }
    if (in_stack_00000004->ExceptionCode != 0xeefface) {
      FUN_00402b30(iVar1,in_stack_0000000c);
    }
  }
  in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
  RtlUnwind(in_stack_00000008,(PVOID)0x402c8e,in_stack_00000004,(PVOID)0x0);
  pvVar2 = FUN_004053a8();
  *(undefined1 **)pvVar2 = &stack0xffffffdc;
  iVar1 = *(int *)((int)in_stack_00000008 + 4);
  *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402e18;
  FUN_00402b78();
                    /* WARNING: Could not recover jumptable at 0x00402cb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)(iVar1 + 5))();
  return uVar3;
}



/* ==== thunk_FUN_00402e18 @ 00402cba ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00402cba-00402cbe
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00402ce0 @ 00402ce0 ==== 
 * signature: undefined FUN_00402ce0(void)
 * body: 00402ce0-00402dee;00402e0f-00402e14
 */

undefined4 FUN_00402ce0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *in_FS_OFFSET;
  bool bVar11;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  int *piStack_24;
  PVOID pvStack_20;
  ULONG_PTR UStack_1c;
  PEXCEPTION_RECORD pEStack_18;
  undefined4 uStack_14;
  
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    if (in_stack_00000004->ExceptionCode == 0xeedfade) {
      iVar3 = *(int *)in_stack_00000004->ExceptionInformation[1];
    }
    else {
      FUN_00402918();
      if (DAT_00411008 == (code *)0x0) {
        return 1;
      }
      iVar3 = (*DAT_00411008)();
      if (iVar3 == 0) {
        return 1;
      }
    }
    iVar8 = *(int *)(*(int *)((int)in_stack_00000008 + 4) + 5);
    piVar9 = (int *)(*(int *)((int)in_stack_00000008 + 4) + 9);
    do {
      piVar4 = (int *)*piVar9;
      iVar10 = iVar3;
      if (piVar4 == (int *)0x0) {
LAB_00402d79:
        UStack_1c = in_stack_00000004->ExceptionInformation[1];
        pvStack_20 = (PVOID)in_stack_00000004->ExceptionInformation[0];
        if (in_stack_00000004->ExceptionCode != 0xeedfade) {
          uStack_14 = 0x402d91;
          uVar5 = (*DAT_0041100c)();
          uStack_14 = 0x402d9a;
          UStack_1c = FUN_00402b30(uVar5,in_stack_0000000c);
          pvStack_20 = in_stack_00000004->ExceptionAddress;
        }
        uStack_14 = *in_FS_OFFSET;
        pEStack_18 = in_stack_00000004;
        in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
        piStack_24 = piVar9;
        RtlUnwind(in_stack_00000008,(PVOID)0x402dc3,in_stack_00000004,(PVOID)0x0);
        piVar9 = piStack_24;
        piStack_24 = (int *)0x402dcd;
        puVar6 = FUN_004053a8();
        piStack_24 = (int *)*puVar6;
        *puVar6 = &piStack_24;
        *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402e18;
        FUN_00402b64();
                    /* WARNING: Could not recover jumptable at 0x00402dec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*(code *)piVar9[1])();
        return uVar5;
      }
      while( true ) {
        iVar2 = *piVar4;
        if (iVar2 == iVar10) goto LAB_00402d79;
        if (*(int *)(iVar2 + -0x28) == *(int *)(iVar10 + -0x28)) {
          bVar1 = **(byte **)(iVar2 + -0x2c);
          if (bVar1 == **(byte **)(iVar10 + -0x2c)) {
            pbVar7 = *(byte **)(iVar10 + -0x2c) + 1;
            bVar11 = pbVar7 == (byte *)0x0;
            uStack_14 = 0x402d5f;
            FUN_004026c0((int *)(*(byte **)(iVar2 + -0x2c) + 1),(int *)pbVar7,(uint)bVar1);
            if (bVar11) goto LAB_00402d79;
          }
        }
        piVar4 = (int *)*piVar9;
        if (*(int **)(iVar10 + -0x24) == (int *)0x0) break;
        iVar10 = **(int **)(iVar10 + -0x24);
      }
      piVar9 = piVar9 + 2;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return 1;
}



/* ==== thunk_FUN_00402e18 @ 00402def ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00402def-00402df3
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00402e18 @ 00402e18 ==== 
 * signature: undefined4 __register FUN_00402e18(void)
 * body: 00402e18-00402e4d
 */

undefined4 FUN_00402e18(void)

{
  int iVar1;
  code *extraout_ECX;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((*(uint *)(in_stack_00000004 + 4) & 6) != 0) {
    iVar1 = *(int *)(in_stack_00000008 + 4);
    *(undefined4 *)(in_stack_00000008 + 4) = 0x402e48;
    FUN_00402bac(in_stack_00000004,in_stack_00000008,(char *)(iVar1 + 5));
    (*extraout_ECX)();
  }
  return 1;
}



/* ==== FUN_00402e50 @ 00402e50 ==== 
 * signature: undefined __register FUN_00402e50(undefined4 param_1)
 * body: 00402e50-00402e67
 */

void FUN_00402e50(undefined4 param_1)

{
  ULONG_PTR UStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  RaiseException(0xeedfade,1,7,&UStack_18);
  return;
}



/* ==== FUN_00402e6c @ 00402e6c ==== 
 * signature: undefined FUN_00402e6c(void)
 * body: 00402e6c-00402ebc
 */

undefined4 FUN_00402e6c(void)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_00000014;
  int in_stack_00000030;
  
  *(undefined4 *)(in_stack_00000030 + 4) = 0x402eb7;
  piVar3 = FUN_004053a8();
  piVar2 = (int *)*piVar3;
  *piVar3 = *piVar2;
  piVar3 = (int *)piVar2[3];
  puVar1 = (uint *)(piVar3 + 1);
  *puVar1 = *puVar1 & 0xfffffffd;
  if (*piVar3 != 0xeedfade) {
    FUN_004029a4((int *)piVar2[2]);
    FUN_00402b14();
  }
  *in_stack_00000014 = *(undefined4 *)*in_FS_OFFSET;
  return 1;
}



/* ==== FUN_00402ef0 @ 00402ef0 ==== 
 * signature: undefined __register FUN_00402ef0(void)
 * body: 00402ef0-00402f04
 */

void FUN_00402ef0(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  
  *in_FS_OFFSET = in_stack_00000004;
  (*(code *)(in_stack_00000008 + 5))();
  return;
}



/* ==== FUN_00402f08 @ 00402f08 ==== 
 * signature: undefined __register FUN_00402f08(undefined4 param_1)
 * body: 00402f08-00402f0f
 */

void FUN_00402f08(undefined4 param_1)

{
  FUN_0040334c(param_1);
  return;
}



/* ==== FUN_00402f14 @ 00402f14 ==== 
 * signature: undefined FUN_00402f14(void)
 * body: 00402f14-00402fb3
 */

void FUN_00402f14(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_stack_00000004;
  
  iVar1 = *in_stack_00000004;
  if (iVar1 < -0x3fffff6d) {
    if (iVar1 == -0x3fffff6e) {
LAB_00402f81:
      uVar2 = 0xcf;
      goto LAB_00402fa3;
    }
    if (iVar1 < -0x3fffff71) {
      if (iVar1 == -0x3fffff72) {
        uVar2 = 200;
        goto LAB_00402fa3;
      }
      if (iVar1 == -0x3ffffffb) {
        uVar2 = 0xd8;
        goto LAB_00402fa3;
      }
      if (iVar1 == -0x3fffff74) {
        uVar2 = 0xc9;
        goto LAB_00402fa3;
      }
      if (iVar1 == -0x3fffff73) goto LAB_00402f8d;
    }
    else {
      if (iVar1 + 0x3fffff71U < 2) goto LAB_00402f81;
      if (iVar1 + 0x3fffff71U == 2) {
        uVar2 = 0xcd;
        goto LAB_00402fa3;
      }
    }
  }
  else if (iVar1 < -0x3fffff69) {
    if (iVar1 == -0x3fffff6a) {
      uVar2 = 0xda;
      goto LAB_00402fa3;
    }
    if (iVar1 == -0x3fffff6d) {
LAB_00402f8d:
      uVar2 = 0xce;
      goto LAB_00402fa3;
    }
    if (iVar1 == -0x3fffff6c) {
      uVar2 = 200;
      goto LAB_00402fa3;
    }
    if (iVar1 == -0x3fffff6b) {
      uVar2 = 0xd7;
      goto LAB_00402fa3;
    }
  }
  else {
    if (iVar1 == -0x3fffff03) {
      uVar2 = 0xca;
      goto LAB_00402fa3;
    }
    if (iVar1 == -0x3ffffec6) {
      uVar2 = 0xd9;
      goto LAB_00402fa3;
    }
  }
  uVar2 = 0xff;
LAB_00402fa3:
  FUN_00402f08(uVar2);
  return;
}



/* ==== FUN_00402fb4 @ 00402fb4 ==== 
 * signature: undefined FUN_00402fb4(void)
 * body: 00402fb4-0040302f
 */

undefined4 FUN_00402fb4(void)

{
  PEXCEPTION_RECORD ExceptionRecord;
  int iVar1;
  undefined4 uVar2;
  ULONG_PTR UVar3;
  int *in_stack_00000004;
  PVOID in_stack_00000008;
  
  if ((in_stack_00000004[1] & 6U) != 0) {
    return 0;
  }
  ExceptionRecord = (PEXCEPTION_RECORD)FUN_00402918();
  RtlUnwind(in_stack_00000008,(PVOID)0x402fd9,ExceptionRecord,(PVOID)0x0);
  UVar3 = in_stack_00000004[5];
  iVar1 = in_stack_00000004[6];
  if (*in_stack_00000004 == 0xeedfade) {
LAB_00403008:
    FUN_00402bf0(iVar1,UVar3);
    if (DAT_00411000 != (code *)0x0) {
      (*DAT_00411000)();
    }
    uVar2 = FUN_0040334c(0xd9);
    return uVar2;
  }
  if ((DAT_0041100c != (code *)0x0) && (iVar1 = (*DAT_0041100c)(in_stack_00000004), iVar1 != 0)) {
    UVar3 = in_stack_00000004[3];
    goto LAB_00403008;
  }
  iVar1 = *in_stack_00000004;
  if (iVar1 < -0x3fffff6d) {
    if (iVar1 == -0x3fffff6e) {
LAB_00402f81:
      uVar2 = 0xcf;
      goto LAB_00402fa3;
    }
    if (iVar1 < -0x3fffff71) {
      if (iVar1 == -0x3fffff72) {
        uVar2 = 200;
        goto LAB_00402fa3;
      }
      if (iVar1 == -0x3ffffffb) {
        uVar2 = 0xd8;
        goto LAB_00402fa3;
      }
      if (iVar1 == -0x3fffff74) {
        uVar2 = 0xc9;
        goto LAB_00402fa3;
      }
      if (iVar1 == -0x3fffff73) goto LAB_00402f8d;
    }
    else {
      if (iVar1 + 0x3fffff71U < 2) goto LAB_00402f81;
      if (iVar1 + 0x3fffff71U == 2) {
        uVar2 = 0xcd;
        goto LAB_00402fa3;
      }
    }
  }
  else if (iVar1 < -0x3fffff69) {
    if (iVar1 == -0x3fffff6a) {
      uVar2 = 0xda;
      goto LAB_00402fa3;
    }
    if (iVar1 == -0x3fffff6d) {
LAB_00402f8d:
      uVar2 = 0xce;
      goto LAB_00402fa3;
    }
    if (iVar1 == -0x3fffff6c) {
      uVar2 = 200;
      goto LAB_00402fa3;
    }
    if (iVar1 == -0x3fffff6b) {
      uVar2 = 0xd7;
      goto LAB_00402fa3;
    }
  }
  else {
    if (iVar1 == -0x3fffff03) {
      uVar2 = 0xca;
      goto LAB_00402fa3;
    }
    if (iVar1 == -0x3ffffec6) {
      uVar2 = 0xd9;
      goto LAB_00402fa3;
    }
  }
  uVar2 = 0xff;
LAB_00402fa3:
  uVar2 = FUN_00402f08(uVar2);
  return uVar2;
}



/* ==== FUN_00403030 @ 00403030 ==== 
 * signature: undefined __register FUN_00403030(void)
 * body: 00403030-0040304d
 */

void FUN_00403030(void)

{
  int iVar1;
  int unaff_EBP;
  int *in_FS_OFFSET;
  
  DAT_004114a0 = (int *)(unaff_EBP + -0xc);
  iVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)DAT_004114a0;
  *DAT_004114a0 = iVar1;
  *(code **)(unaff_EBP + -8) = FUN_00402fb4;
  *(int *)(unaff_EBP + -4) = unaff_EBP;
  return;
}



/* ==== FUN_00403050 @ 00403050 ==== 
 * signature: undefined __register FUN_00403050(void)
 * body: 00403050-00403074
 */

void FUN_00403050(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  piVar1 = (int *)*in_FS_OFFSET;
  if (DAT_004114a0 == piVar1) {
    *in_FS_OFFSET = *DAT_004114a0;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0xffffffff) {
      return;
    }
    if ((int *)*piVar1 == DAT_004114a0) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = *DAT_004114a0;
  return;
}



/* ==== FUN_00403078 @ 00403078 ==== 
 * signature: undefined __register FUN_00403078(void)
 * body: 00403078-004030bd;004030d2-004030d6
 */

void FUN_00403078(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  iVar3 = DAT_004114a8;
  puStack_14 = &stack0xfffffffc;
  if (DAT_004114a4 != 0) {
    iVar1 = *(int *)(DAT_004114a4 + 4);
    pcStack_18 = thunk_FUN_00402c10;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    while (0 < iVar3) {
      iVar3 = iVar3 + -1;
      pcVar2 = *(code **)(iVar1 + 4 + iVar3 * 8);
      DAT_004114a8 = iVar3;
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)();
      }
    }
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}



/* ==== thunk_FUN_00402c10 @ 004030be ==== 
 * signature: undefined4 __register thunk_FUN_00402c10(void)
 * body: 004030be-004030c2
 * thunk to: FUN_00402c10
 */

undefined4 thunk_FUN_00402c10(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402c10();
  return uVar1;
}



/* ==== FUN_004030d8 @ 004030d8 ==== 
 * signature: undefined __register FUN_004030d8(void)
 * body: 004030d8-0040311d;00403132-00403136
 */

void FUN_004030d8(void)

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
  if (DAT_004114a4 != (int *)0x0) {
    iVar1 = *DAT_004114a4;
    iVar4 = 0;
    iVar2 = DAT_004114a4[1];
    pcStack_18 = thunk_FUN_00402c10;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    if (0 < iVar1) {
      do {
        pcVar3 = *(code **)(iVar2 + iVar4 * 8);
        iVar4 = iVar4 + 1;
        DAT_004114a8 = iVar4;
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)();
        }
      } while (iVar4 < iVar1);
    }
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}



/* ==== thunk_FUN_00402c10 @ 0040311e ==== 
 * signature: undefined4 __register thunk_FUN_00402c10(void)
 * body: 0040311e-00403122
 * thunk to: FUN_00402c10
 */

undefined4 thunk_FUN_00402c10(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402c10();
  return uVar1;
}



/* ==== FUN_00403138 @ 00403138 ==== 
 * signature: undefined __register FUN_00403138(undefined4 param_1, int param_2)
 * body: 00403138-00403166
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403138(undefined4 param_1,int param_2)

{
  DAT_004114a8 = 0;
  _DAT_0041101c = *(undefined4 *)(param_2 + 4);
  DAT_004114a4 = param_1;
  _DAT_004114ac = param_2;
  FUN_00403030();
  DAT_00411024 = 0;
  FUN_004030d8();
  return;
}



/* ==== FUN_00403168 @ 00403168 ==== 
 * signature: undefined __register FUN_00403168(int * param_1)
 * body: 00403168-00403183
 */

void FUN_00403168(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  piVar2 = param_1 + 1;
  do {
    FUN_00404738(*(undefined4 **)piVar2[1],(int *)*piVar2);
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



/* ==== FUN_00403184 @ 00403184 ==== 
 * signature: undefined __register FUN_00403184(int * param_1)
 * body: 00403184-004031a1
 */

void FUN_00403184(int *param_1)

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



/* ==== FUN_004031a4 @ 004031a4 ==== 
 * signature: undefined __register FUN_004031a4(void)
 * body: 004031a4-004031f0
 */

void FUN_004031a4(void)

{
  ulonglong uVar1;
  uint uVar2;
  PVOID pvVar3;
  char *pcVar4;
  
  pcVar4 = s_Runtime_error_at_00000000_0041001c + 0x10;
  uVar2 = DAT_00411030;
  do {
    uVar1 = (ulonglong)uVar2;
    uVar2 = uVar2 / 10;
    *pcVar4 = (char)(uVar1 % 10) + '0';
    pcVar4 = pcVar4 + -1;
  } while (uVar2 != 0);
  pvVar3 = FUN_00404398(DAT_00411038);
  uVar2 = (int)DAT_00411038 - (int)pvVar3;
  pcVar4 = s_Runtime_error_at_00000000_0041001c + 0x1c;
  do {
    *pcVar4 = (&DAT_00410044)[uVar2 & 0xf];
    pcVar4 = pcVar4 + -1;
    uVar2 = uVar2 >> 4;
  } while (uVar2 != 0);
  return;
}



/* ==== FUN_004031f4 @ 004031f4 ==== 
 * signature: bool __register FUN_004031f4(void)
 * body: 004031f4-00403226
 */

bool FUN_004031f4(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = DAT_0041149c;
  puVar4 = &DAT_0041149c;
  for (iVar2 = 0xb; iVar1 = DAT_00411030, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  LOCK();
  DAT_00411030 = 0;
  UNLOCK();
  return (bool)('\x01' - (iVar1 != 0));
}



/* ==== FUN_00403228 @ 00403228 ==== 
 * signature: undefined __register FUN_00403228(void)
 * body: 00403228-00403311
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403228(void)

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
  pcVar1 = _DAT_00411034;
  if (bRam004114c0 == 0) {
    while (_DAT_00411034 = pcVar1, pcVar1 != (code *)0x0) {
      _DAT_00411034 = (code *)0x0;
      (*pcVar1)();
      pcVar1 = _DAT_00411034;
    }
  }
  if (DAT_00411038 != 0) {
    FUN_004031a4();
    if (DAT_00411040 == '\0') {
      MessageBoxA((HWND)0x0,s_Runtime_error_at_00000000_0041001c,s_Error_0041003c,0);
    }
    else {
      puVar2 = (undefined *)FUN_00404c44(&DAT_00411214,s_Runtime_error_at_00000000_0041001c);
      FUN_00404bc7(puVar2);
    }
    DAT_00411038 = 0;
  }
  while( true ) {
    if ((bRam004114c0 == 2) && (DAT_00411030 == 0)) {
      DAT_004114a8 = 0;
    }
    FUN_00403078();
    if (((bRam004114c0 < 2) || (DAT_00411030 != 0)) && (_DAT_004114ac != (undefined4 *)0x0)) {
      FUN_004046c8(_DAT_004114ac,extraout_EDX,extraout_ECX);
      if ((HMODULE)_DAT_004114ac[4] != (HMODULE)_DAT_004114ac[1]) {
        FreeLibrary((HMODULE)_DAT_004114ac[4]);
      }
    }
    FUN_00403050();
    if (bRam004114c0 == 1) {
      (*pcRam004114c4)();
    }
    if (bRam004114c0 != 0) {
      FUN_004031f4();
    }
    if (DAT_0041149c == (undefined4 *)0x0) break;
    puVar4 = DAT_0041149c;
    puVar5 = &DAT_0041149c;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(DAT_00411030);
}



/* ==== FUN_00403340 @ 00403340 ==== 
 * signature: undefined __register FUN_00403340(undefined4 param_1)
 * body: 00403340-0040334a
 */

void FUN_00403340(undefined4 param_1)

{
  DAT_00411030 = param_1;
  FUN_00403228();
  return;
}



/* ==== FUN_0040334c @ 0040334c ==== 
 * signature: undefined __register FUN_0040334c(undefined4 param_1)
 * body: 0040334c-00403356
 */

void FUN_0040334c(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  
  DAT_00411038 = in_stack_00000000;
  FUN_00403340(param_1);
  return;
}



/* ==== FUN_00403358 @ 00403358 ==== 
 * signature: int * __register FUN_00403358(int * param_1)
 * body: 00403358-00403379
 */

int * FUN_00403358(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    *param_1 = 0;
    iVar2 = *(int *)(iVar1 + -8) + -1;
    if ((0 < *(int *)(iVar1 + -8)) && (*(int *)(iVar1 + -8) = iVar2, iVar2 == 0)) {
      FUN_00402570(iVar1 + -8);
    }
  }
  return param_1;
}



/* ==== FUN_0040337c @ 0040337c ==== 
 * signature: undefined __register FUN_0040337c(int * param_1, int param_2)
 * body: 0040337c-004033a9
 */

void FUN_0040337c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      *param_1 = 0;
      iVar2 = *(int *)(iVar1 + -8) + -1;
      if ((0 < *(int *)(iVar1 + -8)) && (*(int *)(iVar1 + -8) = iVar2, iVar2 == 0)) {
        FUN_00402570(iVar1 + -8);
      }
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



/* ==== FUN_004033ac @ 004033ac ==== 
 * signature: undefined __register FUN_004033ac(int * param_1, undefined4 * param_2)
 * body: 004033ac-004033ec
 */

void FUN_004033ac(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = param_2[-2] + 1;
    if (iVar2 == 0 || (int)param_2[-2] < -1) {
      puVar1 = FUN_00403418(param_2[-1]);
      FUN_00402664(param_2,puVar1,param_2[-1]);
      param_2 = puVar1;
    }
    else {
      param_2[-2] = iVar2;
    }
  }
  LOCK();
  iVar2 = *param_1;
  *param_1 = (int)param_2;
  UNLOCK();
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + -8) + -1;
    if ((0 < *(int *)(iVar2 + -8)) && (*(int *)(iVar2 + -8) = iVar3, iVar3 == 0)) {
      FUN_00402570(iVar2 + -8);
    }
  }
  return;
}



/* ==== FUN_004033f0 @ 004033f0 ==== 
 * signature: undefined __register FUN_004033f0(int * param_1, int param_2)
 * body: 004033f0-00403416
 */

void FUN_004033f0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 != 0) &&
     (iVar1 = *(int *)(param_2 + -8) + 1, iVar1 != 0 && -2 < *(int *)(param_2 + -8))) {
    *(int *)(param_2 + -8) = iVar1;
  }
  LOCK();
  iVar1 = *param_1;
  *param_1 = param_2;
  UNLOCK();
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -8) + -1;
    if ((0 < *(int *)(iVar1 + -8)) && (*(int *)(iVar1 + -8) = iVar2, iVar2 == 0)) {
      FUN_00402570(iVar1 + -8);
    }
  }
  return;
}



/* ==== FUN_00403418 @ 00403418 ==== 
 * signature: undefined4 * __register FUN_00403418(int param_1)
 * body: 00403418-0040343a
 */

undefined4 * FUN_00403418(int param_1)

{
  undefined4 *puVar1;
  
  if (0 < param_1) {
    puVar1 = (undefined4 *)FUN_00402558(param_1 + 9);
    puVar1[1] = param_1;
    *puVar1 = 1;
    *(undefined1 *)((int)(puVar1 + 2) + param_1) = 0;
    return puVar1 + 2;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_0040343c @ 0040343c ==== 
 * signature: undefined __register FUN_0040343c(int * param_1, undefined4 * param_2, uint param_3)
 * body: 0040343c-00403469
 */

void FUN_0040343c(int *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00403418(param_3);
  if (param_2 != (undefined4 *)0x0) {
    FUN_00402664(param_2,puVar1,param_3);
  }
  FUN_00403358(param_1);
  *param_1 = (int)puVar1;
  return;
}



/* ==== FUN_0040346c @ 0040346c ==== 
 * signature: undefined __register FUN_0040346c(int * param_1, LPCWSTR param_2, int param_3)
 * body: 0040346c-004034fa
 */

void FUN_0040346c(int *param_1,LPCWSTR param_2,int param_3)

{
  uint uVar1;
  CHAR local_810 [2048];
  
  if (param_3 < 1) {
    FUN_00403358(param_1);
  }
  else {
    if (param_3 < 0x400) {
      uVar1 = WideCharToMultiByte(0,0,param_2,param_3,local_810,0x800,(LPCSTR)0x0,(LPBOOL)0x0);
      if (0 < (int)uVar1) {
        FUN_0040343c(param_1,(undefined4 *)local_810,uVar1);
        return;
      }
    }
    uVar1 = WideCharToMultiByte(0,0,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_0040343c(param_1,(undefined4 *)0x0,uVar1);
    WideCharToMultiByte(0,0,param_2,param_3,(LPSTR)*param_1,uVar1,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  return;
}



/* ==== FUN_004034fc @ 004034fc ==== 
 * signature: undefined __register FUN_004034fc(int * param_1, undefined4 param_2)
 * body: 004034fc-0040350a
 */

void FUN_004034fc(int *param_1,undefined4 param_2)

{
  undefined4 uStack_4;
  
  uStack_4 = param_2;
  FUN_0040343c(param_1,&uStack_4,1);
  return;
}



/* ==== FUN_0040350c @ 0040350c ==== 
 * signature: undefined __register FUN_0040350c(int * param_1, char * param_2)
 * body: 0040350c-00403537
 */

void FUN_0040350c(int *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = 0;
  pcVar2 = param_2;
  if (param_2 != (char *)0x0) {
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 4) {
      if (pcVar2[1] == '\0') {
LAB_0040352d:
        pcVar2 = pcVar2 + 1;
        break;
      }
      if (pcVar2[2] == '\0') {
LAB_0040352c:
        pcVar2 = pcVar2 + 1;
        goto LAB_0040352d;
      }
      if (pcVar2[3] == '\0') {
        pcVar2 = pcVar2 + 1;
        goto LAB_0040352c;
      }
    }
    uVar1 = (int)pcVar2 - (int)param_2;
  }
  FUN_0040343c(param_1,(undefined4 *)param_2,uVar1);
  return;
}



/* ==== FUN_0040353c @ 0040353c ==== 
 * signature: undefined __register FUN_0040353c(int * param_1, LPCWSTR param_2)
 * body: 0040353c-00403573
 */

void FUN_0040353c(int *param_1,LPCWSTR param_2)

{
  uint uVar1;
  LPCWSTR pWVar2;
  
  uVar1 = 0;
  pWVar2 = param_2;
  if (param_2 != (LPCWSTR)0x0) {
    for (; *pWVar2 != L'\0'; pWVar2 = pWVar2 + 4) {
      if (pWVar2[1] == L'\0') {
LAB_00403565:
        pWVar2 = pWVar2 + 1;
        break;
      }
      if (pWVar2[2] == L'\0') {
LAB_00403562:
        pWVar2 = pWVar2 + 1;
        goto LAB_00403565;
      }
      if (pWVar2[3] == L'\0') {
        pWVar2 = pWVar2 + 1;
        goto LAB_00403562;
      }
    }
    uVar1 = (uint)((int)pWVar2 - (int)param_2) >> 1;
  }
  FUN_0040346c(param_1,param_2,uVar1);
  return;
}



/* ==== FUN_00403578 @ 00403578 ==== 
 * signature: undefined __register FUN_00403578(int * param_1, byte * param_2)
 * body: 00403578-00403581
 */

void FUN_00403578(int *param_1,byte *param_2)

{
  FUN_0040343c(param_1,(undefined4 *)(param_2 + 1),(uint)*param_2);
  return;
}



/* ==== FUN_00403584 @ 00403584 ==== 
 * signature: undefined __register FUN_00403584(int * param_1, char * param_2, uint param_3)
 * body: 00403584-0040359a
 */

void FUN_00403584(int *param_1,char *param_2,uint param_3)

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
  FUN_0040343c(param_1,(undefined4 *)param_2,uVar1 + param_3);
  return;
}



/* ==== FUN_0040359c @ 0040359c ==== 
 * signature: undefined __register FUN_0040359c(int * param_1, LPCWSTR param_2)
 * body: 0040359c-004035ab
 */

void FUN_0040359c(int *param_1,LPCWSTR param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != (LPCWSTR)0x0) {
    uVar1 = *(uint *)(param_2 + -2) >> 1;
  }
  FUN_0040346c(param_1,param_2,uVar1);
  return;
}



/* ==== FUN_004035b0 @ 004035b0 ==== 
 * signature: undefined4 __register FUN_004035b0(int param_1)
 * body: 004035b0-004035b7
 */

undefined4 FUN_004035b0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + -4);
  }
  return uVar1;
}



/* ==== FUN_004035b8 @ 004035b8 ==== 
 * signature: undefined __register FUN_004035b8(int * param_1, undefined4 * param_2)
 * body: 004035b8-004035fb
 */

void FUN_004035b8(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = puVar2[-1];
    if (param_2 == puVar2) {
      FUN_00403884(param_1,param_2[-1] + uVar1);
      param_2 = (undefined4 *)*param_1;
      uVar5 = uVar1;
    }
    else {
      FUN_00403884(param_1,param_2[-1] + uVar1);
      uVar5 = param_2[-1];
    }
    FUN_00402664(param_2,(undefined4 *)(*param_1 + uVar1),uVar5);
    return;
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = param_2[-2] + 1;
    if (iVar3 == 0 || (int)param_2[-2] < -1) {
      puVar2 = FUN_00403418(param_2[-1]);
      FUN_00402664(param_2,puVar2,param_2[-1]);
      param_2 = puVar2;
    }
    else {
      param_2[-2] = iVar3;
    }
  }
  LOCK();
  iVar3 = *param_1;
  *param_1 = (int)param_2;
  UNLOCK();
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + -8) + -1;
    if ((0 < *(int *)(iVar3 + -8)) && (*(int *)(iVar3 + -8) = iVar4, iVar4 == 0)) {
      FUN_00402570(iVar3 + -8);
    }
  }
  return;
}



/* ==== FUN_004035fc @ 004035fc ==== 
 * signature: undefined __register FUN_004035fc(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004035fc-0040361d;00403661-0040366e
 */

void FUN_004035fc(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_004033ac(param_1,param_3);
    return;
  }
  if (param_3 == (undefined4 *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      iVar2 = param_2[-2] + 1;
      if (iVar2 == 0 || (int)param_2[-2] < -1) {
        puVar1 = FUN_00403418(param_2[-1]);
        FUN_00402664(param_2,puVar1,param_2[-1]);
        param_2 = puVar1;
      }
      else {
        param_2[-2] = iVar2;
      }
    }
    LOCK();
    iVar2 = *param_1;
    *param_1 = (int)param_2;
    UNLOCK();
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + -8) + -1;
      if ((0 < *(int *)(iVar2 + -8)) && (*(int *)(iVar2 + -8) = iVar3, iVar3 == 0)) {
        FUN_00402570(iVar2 + -8);
      }
    }
    return;
  }
  if (param_2 == (undefined4 *)*param_1) {
    FUN_004035b8(param_1,param_3);
    return;
  }
  if (param_3 != (undefined4 *)*param_1) {
    FUN_004033ac(param_1,param_2);
    FUN_004035b8(param_1,param_3);
    return;
  }
  puVar1 = FUN_00403418(param_2[-1] + param_3[-1]);
  FUN_00402664(param_2,puVar1,param_2[-1]);
  FUN_00402664(param_3,(undefined4 *)((int)puVar1 + param_2[-1]),param_3[-1]);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[-2] = puVar1[-2] + -1;
  }
  FUN_004033ac(param_1,puVar1);
  return;
}



/* ==== FUN_0040361e @ 0040361e ==== 
 * signature: undefined __register FUN_0040361e(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0040361e-00403660
 */

void FUN_0040361e(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00403418(param_2[-1] + param_3[-1]);
  FUN_00402664(param_2,puVar1,param_2[-1]);
  FUN_00402664(param_3,(undefined4 *)((int)puVar1 + param_2[-1]),param_3[-1]);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[-2] = puVar1[-2] + -1;
  }
  FUN_004033ac(param_1,puVar1);
  return;
}



/* ==== FUN_00403670 @ 00403670 ==== 
 * signature: undefined __register FUN_00403670(int * param_1, int param_2)
 * body: 00403670-004036bb
 */

void FUN_00403670(int *param_1,int param_2)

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
  puVar3 = FUN_00403418(iVar2);
  puVar5 = puVar3;
  do {
    puVar1 = *(undefined4 **)(&stack0x00000000 + param_2 * 4);
    puVar6 = puVar5;
    if (puVar1 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)((int)puVar5 + puVar1[-1]);
      FUN_00402664(puVar1,puVar5,puVar1[-1]);
    }
    param_2 = param_2 + -1;
    puVar5 = puVar6;
  } while (param_2 != 0);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[-2] = puVar3[-2] + -1;
  }
  FUN_004033ac(param_1,puVar3);
                    /* WARNING: Could not recover jumptable at 0x004036ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE);
  return;
}



/* ==== FUN_004036c0 @ 004036c0 ==== 
 * signature: uint * __register FUN_004036c0(uint * param_1, uint * param_2)
 * body: 004036c0-00403761
 */

uint * FUN_004036c0(uint *param_1,uint *param_2)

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



/* ==== FUN_00403764 @ 00403764 ==== 
 * signature: undefined __register FUN_00403764(int param_1)
 * body: 00403764-00403771
 */

void FUN_00403764(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) &&
     (iVar1 = *(int *)(param_1 + -8) + 1, iVar1 != 0 && -2 < *(int *)(param_1 + -8))) {
    *(int *)(param_1 + -8) = iVar1;
  }
  return;
}



/* ==== FUN_00403774 @ 00403774 ==== 
 * signature: undefined * __register FUN_00403774(undefined * param_1)
 * body: 00403774-00403778;0040377a-0040377f
 */

undefined * FUN_00403774(undefined *param_1)

{
  if (param_1 != (undefined *)0x0) {
    return param_1;
  }
  return &DAT_00403779;
}



/* ==== FUN_00403780 @ 00403780 ==== 
 * signature: int __register FUN_00403780(int * param_1)
 * body: 00403780-004037b3
 */

int FUN_00403780(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -8) != 1)) {
    puVar2 = FUN_00403418(*(int *)(iVar3 + -4));
    puVar1 = (undefined4 *)*param_1;
    *param_1 = (int)puVar2;
    if (0 < (int)puVar1[-2]) {
      puVar1[-2] = puVar1[-2] + -1;
    }
    FUN_00402664(puVar1,puVar2,puVar1[-1]);
    iVar3 = *param_1;
  }
  return iVar3;
}



/* ==== FUN_004037b4 @ 004037b4 ==== 
 * signature: undefined __register FUN_004037b4(int param_1, int param_2, uint param_3, int * param_4)
 * body: 004037b4-004037f2
 */

void FUN_004037b4(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + -4), iVar1 != 0)) {
    iVar2 = param_2 + -1;
    if (param_2 < 1) {
      iVar2 = 0;
    }
    else if (iVar1 <= iVar2) goto LAB_004037e6;
    if (-1 < (int)param_3) {
      if (iVar1 - iVar2 < (int)param_3) {
        param_3 = iVar1 - iVar2;
      }
      FUN_0040343c(param_4,(undefined4 *)(iVar2 + param_1),param_3);
      return;
    }
  }
LAB_004037e6:
  FUN_00403358(param_4);
  return;
}



/* ==== FUN_004037f4 @ 004037f4 ==== 
 * signature: undefined __register FUN_004037f4(int * param_1, int param_2, int param_3)
 * body: 004037f4-0040383b
 */

void FUN_004037f4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_00403780(param_1);
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar3 = param_2 + -1;
    if (((0 < param_2) && (iVar3 < *(int *)(iVar1 + -4))) && (0 < param_3)) {
      iVar2 = *(int *)(iVar1 + -4) - iVar3;
      if (iVar2 < param_3) {
        param_3 = iVar2;
      }
      FUN_00402664((undefined4 *)(iVar1 + iVar3 + param_3),(undefined4 *)(iVar1 + iVar3),
                   iVar2 - param_3);
      FUN_00403884(param_1,*(int *)(*param_1 + -4) - param_3);
    }
  }
  return;
}



/* ==== FUN_0040383c @ 0040383c ==== 
 * signature: int __register FUN_0040383c(char * param_1, char * param_2)
 * body: 0040383c-00403880
 */

int FUN_0040383c(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  
  if (param_1 != (char *)0x0) {
    if (param_2 == (char *)0x0) {
      return 0;
    }
    iVar4 = *(int *)(param_1 + -4) + -1;
    if (-1 < iVar4) {
      iVar2 = *(int *)(param_2 + -4) - iVar4;
      bVar7 = iVar2 == 0;
      pcVar5 = param_2;
      if (!bVar7 && iVar4 <= *(int *)(param_2 + -4)) {
LAB_0040385c:
        do {
          if (iVar2 != 0) {
            iVar2 = iVar2 + -1;
            pcVar1 = pcVar5 + 1;
            bVar7 = *param_1 == *pcVar5;
            pcVar5 = pcVar1;
            if (!bVar7) goto LAB_0040385c;
          }
          iVar3 = iVar4;
          pcVar6 = pcVar5;
          pcVar1 = param_1;
          if (!bVar7) {
            return 0;
          }
          do {
            if (iVar3 == 0) break;
            bVar7 = pcVar1[1] == *pcVar6;
            iVar3 = iVar3 + -1;
            pcVar6 = pcVar6 + 1;
            pcVar1 = pcVar1 + 1;
          } while (bVar7);
          if (bVar7) {
            return (int)pcVar5 - (int)param_2;
          }
        } while( true );
      }
    }
  }
  return 0;
}



/* ==== FUN_00403884 @ 00403884 ==== 
 * signature: undefined __register FUN_00403884(int * param_1, uint param_2)
 * body: 00403884-004038e5
 */

void FUN_00403884(int *param_1,uint param_2)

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
      FUN_00402588(&iStack_10,param_2 + 9);
      *param_1 = iStack_10 + 8;
      *(uint *)(iStack_10 + 4) = param_2;
      *(undefined1 *)(iStack_10 + 8 + param_2) = 0;
      return;
    }
    iStack_10 = 0x4038c1;
    puVar3 = FUN_00403418(param_2);
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = puVar1[-1];
      if ((int)param_2 <= (int)puVar1[-1]) {
        uVar2 = param_2;
      }
      iStack_10 = 0x4038d9;
      FUN_00402664(puVar1,puVar3,uVar2);
    }
  }
  iStack_10 = 0x4038e0;
  FUN_00403358(param_1);
  *param_1 = (int)puVar3;
  return;
}



/* ==== FUN_004038f0 @ 004038f0 ==== 
 * signature: undefined4 * __register FUN_004038f0(undefined4 * param_1)
 * body: 004038f0-00403904
 */

undefined4 * FUN_004038f0(undefined4 *param_1)

{
  BSTR bstrString;
  
  bstrString = (BSTR)*param_1;
  if (bstrString != (BSTR)0x0) {
    *param_1 = 0;
    SysFreeString(bstrString);
  }
  return param_1;
}



/* ==== FUN_00403908 @ 00403908 ==== 
 * signature: undefined __register FUN_00403908(undefined4 * param_1, int param_2)
 * body: 00403908-00403928
 */

void FUN_00403908(undefined4 *param_1,int param_2)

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



/* ==== FUN_0040392c @ 0040392c ==== 
 * signature: BSTR * __register FUN_0040392c(BSTR * param_1, OLECHAR * param_2)
 * body: 004038e8-004038ee;0040392c-0040394f
 */

BSTR * FUN_0040392c(BSTR *param_1,OLECHAR *param_2)

{
  BSTR bstrString;
  BSTR *ppOVar1;
  
  if ((param_2 != (OLECHAR *)0x0) && (*(uint *)(param_2 + -2) >> 1 != 0)) {
    ppOVar1 = (BSTR *)SysReAllocStringLen(param_1,param_2,*(uint *)(param_2 + -2) >> 1);
    if (ppOVar1 != (BSTR *)0x0) {
      return ppOVar1;
    }
    ppOVar1 = (BSTR *)FUN_004025d8(1);
    return ppOVar1;
  }
  bstrString = *param_1;
  if (bstrString != (BSTR)0x0) {
    *param_1 = (BSTR)0x0;
    SysFreeString(bstrString);
  }
  return param_1;
}



/* ==== FUN_00403950 @ 00403950 ==== 
 * signature: int __register FUN_00403950(int param_1, int param_2)
 * body: 00403950-0040397b
 */

int FUN_00403950(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)(param_2 + 10 + (uint)*(byte *)(param_2 + 1));
  iVar3 = *(int *)(param_2 + 6 + (uint)*(byte *)(param_2 + 1));
  do {
    FUN_00403a5c((VARIANTARG *)(puVar2[1] + param_1),*(char **)*puVar2);
    puVar2 = puVar2 + 2;
    iVar4 = iVar3 + -1;
    bVar1 = 0 < iVar3;
    iVar3 = iVar4;
  } while (iVar4 != 0 && bVar1);
  return param_1;
}



/* ==== FUN_0040397c @ 0040397c ==== 
 * signature: VARIANTARG * __register FUN_0040397c(VARIANTARG * param_1, char * param_2, int param_3)
 * body: 0040397c-00403a59
 */

/* WARNING: Type propagation algorithm not settling */

VARIANTARG * FUN_0040397c(VARIANTARG *param_1,char *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  VARIANTARG *pVVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  cVar1 = *param_2;
  uVar4 = (uint)(byte)param_2[1];
  if (cVar1 == '\n') {
    if (param_3 < 2) {
      FUN_00403358((int *)param_1);
    }
    else {
      FUN_0040337c((int *)param_1,param_3);
    }
  }
  else if (cVar1 == '\v') {
    if (param_3 < 2) {
      FUN_004038f0((undefined4 *)param_1);
    }
    else {
      FUN_00403908((undefined4 *)param_1,param_3);
    }
  }
  else {
    pVVar3 = param_1;
    if (cVar1 == '\f') {
      do {
        FUN_00404140(pVVar3);
        iVar6 = param_3 + -1;
        bVar2 = 0 < param_3;
        pVVar3 = pVVar3 + 1;
        param_3 = iVar6;
      } while (iVar6 != 0 && bVar2);
    }
    else if (cVar1 == '\r') {
      do {
        iVar6 = *(int *)(param_2 + uVar4 + 2);
        FUN_0040397c(pVVar3,(char *)**(undefined4 **)(param_2 + uVar4 + 10),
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
        FUN_00403950((int)pVVar3,(int)param_2);
        iVar5 = param_3 + -1;
        bVar2 = 0 < param_3;
        pVVar3 = (VARIANTARG *)((int)&pVVar3->n1 + iVar6);
        param_3 = iVar5;
      } while (iVar5 != 0 && bVar2);
    }
    else if (cVar1 == '\x0f') {
      do {
        FUN_00404790((int *)pVVar3);
        iVar6 = param_3 + -1;
        bVar2 = 0 < param_3;
        pVVar3 = (VARIANTARG *)((int)&pVVar3->n1 + 4);
        param_3 = iVar6;
      } while (iVar6 != 0 && bVar2);
    }
    else {
      if (cVar1 != '\x11') {
        pVVar3 = (VARIANTARG *)FUN_004025d8(CONCAT31((int3)((uint)param_1 >> 8),2));
        return pVVar3;
      }
      do {
        FUN_00404334((int *)pVVar3,(int)param_2);
        iVar6 = param_3 + -1;
        bVar2 = 0 < param_3;
        pVVar3 = (VARIANTARG *)((int)&pVVar3->n1 + 4);
        param_3 = iVar6;
      } while (iVar6 != 0 && bVar2);
    }
  }
  return param_1;
}



/* ==== FUN_00403a5c @ 00403a5c ==== 
 * signature: undefined __register FUN_00403a5c(VARIANTARG * param_1, char * param_2)
 * body: 00403a5c-00403a65
 */

void FUN_00403a5c(VARIANTARG *param_1,char *param_2)

{
  FUN_0040397c(param_1,param_2,1);
  return;
}



/* ==== FUN_00403a68 @ 00403a68 ==== 
 * signature: undefined __register FUN_00403a68(int param_1, int param_2, int param_3)
 * body: 00403a68-00403b81
 */

void FUN_00403a68(int param_1,int param_2,int param_3)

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
      FUN_00402664((undefined4 *)(iVar5 + param_2),(undefined4 *)(iVar5 + param_1),uVar6);
    }
    iVar3 = puVar8[1];
    pcVar4 = *(char **)*puVar8;
    cVar1 = *pcVar4;
    if (cVar1 == '\n') {
      FUN_004033ac((int *)(iVar3 + param_1),*(undefined4 **)(param_2 + iVar3));
      iVar5 = 4;
    }
    else if (cVar1 == '\v') {
      FUN_0040392c((BSTR *)(iVar3 + param_1),*(OLECHAR **)(param_2 + iVar3));
      iVar5 = 4;
    }
    else if (cVar1 == '\f') {
      FUN_00403e00((VARIANT *)(iVar3 + param_1),(VARIANTARG *)(param_2 + iVar3));
      iVar5 = 0x10;
    }
    else if (cVar1 == '\r') {
      uVar6 = (uint)(byte)pcVar4[1];
      iVar5 = *(int *)(pcVar4 + uVar6 + 2);
      FUN_00403b84((VARIANT *)(iVar3 + param_1),(VARIANTARG *)(param_2 + iVar3),
                   (char *)**(undefined4 **)(pcVar4 + uVar6 + 10),*(int *)(pcVar4 + uVar6 + 6));
    }
    else if (cVar1 == '\x0e') {
      iVar5 = *(int *)(pcVar4 + (byte)pcVar4[1] + 2);
      FUN_00403a68(iVar3 + param_1,param_2 + iVar3,(int)pcVar4);
    }
    else if (cVar1 == '\x0f') {
      FUN_004047a8((int *)(iVar3 + param_1),*(int **)(param_2 + iVar3));
      iVar5 = 4;
    }
    else {
      if (cVar1 != '\x11') {
        FUN_004025d8(CONCAT31((int3)((uint)iVar3 >> 8),2));
        return;
      }
      FUN_00404370((int *)(iVar3 + param_1),*(int *)(param_2 + iVar3),(int)pcVar4);
      iVar5 = 4;
    }
    iVar5 = iVar5 + puVar8[1];
    puVar8 = puVar8 + 2;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  uVar6 = iVar2 - iVar5;
  if (uVar6 != 0 && iVar5 <= iVar2) {
    FUN_00402664((undefined4 *)(iVar5 + param_2),(undefined4 *)(param_1 + iVar5),uVar6);
  }
  return;
}



/* ==== FUN_00403b84 @ 00403b84 ==== 
 * signature: undefined __register FUN_00403b84(VARIANT * param_1, VARIANTARG * param_2, char * param_3, int param_4)
 * body: 00403b84-00403c75
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00403b84(VARIANT *param_1,VARIANTARG *param_2,char *param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = *param_3;
  if (cVar2 == '\n') {
    do {
      FUN_004033ac((int *)param_1,*(undefined4 **)&param_2->n1);
      param_1 = (VARIANT *)((int)&param_1->n1 + 4);
      param_2 = (VARIANTARG *)((int)&param_2->n1 + 4);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\v') {
    do {
      FUN_0040392c((BSTR *)param_1,*(OLECHAR **)&param_2->n1);
      param_1 = (VARIANT *)((int)&param_1->n1 + 4);
      param_2 = (VARIANTARG *)((int)&param_2->n1 + 4);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\f') {
    do {
      FUN_00403e00(param_1,param_2);
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\r') {
    piVar1 = (int *)(param_3 + (byte)param_3[1] + 2);
    do {
      FUN_00403b84(param_1,param_2,(char *)piVar1[2],piVar1[1]);
      param_1 = (VARIANT *)((int)&param_1->n1 + *piVar1);
      param_2 = (VARIANTARG *)((int)&param_2->n1 + *piVar1);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\x0e') {
    do {
      FUN_00403a68((int)param_1,(int)param_2,(int)param_3);
      param_1 = (VARIANT *)((int)&param_1->n1 + *(int *)(param_3 + (byte)param_3[1] + 2));
      param_2 = (VARIANTARG *)((int)&param_2->n1 + *(int *)(param_3 + (byte)param_3[1] + 2));
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\x0f') {
    do {
      FUN_004047a8((int *)param_1,*(int **)&param_2->n1);
      param_1 = (VARIANT *)((int)&param_1->n1 + 4);
      param_2 = (VARIANTARG *)((int)&param_2->n1 + 4);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else {
    if (cVar2 != '\x11') {
      FUN_004025d8(CONCAT31((int3)((uint)param_1 >> 8),2));
      return;
    }
    do {
      FUN_00404370((int *)param_1,*(int *)&param_2->n1,(int)param_3);
      param_1 = (VARIANT *)((int)&param_1->n1 + 4);
      param_2 = (VARIANTARG *)((int)&param_2->n1 + 4);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}



/* ==== FUN_00403c78 @ 00403c78 ==== 
 * signature: undefined __register FUN_00403c78(LPCWSTR param_1, int param_2, int * param_3)
 * body: 00403c78-00403d00
 */

void FUN_00403c78(LPCWSTR param_1,int param_2,int *param_3)

{
  uint uVar1;
  CHAR local_810 [2048];
  
  if (param_2 == 0) {
    FUN_00403358(param_3);
  }
  else if (param_2 < 0x400) {
    uVar1 = WideCharToMultiByte(0,0,param_1,param_2,local_810,0x800,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_0040343c(param_3,(undefined4 *)local_810,uVar1);
  }
  else {
    uVar1 = WideCharToMultiByte(0,0,param_1,param_2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_0040343c(param_3,(undefined4 *)0x0,uVar1);
    WideCharToMultiByte(0,0,param_1,param_2,(LPSTR)*param_3,uVar1,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  return;
}



/* ==== FUN_00403d04 @ 00403d04 ==== 
 * signature: undefined __register FUN_00403d04(LPCWSTR param_1, int * param_2)
 * body: 00403d04-00403d26
 */

void FUN_00403d04(LPCWSTR param_1,int *param_2)

{
  UINT UVar1;
  
  UVar1 = SysStringLen(param_1);
  FUN_00403c78(param_1,UVar1,param_2);
  return;
}



/* ==== FUN_00403d28 @ 00403d28 ==== 
 * signature: BSTR __register FUN_00403d28(LPCSTR param_1)
 * body: 00403d28-00403daa
 */

BSTR FUN_00403d28(LPCSTR param_1)

{
  int cbMultiByte;
  int iVar1;
  LPCSTR lpMultiByteStr;
  UINT UVar2;
  BSTR lpWideCharStr;
  WCHAR *lpWideCharStr_00;
  WCHAR local_810 [1024];
  
  lpWideCharStr_00 = local_810;
  cbMultiByte = FUN_004035b0((int)param_1);
  iVar1 = FUN_004035b0((int)param_1);
  if (iVar1 < 0x400) {
    iVar1 = 0x400;
    lpMultiByteStr = FUN_00403774(param_1);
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



/* ==== thunk_FUN_004025d8 @ 00403dac ==== 
 * signature: undefined __register thunk_FUN_004025d8(uint param_1)
 * body: 00403dac-00403db2
 * thunk to: FUN_004025d8
 */

void thunk_FUN_004025d8(uint param_1)

{
  FUN_004025d8(CONCAT31((int3)(param_1 >> 8),0xf));
  return;
}



/* ==== FUN_00403dbc @ 00403dbc ==== 
 * signature: undefined __register FUN_00403dbc(VARIANTARG * param_1)
 * body: 00403dbc-00403dfd
 */

void FUN_00403dbc(VARIANTARG *param_1)

{
  ushort uVar1;
  
  uVar1 = (param_1->n1).n2.vt;
  if (((uVar1 & 0x4000) != 0) || (uVar1 < 8)) {
    (param_1->n1).n2.vt = 0;
    return;
  }
  if (uVar1 == 0x100) {
    (param_1->n1).n2.vt = 0;
    FUN_00403358((int *)((int)&param_1->n1 + 8));
    return;
  }
  if (uVar1 == 0x101) {
                    /* WARNING: Could not recover jumptable at 0x00403dde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_004113e0)();
    return;
  }
  VariantClear(param_1);
  return;
}



/* ==== FUN_00403e00 @ 00403e00 ==== 
 * signature: undefined __register FUN_00403e00(VARIANT * param_1, VARIANTARG * param_2)
 * body: 00403db4-00403dba;00403e00-00403e3d;00403e4f-00403e97
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403e00(VARIANT *param_1,VARIANTARG *param_2)

{
  int iVar1;
  HRESULT HVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    if (7 < (param_1->n1).n2.vt) {
      if ((param_1->n1).n2.vt == 0x100) {
        FUN_00403358((int *)((int)&param_1->n1 + 8));
      }
      else if ((param_1->n1).n2.vt == 0x101) {
        (*DAT_004113e0)();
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
      if ((iVar1 != 0) &&
         (iVar3 = *(int *)(iVar1 + -8) + 1, iVar3 != 0 && -2 < *(int *)(iVar1 + -8))) {
        *(int *)(iVar1 + -8) = iVar3;
      }
      (param_1->n1).n2.vt = 0x100;
      *(int *)((int)&param_1->n1 + 8) = iVar1;
      return;
    }
    if ((param_2->n1).n2.vt == 0x101) {
      FUN_00403e3e((undefined4 *)param_1,(undefined4 *)param_2);
                    /* WARNING: Could not recover jumptable at 0x00403e64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_004113e8)(param_1);
      return;
    }
    (param_1->n1).n2.vt = 0;
    HVar2 = VariantCopyInd(param_1,param_2);
    if (HVar2 != 0) {
      FUN_004025d8(CONCAT31((int3)((uint)HVar2 >> 8),0x10));
      return;
    }
  }
  return;
}



/* ==== FUN_00403e3e @ 00403e3e ==== 
 * signature: undefined __register FUN_00403e3e(undefined4 * param_1, undefined4 * param_2)
 * body: 00403e3e-00403e4e
 */

void FUN_00403e3e(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  return;
}



/* ==== FUN_00403e98 @ 00403e98 ==== 
 * signature: undefined __register FUN_00403e98(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00403e98-00403ef3
 */

void FUN_00403e98(VARIANTARG *param_1,undefined4 *param_2,undefined4 param_3)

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
  pcStack_24 = (code *)0x403ebb;
  FUN_00404148(&local_14);
  pcStack_28 = thunk_FUN_00402e18;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  (*DAT_004113e4)(&local_14);
  FUN_00403f1c(param_1,&local_14,param_3);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00403efb;
  pcStack_28 = (code *)0x403ef3;
  FUN_00404140(&local_14);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00403ef4 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00403ef4-00403ef8
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00403efb @ 00403efb ==== 
 * signature: undefined FUN_00403efb(void)
 * body: 00403efb-00403f01
 */

void FUN_00403efb(void)

{
  return;
}



/* ==== FUN_00403f04 @ 00403f04 ==== 
 * signature: bool __register FUN_00403f04(undefined4 param_1, short * param_2, undefined4 param_3)
 * body: 00403f04-00403f18
 */

bool FUN_00403f04(undefined4 param_1,short *param_2,undefined4 param_3)

{
  short sVar1;
  
  sVar1 = *param_2;
  if (sVar1 == 0x101) {
    FUN_00403e98(param_1,(undefined4 *)param_2,param_3);
  }
  return sVar1 == 0x101;
}



/* ==== FUN_00403f1c @ 00403f1c ==== 
 * signature: undefined __register FUN_00403f1c(VARIANTARG * param_1, VARIANTARG * param_2, undefined4 param_3)
 * body: 00403f1c-00403fbf
 */

void FUN_00403f1c(VARIANTARG *param_1,VARIANTARG *param_2,undefined4 param_3)

{
  VARTYPE VVar1;
  bool bVar2;
  uint uVar3;
  _union_2683 local_14;
  
  VVar1 = (param_1->n1).n2.vt;
  if (VVar1 == 0x100) {
    bVar2 = FUN_00403f04(param_1,(short *)param_2,param_3);
    if (!bVar2) {
      local_14._0_4_ = (uint)local_14.n2.wReserved1 << 0x10;
      uVar3 = VariantChangeTypeEx((VARIANTARG *)&local_14.n2,param_2,0x400,0,(VARTYPE)param_3);
      if (uVar3 != 0) {
        thunk_FUN_004025d8(uVar3);
      }
      FUN_00403dbc(param_1);
      *(undefined4 *)&param_1->n1 = local_14._0_4_;
      *(undefined4 *)((int)&param_1->n1 + 8) = local_14._8_4_;
      *(undefined4 *)((int)&param_1->n1 + 0xc) = local_14._12_4_;
    }
  }
  else if (VVar1 == 0x101) {
    FUN_00403e98(param_1,(undefined4 *)param_2,param_3);
  }
  else {
    bVar2 = FUN_00403f04(param_1,(short *)param_2,param_3);
    if (!bVar2) {
      uVar3 = VariantChangeTypeEx(param_1,param_2,0x400,0,(VARTYPE)param_3);
      if (uVar3 != 0) {
        thunk_FUN_004025d8(uVar3);
      }
    }
  }
  return;
}



/* ==== FUN_00403fc0 @ 00403fc0 ==== 
 * signature: undefined __register FUN_00403fc0(VARIANTARG * param_1, int param_2)
 * body: 00403fc0-00403fec
 */

void FUN_00403fc0(VARIANTARG *param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  FUN_00403d04(*(LPCWSTR *)(param_2 + 8),&local_8);
  FUN_00403dbc(param_1);
  (param_1->n1).n2.vt = 0x100;
  *(int *)((int)&param_1->n1 + 8) = local_8;
  return;
}



/* ==== FUN_00403ff0 @ 00403ff0 ==== 
 * signature: undefined __register FUN_00403ff0(VARIANTARG * param_1, int param_2)
 * body: 00403ff0-0040400f
 */

void FUN_00403ff0(VARIANTARG *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_00403d28(*(LPCSTR *)(param_2 + 8));
  FUN_00403dbc(param_1);
  (param_1->n1).n2.vt = 8;
  *(BSTR *)((int)&param_1->n1 + 8) = pOVar1;
  return;
}



/* ==== FUN_00404010 @ 00404010 ==== 
 * signature: undefined __register FUN_00404010(VARIANT * param_1, VARIANTARG * param_2, undefined4 param_3)
 * body: 00404010-00404088;00404090-004040ed;004040f5-00404103
 */

void FUN_00404010(VARIANT *param_1,VARIANTARG *param_2,undefined4 param_3)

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
    puStack_20 = (undefined1 *)0x40402c;
    FUN_00403e00(param_1,param_2);
  }
  else if (VVar1 == 0x100) {
    if (VVar2 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x404058;
      FUN_00403ff0((VARIANTARG *)&local_14.n2,(int)param_2);
      pcStack_24 = thunk_FUN_00402e18;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00403f1c(param_1,(VARIANTARG *)&local_14.n2,param_3);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x4040ff;
      pcStack_24 = (code *)0x404088;
      FUN_00403dbc((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x404045;
    FUN_00403ff0(param_1,(int)param_2);
  }
  else if ((VVar2 == 0x100) && (VVar1 != 0x101)) {
    if (VVar1 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x4040bf;
      FUN_00403f1c((VARIANTARG *)&local_14.n2,param_2,CONCAT22((short)((uint)param_3 >> 0x10),8));
      pcStack_24 = thunk_FUN_00402e18;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00403fc0(param_1,(int)&local_14);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x4040ff;
      pcStack_24 = (code *)0x4040ed;
      FUN_00403dbc((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x4040ab;
    FUN_00403fc0(param_1,(int)param_2);
  }
  else {
    puStack_20 = (undefined1 *)0x4040ff;
    FUN_00403f1c(param_1,param_2,param_3);
  }
  return;
}



/* ==== thunk_FUN_00402e18 @ 00404089 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00404089-0040408d
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== thunk_FUN_00402e18 @ 004040ee ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 004040ee-004040f2
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00404104 @ 00404104 ==== 
 * signature: undefined __register FUN_00404104(int * param_1, VARIANTARG * param_2)
 * body: 00404104-0040413c
 */

void FUN_00404104(int *param_1,VARIANTARG *param_2)

{
  _union_2683 local_14;
  
  if ((param_2->n1).n2.vt == 0x100) {
    FUN_004033ac(param_1,*(undefined4 **)((int)&param_2->n1 + 8));
    return;
  }
  local_14.n2.vt = 0;
  FUN_00404010((VARIANT *)&local_14.n2,param_2,0x100);
  FUN_00403358(param_1);
  *param_1 = local_14._8_4_;
  return;
}



/* ==== FUN_00404140 @ 00404140 ==== 
 * signature: VARIANTARG * __register FUN_00404140(VARIANTARG * param_1)
 * body: 00404140-00404147
 */

VARIANTARG * FUN_00404140(VARIANTARG *param_1)

{
  FUN_00403dbc(param_1);
  return param_1;
}



/* ==== FUN_00404148 @ 00404148 ==== 
 * signature: undefined __register FUN_00404148(VARIANT * param_1)
 * body: 00404148-00404168
 */

void FUN_00404148(VARIANT *param_1)

{
  _union_2683 _Stack_10;
  
  if (7 < (param_1->n1).n2.vt) {
    _Stack_10._12_4_ = *(undefined4 *)((int)&param_1->n1 + 0xc);
    _Stack_10._8_4_ = *(undefined4 *)((int)&param_1->n1 + 8);
    _Stack_10.decVal.Hi32 = (param_1->n1).decVal.Hi32;
    _Stack_10._0_4_ = *(undefined4 *)&param_1->n1;
    (param_1->n1).n2.vt = 0;
    FUN_00403e00(param_1,(VARIANTARG *)&_Stack_10.n2);
  }
  return;
}



/* ==== FUN_0040416c @ 0040416c ==== 
 * signature: undefined4 __register FUN_0040416c(int param_1)
 * body: 0040416c-00404173
 */

undefined4 FUN_0040416c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + -4);
  }
  return uVar1;
}



/* ==== FUN_00404174 @ 00404174 ==== 
 * signature: int __register FUN_00404174(int param_1)
 * body: 00404174-0040417a
 */

int FUN_00404174(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0040416c(param_1);
  return iVar1 + -1;
}



/* ==== FUN_0040417c @ 0040417c ==== 
 * signature: undefined __register FUN_0040417c(VARIANT * param_1, VARIANTARG * param_2, char * param_3, int param_4)
 * body: 0040417c-0040418a
 */

void FUN_0040417c(VARIANT *param_1,VARIANTARG *param_2,char *param_3,int param_4)

{
  FUN_00403b84(param_1,param_2,param_3,param_4);
  return;
}



/* ==== thunk_FUN_0040397c @ 0040418c ==== 
 * signature: VARIANTARG * __register thunk_FUN_0040397c(VARIANTARG * param_1, char * param_2, int param_3)
 * body: 0040418c-00404190
 * thunk to: FUN_0040397c
 */

/* WARNING: Type propagation algorithm not settling */

VARIANTARG * thunk_FUN_0040397c(VARIANTARG *param_1,char *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  VARIANTARG *pVVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  cVar1 = *param_2;
  uVar4 = (uint)(byte)param_2[1];
  if (cVar1 == '\n') {
    if (param_3 < 2) {
      FUN_00403358((int *)param_1);
    }
    else {
      FUN_0040337c((int *)param_1,param_3);
    }
  }
  else if (cVar1 == '\v') {
    if (param_3 < 2) {
      FUN_004038f0((undefined4 *)param_1);
    }
    else {
      FUN_00403908((undefined4 *)param_1,param_3);
    }
  }
  else {
    pVVar3 = param_1;
    if (cVar1 == '\f') {
      do {
        FUN_00404140(pVVar3);
        iVar6 = param_3 + -1;
        bVar2 = 0 < param_3;
        pVVar3 = pVVar3 + 1;
        param_3 = iVar6;
      } while (iVar6 != 0 && bVar2);
    }
    else if (cVar1 == '\r') {
      do {
        iVar6 = *(int *)(param_2 + uVar4 + 2);
        FUN_0040397c(pVVar3,(char *)**(undefined4 **)(param_2 + uVar4 + 10),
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
        FUN_00403950((int)pVVar3,(int)param_2);
        iVar5 = param_3 + -1;
        bVar2 = 0 < param_3;
        pVVar3 = (VARIANTARG *)((int)&pVVar3->n1 + iVar6);
        param_3 = iVar5;
      } while (iVar5 != 0 && bVar2);
    }
    else if (cVar1 == '\x0f') {
      do {
        FUN_00404790((int *)pVVar3);
        iVar6 = param_3 + -1;
        bVar2 = 0 < param_3;
        pVVar3 = (VARIANTARG *)((int)&pVVar3->n1 + 4);
        param_3 = iVar6;
      } while (iVar6 != 0 && bVar2);
    }
    else {
      if (cVar1 != '\x11') {
        pVVar3 = (VARIANTARG *)FUN_004025d8(CONCAT31((int3)((uint)param_1 >> 8),2));
        return pVVar3;
      }
      do {
        FUN_00404334((int *)pVVar3,(int)param_2);
        iVar6 = param_3 + -1;
        bVar2 = 0 < param_3;
        pVVar3 = (VARIANTARG *)((int)&pVVar3->n1 + 4);
        param_3 = iVar6;
      } while (iVar6 != 0 && bVar2);
    }
  }
  return param_1;
}



/* ==== FUN_00404194 @ 00404194 ==== 
 * signature: undefined __register FUN_00404194(int * param_1, int param_2)
 * body: 00404194-00404199
 */

void FUN_00404194(int *param_1,int param_2)

{
  FUN_00404334(param_1,param_2);
  return;
}



/* ==== FUN_0040419c @ 0040419c ==== 
 * signature: undefined __register FUN_0040419c(int * param_1, int param_2, int param_3, int * param_4)
 * body: 0040419c-00404325
 */

void FUN_0040419c(int *param_1,int param_2,int param_3,int *param_4)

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
      FUN_004025d8(CONCAT31((int3)((uint)param_4 >> 8),4));
    }
    FUN_00404194(local_8,param_2);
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
      FUN_004025d8(CONCAT31((int3)((uint)(local_20 / iVar5) >> 8),4));
    }
    local_20 = local_20 + 8;
    if ((piVar2 == (int *)0x0) || (*piVar2 == 1)) {
      local_24 = piVar2;
      if ((iVar5 < local_14) && (pcVar4 != (char *)0x0)) {
        thunk_FUN_0040397c((VARIANTARG *)((int)piVar2 + iVar5 * local_1c + 8),pcVar4,
                           local_14 - iVar5);
      }
      FUN_00402588((int *)&local_24,local_20);
      piVar2 = local_24;
    }
    else {
      *piVar2 = *piVar2 + -1;
      piVar2 = (int *)FUN_00402558(local_20);
      local_18 = local_14;
      if (iVar5 < local_14) {
        local_18 = iVar5;
      }
      if (pcVar4 == (char *)0x0) {
        FUN_00402664((undefined4 *)*local_8,piVar2 + 2,local_18 * local_1c);
      }
      else {
        FUN_00402730(piVar2 + 2,local_18 * local_1c,0);
        FUN_0040417c((VARIANT *)(piVar2 + 2),(VARIANTARG *)*local_8,pcVar4,local_18);
      }
    }
    *piVar2 = 1;
    piVar2[1] = iVar5;
    piVar2 = piVar2 + 2;
    FUN_00402730((int *)(local_1c * local_14 + (int)piVar2),(iVar5 - local_14) * local_1c,0);
    if (1 < local_c) {
      local_c = local_c + -1;
      if (-1 < iVar5 + -1) {
        local_10 = 0;
        do {
          FUN_0040419c(piVar2 + local_10,(int)pcVar4,local_c,param_4 + 1);
          local_10 = local_10 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    *local_8 = (int)piVar2;
  }
  return;
}



/* ==== FUN_00404328 @ 00404328 ==== 
 * signature: undefined __register FUN_00404328(int * param_1, int param_2, int param_3)
 * body: 00404328-00404332
 */

void FUN_00404328(int *param_1,int param_2,int param_3)

{
  FUN_0040419c(param_1,param_2,param_3,(int *)&stack0x00000004);
  return;
}



/* ==== FUN_00404334 @ 00404334 ==== 
 * signature: int * __register FUN_00404334(int * param_1, int param_2)
 * body: 00404334-0040436c
 */

int * FUN_00404334(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  VARIANTARG *pVVar4;
  
  pVVar4 = (VARIANTARG *)*param_1;
  if (pVVar4 != (VARIANTARG *)0x0) {
    *param_1 = 0;
    piVar1 = (int *)((int)&pVVar4[-1].n1 + 8);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2 = *(undefined4 **)(param_2 + 6 + (uint)*(byte *)(param_2 + 1));
      if ((puVar2 != (undefined4 *)0x0) && (iVar3 = *(int *)((int)&pVVar4[-1].n1 + 0xc), iVar3 != 0)
         ) {
        pVVar4 = FUN_0040397c(pVVar4,(char *)*puVar2,iVar3);
      }
      FUN_00402570((int)((int)&pVVar4[-1].n1 + 8));
    }
  }
  return param_1;
}



/* ==== FUN_00404370 @ 00404370 ==== 
 * signature: undefined __register FUN_00404370(int * param_1, int param_2, int param_3)
 * body: 00404370-00404394
 */

void FUN_00404370(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (param_2 != 0) {
    *(int *)(param_2 + -8) = *(int *)(param_2 + -8) + 1;
  }
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + -8);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(int *)(iVar2 + -8) = *(int *)(iVar2 + -8) + 1;
      FUN_00404334(param_1,param_3);
    }
  }
  *param_1 = param_2;
  return;
}



/* ==== FUN_00404398 @ 00404398 ==== 
 * signature: PVOID __register FUN_00404398(LPCVOID param_1)
 * body: 00404398-004043bd
 */

PVOID FUN_00404398(LPCVOID param_1)

{
  _MEMORY_BASIC_INFORMATION local_1c;
  
  VirtualQuery(param_1,&local_1c,0x1c);
  if (local_1c.State != 0x1000) {
    local_1c.AllocationBase = (PVOID)0x0;
  }
  return local_1c.AllocationBase;
}



/* ==== FUN_004043c0 @ 004043c0 ==== 
 * signature: int __register FUN_004043c0(int param_1)
 * body: 004043c0-004043e3
 */

int FUN_004043c0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00410008;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return param_1;
    }
    if (((param_1 == puVar1[1]) || (param_1 == puVar1[2])) || (param_1 == puVar1[3])) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1[4];
}



/* ==== FUN_004043e4 @ 004043e4 ==== 
 * signature: HMODULE __register FUN_004043e4(LPCSTR param_1)
 * body: 004043e4-004044aa;004044b2-0040459a
 */

HMODULE FUN_004043e4(LPCSTR param_1)

{
  LSTATUS LVar1;
  HMODULE pHVar2;
  LCID Locale;
  char *pcVar3;
  LPSTR lpString1;
  undefined4 *in_FS_OFFSET;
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
      pcVar3 = local_11;
      LCType = 3;
      Locale = GetThreadLocale();
      GetLocaleInfoA(Locale,LCType,pcVar3,iVar5);
      pHVar2 = (HMODULE)0x0;
      if ((local_121[0] != '\0') && ((local_11[0] != '\0' || (local_16[0] != '\0')))) {
        iVar5 = lstrlenA(local_121);
        for (pcVar3 = local_121 + iVar5; (*pcVar3 != '.' && (pcVar3 != local_121));
            pcVar3 = pcVar3 + -1) {
        }
        if (pcVar3 != local_121) {
          lpString1 = pcVar3 + 1;
          if (local_16[0] != '\0') {
            lstrcpyA(lpString1,(LPCSTR)local_16);
            pHVar2 = LoadLibraryExA(local_121,(HANDLE)0x0,2);
          }
          if ((pHVar2 == (HMODULE)0x0) && (local_11[0] != '\0')) {
            lstrcpyA(lpString1,local_11);
            pHVar2 = LoadLibraryExA(local_121,(HANDLE)0x0,2);
            if (pHVar2 == (HMODULE)0x0) {
              local_f = 0;
              lstrcpyA(lpString1,local_11);
              pHVar2 = LoadLibraryExA(local_121,(HANDLE)0x0,2);
            }
          }
        }
      }
      return pHVar2;
    }
  }
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffec8;
  local_1c = 5;
  LVar1 = RegQueryValueExA(local_c,local_121,(LPDWORD)0x0,(LPDWORD)0x0,local_16,&local_1c);
  if (LVar1 != 0) {
    RegQueryValueExA(local_c,(LPCSTR)FUN_004045d8,(LPDWORD)0x0,(LPDWORD)0x0,local_16,&local_1c);
  }
  *in_FS_OFFSET = uVar4;
  pHVar2 = (HMODULE)RegCloseKey(local_c);
  return pHVar2;
}



/* ==== thunk_FUN_00402e18 @ 004044ab ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 004044ab-004044af
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_004045d8 @ 004045d8 ==== 
 * signature: undefined FUN_004045d8(void)
 * body: 004045d8-004045db
 */

void FUN_004045d8(char *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  puVar1 = (undefined4 *)FUN_00402558(8);
  *puVar1 = DAT_0041000c;
  puVar1[1] = param_1;
  DAT_0041000c = puVar1;
  return;
}



/* ==== FUN_004045dc @ 004045dc ==== 
 * signature: undefined __register FUN_004045dc(undefined4 param_1)
 * body: 004045dc-004045fa
 */

void FUN_004045dc(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00402558(8);
  *puVar1 = DAT_0041000c;
  puVar1[1] = param_1;
  DAT_0041000c = puVar1;
  return;
}



/* ==== FUN_004045fc @ 004045fc ==== 
 * signature: undefined __register FUN_004045fc(int param_1)
 * body: 004045fc-00404659
 */

void FUN_004045fc(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_0041000c;
  if ((DAT_0041000c != (int *)0x0) && (DAT_0041000c[1] == param_1)) {
    DAT_0041000c = (int *)*DAT_0041000c;
    FUN_00402570((int)piVar2);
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
  FUN_00402570((int)piVar1);
  return;
}



/* ==== FUN_0040465c @ 0040465c ==== 
 * signature: undefined __register FUN_0040465c(undefined4 param_1, undefined4 param_2, undefined1 * param_3)
 * body: 0040465c-00404696;004046a1-004046b5
 */

void FUN_0040465c(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  for (puVar1 = DAT_0041000c; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    pcStack_20 = thunk_FUN_00402c10;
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



/* ==== thunk_FUN_00402c10 @ 00404697 ==== 
 * signature: undefined4 __register thunk_FUN_00402c10(void)
 * body: 00404697-0040469b
 * thunk to: FUN_00402c10
 */

undefined4 thunk_FUN_00402c10(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402c10();
  return uVar1;
}



/* ==== FUN_004046b8 @ 004046b8 ==== 
 * signature: undefined __register FUN_004046b8(undefined4 * param_1)
 * body: 004046b8-004046c5
 */

void FUN_004046b8(undefined4 *param_1)

{
  *param_1 = DAT_00410008;
  DAT_00410008 = param_1;
  return;
}



/* ==== FUN_004046c8 @ 004046c8 ==== 
 * signature: undefined __register FUN_004046c8(undefined4 * param_1, undefined4 param_2, undefined1 * param_3)
 * body: 004046c8-0040472b
 */

void FUN_004046c8(undefined4 *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  undefined4 *local_8;
  
  puStack_c = &stack0xfffffffc;
  pcStack_10 = thunk_FUN_00402e18;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  local_8 = param_1;
  FUN_0040465c(param_1[1],0,param_3);
  *in_FS_OFFSET = uStack_14;
  puVar1 = DAT_00410008;
  if (local_8 == DAT_00410008) {
    DAT_00410008 = (undefined4 *)*local_8;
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



/* ==== thunk_FUN_00402e18 @ 0040472c ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040472c-00404730
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00404733 @ 00404733 ==== 
 * signature: undefined FUN_00404733(void)
 * body: 00404733-00404735
 */

void FUN_00404733(void)

{
  return;
}



/* ==== FUN_00404738 @ 00404738 ==== 
 * signature: undefined __register FUN_00404738(undefined4 * param_1, int * param_2)
 * body: 00404738-0040478d
 */

void FUN_00404738(undefined4 *param_1,int *param_2)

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
      hInstance = (HINSTANCE)FUN_004043c0(*(int *)*param_1);
      uVar1 = LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
      FUN_0040343c(param_2,(undefined4 *)local_408,uVar1);
    }
    else {
      FUN_0040350c(param_2,(char *)param_1[1]);
    }
  }
  return;
}



/* ==== FUN_00404790 @ 00404790 ==== 
 * signature: int * __register FUN_00404790(int * param_1)
 * body: 00404790-004047a4
 */

int * FUN_00404790(int *param_1)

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



/* ==== FUN_004047a8 @ 004047a8 ==== 
 * signature: undefined __register FUN_004047a8(int * param_1, int * param_2)
 * body: 004047a8-004047c2
 */

void FUN_004047a8(int *param_1,int *param_2)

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



/* ==== KERNEL32.DLL::GetCurrentThreadId @ 004047c4 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 004047c4-004047c9
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD __stdcall GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004047c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}



/* ==== FUN_004047cc @ 004047cc ==== 
 * signature: undefined FUN_004047cc(void)
 * body: 004047cc-004047f7
 */

DWORD FUN_004047cc(undefined4 *param_1)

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



/* ==== FUN_004047f8 @ 004047f8 ==== 
 * signature: undefined FUN_004047f8(void)
 * body: 004047f8-004047fa
 */

undefined4 FUN_004047f8(void)

{
  return 0;
}



/* ==== FUN_004047fb @ 004047fb ==== 
 * signature: undefined FUN_004047fb(void)
 * body: 004047fb-00404827
 */

DWORD FUN_004047fb(undefined4 *param_1,undefined4 param_2,DWORD param_3)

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



/* ==== FUN_00404828 @ 00404828 ==== 
 * signature: undefined FUN_00404828(void)
 * body: 00404828-0040483f
 */

void FUN_00404828(undefined4 *param_1)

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



/* ==== FUN_00404840 @ 00404840 ==== 
 * signature: undefined FUN_00404840(void)
 * body: 00404840-004049cd
 */

DWORD FUN_00404840(undefined4 *param_1)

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
    param_1[7] = FUN_004047cc;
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
    param_1[7] = FUN_004047fb;
  }
  param_1[9] = FUN_00404828;
  param_1[8] = FUN_004047f8;
  if (*(char *)(param_1 + 0x12) == '\0') {
    param_1[9] = FUN_004047f8;
    if (param_1[1] == 0xd7b2) {
      DVar2 = 0xfffffff5;
    }
    else {
      DVar2 = 0xfffffff6;
    }
    pvVar3 = GetStdHandle(DVar2);
    if (pvVar3 != (HANDLE)0xffffffff) {
      *param_1 = pvVar3;
LAB_00404987:
      if (param_1[1] != 0xd7b1) {
        DVar2 = GetFileType((HANDLE)*param_1);
        if (DVar2 == 0) {
          CloseHandle((HANDLE)*param_1);
          param_1[1] = 0xd7b0;
          return 0x69;
        }
        if (DVar2 == 2) {
          param_1[8] = FUN_004047fb;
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
      if (param_1[1] != 0xd7b3) goto LAB_00404987;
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
                goto LAB_004049c0;
                break;
              }
            }
            goto LAB_00404987;
          }
        }
      }
    }
  }
LAB_004049c0:
  param_1[1] = 0xd7b0;
  DVar2 = GetLastError();
  return DVar2;
}



/* ==== FUN_004049ce @ 004049ce ==== 
 * signature: undefined __register FUN_004049ce(undefined4 * param_1, char * param_2)
 * body: 004049ce-00404a23
 */

void FUN_004049ce(undefined4 *param_1,char *param_2)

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
  param_1[6] = FUN_00404840;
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



/* ==== FUN_00404a49 @ 00404a49 ==== 
 * signature: undefined __register FUN_00404a49(int param_1)
 * body: 00404a49-00404a6d
 */

void FUN_00404a49(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x20))();
    if (iVar1 != 0) {
LAB_00404a69:
      FUN_0040263c(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_00404a69;
  }
  return;
}



/* ==== FUN_00404a70 @ 00404a70 ==== 
 * signature: undefined __register FUN_00404a70(undefined * param_1)
 * body: 00404a70-00404aa9
 */

void FUN_00404a70(undefined *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (2 < *(int *)(param_1 + 4) - 0xd7b1U) {
      if (param_1 == &DAT_00411048) {
        return;
      }
      iVar1 = 0x67;
      goto LAB_00404a95;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) goto LAB_00404a95;
  }
  iVar1 = (**(code **)(param_1 + 0x24))(param_1);
  if (iVar1 == 0) {
    return;
  }
LAB_00404a95:
  FUN_0040263c(iVar1);
  return;
}



/* ==== FUN_00404aac @ 00404aac ==== 
 * signature: undefined __register FUN_00404aac(undefined * param_1, undefined4 param_2)
 * body: 00404aac-00404ae6
 */

void FUN_00404aac(undefined *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b0) {
    if (3 < *(int *)(param_1 + 4) - 0xd7b0U) {
      FUN_0040263c(0x66);
      return;
    }
    FUN_00404a70(param_1);
  }
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar1 = (**(code **)(param_1 + 0x18))(param_1);
  if (iVar1 != 0) {
    FUN_0040263c(iVar1);
  }
  return;
}



/* ==== FUN_00404aee @ 00404aee ==== 
 * signature: undefined __register FUN_00404aee(undefined * param_1)
 * body: 00404aee-00404af4
 */

void FUN_00404aee(undefined *param_1)

{
  FUN_00404aac(param_1,0xd7b2);
  return;
}



/* ==== FUN_00404afc @ 00404afc ==== 
 * signature: undefined * __register FUN_00404afc(undefined * param_1, undefined1 * param_2, int param_3)
 * body: 00404afc-00404b66
 */

undefined * FUN_00404afc(undefined *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  byte bVar4;
  
  bVar4 = 0;
  if ((*(int *)(param_1 + 4) == 0xd7b2) ||
     ((param_1 == &DAT_00411214 && (FUN_00404aee(&DAT_00411214), iRam00411218 == 0xd7b2)))) {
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
    FUN_0040263c(iVar1);
  }
  else {
    param_1 = (undefined *)FUN_0040263c(0x69);
  }
  return param_1;
}



/* ==== FUN_00404b67 @ 00404b67 ==== 
 * signature: undefined * __register FUN_00404b67(undefined * param_1, int param_2)
 * body: 00404b67-00404b9f
 */

undefined * FUN_00404b67(undefined *param_1,int param_2)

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
    FUN_00404afc(param_1,&DAT_00410054,0x40);
    pvVar2 = FUN_004053a8();
    if (*(int *)((int)pvVar2 + 4) != 0) {
      return param_1;
    }
  }
  if (0 < param_2) {
    puVar4 = &DAT_00410054;
    if ((*(int *)(param_1 + 4) == 0xd7b2) ||
       ((param_1 == &DAT_00411214 && (FUN_00404aee(&DAT_00411214), iRam00411218 == 0xd7b2)))) {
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
      FUN_0040263c(iVar1);
    }
    else {
      param_1 = (undefined *)FUN_0040263c(0x69);
    }
    return param_1;
  }
  return param_1;
}



/* ==== FUN_00404bc7 @ 00404bc7 ==== 
 * signature: undefined __register FUN_00404bc7(undefined * param_1)
 * body: 00404bc7-00404bda
 */

void FUN_00404bc7(undefined *param_1)

{
  undefined *puVar1;
  
  puVar1 = FUN_00404afc(param_1,&DAT_00410094,2);
  FUN_00404a49((int)puVar1);
  return;
}



/* ==== FUN_00404c44 @ 00404c44 ==== 
 * signature: undefined __register FUN_00404c44(undefined * param_1, char * param_2)
 * body: 00404c44-00404c71
 */

void FUN_00404c44(undefined *param_1,char *param_2)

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
  FUN_00404b67(param_1,-(~uVar2 - 1));
  FUN_00404afc(param_1,param_2,~uVar2 - 1);
  return;
}



/* ==== FUN_00404c74 @ 00404c74 ==== 
 * signature: undefined __register FUN_00404c74(int param_1)
 * body: 00404c74-00404d0d
 */

void FUN_00404c74(int param_1)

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



/* ==== FUN_00404f48 @ 00404f48 ==== 
 * signature: int __register FUN_00404f48(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00404f48-00404f6a
 */

int FUN_00404f48(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  return param_1 * param_4;
}



/* ==== FUN_00405038 @ 00405038 ==== 
 * signature: int __register FUN_00405038(int param_1, uint param_2, undefined4 param_3, uint param_4, uint param_5)
 * body: 00405038-00405080
 */

int FUN_00405038(int param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5)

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



/* ==== FUN_0040512d @ 0040512d ==== 
 * signature: uint __register FUN_0040512d(int param_1, uint param_2, undefined4 param_3, uint param_4, uint param_5)
 * body: 0040512d-0040517a
 */

uint FUN_0040512d(int param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5)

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



/* ==== unit_001_finalization @ 004051d0 ==== 
 * signature: undefined __register unit_001_finalization(void)
 * body: 004051d0-0040522d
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
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00411424 = _DAT_00411424 + 1;
  if (_DAT_00411424 == 0) {
    FUN_00404a70(&DAT_00411048);
    FUN_00404a70(&DAT_00411214);
    FUN_00401988();
    FUN_00404140((VARIANTARG *)&DAT_0041140c);
    FUN_00404140((VARIANTARG *)&DAT_004113fc);
    FUN_00404140((VARIANTARG *)&DAT_004113ec);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040522e ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040522e-00405232
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00405235 @ 00405235 ==== 
 * signature: undefined FUN_00405235(void)
 * body: 00405235-00405236
 */

void FUN_00405235(void)

{
  return;
}



/* ==== unit_001_initialization @ 00405238 ==== 
 * signature: undefined __register unit_001_initialization(void)
 * body: 00405238-0040531f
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
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar3 = _DAT_00411424 == 0;
  _DAT_00411424 = _DAT_00411424 + -1;
  if (bVar3) {
    DAT_00411030 = 0;
    DAT_00411038 = 0;
    _DAT_0041103c = 0;
    DAT_00411042 = 2;
    DAT_00411043 = 2;
    DAT_00411044 = 3;
    _DAT_004113ec = 0;
    _DAT_004113fc = 1;
    _DAT_0041140c = 10;
    _DAT_00411414 = 0x80020004;
    DAT_004113e0 = 0x403db4;
    DAT_004113e4 = thunk_FUN_004025d8;
    _DAT_004113e8 = 0x403db4;
    uVar2 = FUN_00402824();
    if ((char)uVar2 != '\0') {
      FUN_00402854();
    }
    FUN_00402918();
    FUN_004049ce((undefined4 *)&DAT_00411048,"");
    FUN_004049ce((undefined4 *)&DAT_00411214,"");
    _DAT_0041102c = GetCommandLineA();
    WVar1 = FUN_004011d4();
    _DAT_00411028 = CONCAT22(extraout_var,WVar1);
    _DAT_00411020 = GetCurrentThreadId();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== thunk_FUN_00402e18 @ 00405320 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00405320-00405324
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00405327 @ 00405327 ==== 
 * signature: undefined FUN_00405327(void)
 * body: 00405327-00405328
 */

void FUN_00405327(void)

{
  return;
}



/* ==== KERNEL32.DLL::GetModuleFileNameA @ 00405330 ==== 
 * signature: DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
 * body: 00405330-00405335
 * thunk to: KERNEL32.DLL::GetModuleFileNameA
 */

DWORD __stdcall GetModuleFileNameA(HMODULE hModule,LPSTR lpFilename,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetModuleFileNameA(hModule,lpFilename,nSize);
  return DVar1;
}



/* ==== KERNEL32.DLL::GetModuleHandleA @ 00405338 ==== 
 * signature: HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
 * body: 00405338-0040533d
 * thunk to: KERNEL32.DLL::GetModuleHandleA
 */

HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleA(lpModuleName);
  return pHVar1;
}



/* ==== KERNEL32.DLL::LocalAlloc @ 00405340 ==== 
 * signature: HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
 * body: 00405340-00405345
 * thunk to: KERNEL32.DLL::LocalAlloc
 */

HLOCAL __stdcall LocalAlloc(UINT uFlags,SIZE_T uBytes)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalAlloc(uFlags,uBytes);
  return pvVar1;
}



/* ==== KERNEL32.DLL::TlsGetValue @ 00405348 ==== 
 * signature: LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex)
 * body: 00405348-0040534d
 * thunk to: KERNEL32.DLL::TlsGetValue
 */

LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = TlsGetValue(dwTlsIndex);
  return pvVar1;
}



/* ==== KERNEL32.DLL::TlsSetValue @ 00405350 ==== 
 * signature: BOOL __stdcall TlsSetValue(DWORD dwTlsIndex, LPVOID lpTlsValue)
 * body: 00405350-00405355
 * thunk to: KERNEL32.DLL::TlsSetValue
 */

BOOL __stdcall TlsSetValue(DWORD dwTlsIndex,LPVOID lpTlsValue)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TlsSetValue(dwTlsIndex,lpTlsValue);
  return BVar1;
}



/* ==== FUN_00405358 @ 00405358 ==== 
 * signature: undefined __register FUN_00405358(void)
 * body: 00405358-004053a6
 */

void FUN_00405358(void)

{
  HLOCAL lpTlsValue;
  
  if ((int)_tls_index < 0) {
    FUN_0040334c(0xe2);
  }
  lpTlsValue = LocalAlloc(0x40,0xc);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_0040334c(0xe2);
  }
  else {
    TlsSetValue(_tls_index,lpTlsValue);
  }
  DAT_004114dc = lpTlsValue;
  return;
}



/* ==== FUN_004053a8 @ 004053a8 ==== 
 * signature: LPVOID __register FUN_004053a8(void)
 * body: 004053a8-004053ea
 */

LPVOID FUN_004053a8(void)

{
  LPVOID pvVar1;
  int in_FS_OFFSET;
  
  if (DAT_004114c8 == '\0') {
    return *(LPVOID *)(*(int *)(in_FS_OFFSET + 0x2c) + _tls_index * 4);
  }
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  FUN_00405358();
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  return DAT_004114dc;
}



/* ==== FUN_004053ec @ 004053ec ==== 
 * signature: undefined __register FUN_004053ec(void)
 * body: 004053ec-00405436
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004053ec(void)

{
  CHAR local_10c [264];
  
  GetModuleFileNameA(DAT_004114d4,local_10c,0x105);
  _DAT_004100a8 = FUN_004043e4(local_10c);
  if (_DAT_004100a8 == (HMODULE)0x0) {
    _DAT_004100a8 = DAT_0041009c;
  }
  FUN_004046b8((undefined4 *)&DAT_00410098);
  return;
}



/* ==== FUN_00405438 @ 00405438 ==== 
 * signature: undefined __register FUN_00405438(undefined4 param_1)
 * body: 00405438-00405469
 */

void FUN_00405438(undefined4 param_1)

{
  undefined *puVar1;
  
  DAT_0041009c = GetModuleHandleA((LPCSTR)0x0);
  puVar1 = &DAT_00410098;
  DAT_004100a0 = 0;
  DAT_004100a4 = 0;
  DAT_004114d4 = DAT_0041009c;
  FUN_004053ec();
  FUN_00403138(param_1,(int)puVar1);
  return;
}



/* ==== unit_000_finalization @ 0040546c ==== 
 * signature: undefined unit_000_finalization(void)
 * body: 0040546c-00405490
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
  _DAT_004114d8 = _DAT_004114d8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



/* ==== thunk_FUN_00402e18 @ 00405491 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00405491-00405495
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00405498 @ 00405498 ==== 
 * signature: undefined FUN_00405498(void)
 * body: 00405498-00405499
 */

void FUN_00405498(void)

{
  return;
}



/* ==== unit_000_initialization @ 0040549c ==== 
 * signature: undefined unit_000_initialization(void)
 * body: 0040549c-004054a3
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_000_initialization(void)

{
  _DAT_004114d8 = _DAT_004114d8 + -1;
  return;
}



/* ==== ADVAPI32.DLL::RegCloseKey @ 004054a4 ==== 
 * signature: LSTATUS __stdcall RegCloseKey(HKEY hKey)
 * body: 004054a4-004054a9
 * thunk to: ADVAPI32.DLL::RegCloseKey
 */

LSTATUS __stdcall RegCloseKey(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004054a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegCloseKey(hKey);
  return LVar1;
}



/* ==== ADVAPI32.DLL::RegFlushKey @ 004054ac ==== 
 * signature: LSTATUS __stdcall RegFlushKey(HKEY hKey)
 * body: 004054ac-004054b1
 * thunk to: ADVAPI32.DLL::RegFlushKey
 */

LSTATUS __stdcall RegFlushKey(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004054ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegFlushKey(hKey);
  return LVar1;
}



/* ==== ADVAPI32.DLL::RegOpenKeyExA @ 004054b4 ==== 
 * signature: LSTATUS __stdcall RegOpenKeyExA(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
 * body: 004054b4-004054b9
 * thunk to: ADVAPI32.DLL::RegOpenKeyExA
 */

LSTATUS __stdcall
RegOpenKeyExA(HKEY hKey,LPCSTR lpSubKey,DWORD ulOptions,REGSAM samDesired,PHKEY phkResult)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004054b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegOpenKeyExA(hKey,lpSubKey,ulOptions,samDesired,phkResult);
  return LVar1;
}



/* ==== ADVAPI32.DLL::RegQueryValueExA @ 004054bc ==== 
 * signature: LSTATUS __stdcall RegQueryValueExA(HKEY hKey, LPCSTR lpValueName, LPDWORD lpReserved, LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData)
 * body: 004054bc-004054c1
 * thunk to: ADVAPI32.DLL::RegQueryValueExA
 */

LSTATUS __stdcall
RegQueryValueExA(HKEY hKey,LPCSTR lpValueName,LPDWORD lpReserved,LPDWORD lpType,LPBYTE lpData,
                LPDWORD lpcbData)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004054bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegQueryValueExA(hKey,lpValueName,lpReserved,lpType,lpData,lpcbData);
  return LVar1;
}



/* ==== KERNEL32.DLL::CloseHandle @ 004054c4 ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 004054c4-004054c9
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL __stdcall CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004054c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}



/* ==== KERNEL32.DLL::CompareStringA @ 004054cc ==== 
 * signature: int __stdcall CompareStringA(LCID Locale, DWORD dwCmpFlags, PCNZCH lpString1, int cchCount1, PCNZCH lpString2, int cchCount2)
 * body: 004054cc-004054d1
 * thunk to: KERNEL32.DLL::CompareStringA
 */

int __stdcall
CompareStringA(LCID Locale,DWORD dwCmpFlags,PCNZCH lpString1,int cchCount1,PCNZCH lpString2,
              int cchCount2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004054cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = CompareStringA(Locale,dwCmpFlags,lpString1,cchCount1,lpString2,cchCount2);
  return iVar1;
}



/* ==== KERNEL32.DLL::CreateEventA @ 004054d4 ==== 
 * signature: HANDLE __stdcall CreateEventA(LPSECURITY_ATTRIBUTES lpEventAttributes, BOOL bManualReset, BOOL bInitialState, LPCSTR lpName)
 * body: 004054d4-004054d9
 * thunk to: KERNEL32.DLL::CreateEventA
 */

HANDLE __stdcall
CreateEventA(LPSECURITY_ATTRIBUTES lpEventAttributes,BOOL bManualReset,BOOL bInitialState,
            LPCSTR lpName)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004054d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateEventA(lpEventAttributes,bManualReset,bInitialState,lpName);
  return pvVar1;
}



/* ==== KERNEL32.DLL::CreateFileA @ 004054dc ==== 
 * signature: HANDLE __stdcall CreateFileA(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE hTemplateFile)
 * body: 004054dc-004054e1
 * thunk to: KERNEL32.DLL::CreateFileA
 */

HANDLE __stdcall
CreateFileA(LPCSTR lpFileName,DWORD dwDesiredAccess,DWORD dwShareMode,
           LPSECURITY_ATTRIBUTES lpSecurityAttributes,DWORD dwCreationDisposition,
           DWORD dwFlagsAndAttributes,HANDLE hTemplateFile)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004054dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                       dwCreationDisposition,dwFlagsAndAttributes,hTemplateFile);
  return pvVar1;
}



/* ==== KERNEL32.DLL::CreateMutexA @ 004054e4 ==== 
 * signature: HANDLE __stdcall CreateMutexA(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCSTR lpName)
 * body: 004054e4-004054e9
 * thunk to: KERNEL32.DLL::CreateMutexA
 */

HANDLE __stdcall
CreateMutexA(LPSECURITY_ATTRIBUTES lpMutexAttributes,BOOL bInitialOwner,LPCSTR lpName)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004054e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateMutexA(lpMutexAttributes,bInitialOwner,lpName);
  return pvVar1;
}



/* ==== KERNEL32.DLL::DeleteCriticalSection @ 004054ec ==== 
 * signature: void __stdcall DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 004054ec-004054f1
 * thunk to: KERNEL32.DLL::DeleteCriticalSection
 */

void __stdcall DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x004054ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::EnterCriticalSection @ 004054f4 ==== 
 * signature: void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 004054f4-004054f9
 * thunk to: KERNEL32.DLL::EnterCriticalSection
 */

void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x004054f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::EnumCalendarInfoA @ 004054fc ==== 
 * signature: BOOL __stdcall EnumCalendarInfoA(CALINFO_ENUMPROCA lpCalInfoEnumProc, LCID Locale, CALID Calendar, CALTYPE CalType)
 * body: 004054fc-00405501
 * thunk to: KERNEL32.DLL::EnumCalendarInfoA
 */

BOOL __stdcall
EnumCalendarInfoA(CALINFO_ENUMPROCA lpCalInfoEnumProc,LCID Locale,CALID Calendar,CALTYPE CalType)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004054fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EnumCalendarInfoA(lpCalInfoEnumProc,Locale,Calendar,CalType);
  return BVar1;
}



/* ==== KERNEL32.DLL::FileTimeToDosDateTime @ 00405504 ==== 
 * signature: BOOL __stdcall FileTimeToDosDateTime(FILETIME * lpFileTime, LPWORD lpFatDate, LPWORD lpFatTime)
 * body: 00405504-00405509
 * thunk to: KERNEL32.DLL::FileTimeToDosDateTime
 */

BOOL __stdcall FileTimeToDosDateTime(FILETIME *lpFileTime,LPWORD lpFatDate,LPWORD lpFatTime)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FileTimeToDosDateTime(lpFileTime,lpFatDate,lpFatTime);
  return BVar1;
}



/* ==== KERNEL32.DLL::FileTimeToLocalFileTime @ 0040550c ==== 
 * signature: BOOL __stdcall FileTimeToLocalFileTime(FILETIME * lpFileTime, LPFILETIME lpLocalFileTime)
 * body: 0040550c-00405511
 * thunk to: KERNEL32.DLL::FileTimeToLocalFileTime
 */

BOOL __stdcall FileTimeToLocalFileTime(FILETIME *lpFileTime,LPFILETIME lpLocalFileTime)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040550c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FileTimeToLocalFileTime(lpFileTime,lpLocalFileTime);
  return BVar1;
}



/* ==== KERNEL32.DLL::FindClose @ 00405514 ==== 
 * signature: BOOL __stdcall FindClose(HANDLE hFindFile)
 * body: 00405514-00405519
 * thunk to: KERNEL32.DLL::FindClose
 */

BOOL __stdcall FindClose(HANDLE hFindFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FindClose(hFindFile);
  return BVar1;
}



/* ==== KERNEL32.DLL::FindFirstFileA @ 0040551c ==== 
 * signature: HANDLE __stdcall FindFirstFileA(LPCSTR lpFileName, LPWIN32_FIND_DATAA lpFindFileData)
 * body: 0040551c-00405521
 * thunk to: KERNEL32.DLL::FindFirstFileA
 */

HANDLE __stdcall FindFirstFileA(LPCSTR lpFileName,LPWIN32_FIND_DATAA lpFindFileData)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040551c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = FindFirstFileA(lpFileName,lpFindFileData);
  return pvVar1;
}



/* ==== KERNEL32.DLL::FormatMessageA @ 00405524 ==== 
 * signature: DWORD __stdcall FormatMessageA(DWORD dwFlags, LPCVOID lpSource, DWORD dwMessageId, DWORD dwLanguageId, LPSTR lpBuffer, DWORD nSize, va_list * Arguments)
 * body: 00405524-00405529
 * thunk to: KERNEL32.DLL::FormatMessageA
 */

DWORD __stdcall
FormatMessageA(DWORD dwFlags,LPCVOID lpSource,DWORD dwMessageId,DWORD dwLanguageId,LPSTR lpBuffer,
              DWORD nSize,va_list *Arguments)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405524. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = FormatMessageA(dwFlags,lpSource,dwMessageId,dwLanguageId,lpBuffer,nSize,Arguments);
  return DVar1;
}



/* ==== KERNEL32.DLL::GetCPInfo @ 0040552c ==== 
 * signature: BOOL __stdcall GetCPInfo(UINT CodePage, LPCPINFO lpCPInfo)
 * body: 0040552c-00405531
 * thunk to: KERNEL32.DLL::GetCPInfo
 */

BOOL __stdcall GetCPInfo(UINT CodePage,LPCPINFO lpCPInfo)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040552c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetCPInfo(CodePage,lpCPInfo);
  return BVar1;
}



/* ==== KERNEL32.DLL::GetCurrentThreadId @ 00405534 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 00405534-00405539
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD __stdcall GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}



/* ==== KERNEL32.DLL::GetDateFormatA @ 0040553c ==== 
 * signature: int __stdcall GetDateFormatA(LCID Locale, DWORD dwFlags, SYSTEMTIME * lpDate, LPCSTR lpFormat, LPSTR lpDateStr, int cchDate)
 * body: 0040553c-00405541
 * thunk to: KERNEL32.DLL::GetDateFormatA
 */

int __stdcall
GetDateFormatA(LCID Locale,DWORD dwFlags,SYSTEMTIME *lpDate,LPCSTR lpFormat,LPSTR lpDateStr,
              int cchDate)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040553c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetDateFormatA(Locale,dwFlags,lpDate,lpFormat,lpDateStr,cchDate);
  return iVar1;
}



/* ==== KERNEL32.DLL::GetDiskFreeSpaceA @ 00405544 ==== 
 * signature: BOOL __stdcall GetDiskFreeSpaceA(LPCSTR lpRootPathName, LPDWORD lpSectorsPerCluster, LPDWORD lpBytesPerSector, LPDWORD lpNumberOfFreeClusters, LPDWORD lpTotalNumberOfClusters)
 * body: 00405544-00405549
 * thunk to: KERNEL32.DLL::GetDiskFreeSpaceA
 */

BOOL __stdcall
GetDiskFreeSpaceA(LPCSTR lpRootPathName,LPDWORD lpSectorsPerCluster,LPDWORD lpBytesPerSector,
                 LPDWORD lpNumberOfFreeClusters,LPDWORD lpTotalNumberOfClusters)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetDiskFreeSpaceA(lpRootPathName,lpSectorsPerCluster,lpBytesPerSector,
                            lpNumberOfFreeClusters,lpTotalNumberOfClusters);
  return BVar1;
}



/* ==== KERNEL32.DLL::GetLastError @ 0040554c ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 0040554c-00405551
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040554c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}



/* ==== KERNEL32.DLL::GetLocalTime @ 00405554 ==== 
 * signature: void __stdcall GetLocalTime(LPSYSTEMTIME lpSystemTime)
 * body: 00405554-00405559
 * thunk to: KERNEL32.DLL::GetLocalTime
 */

void __stdcall GetLocalTime(LPSYSTEMTIME lpSystemTime)

{
                    /* WARNING: Could not recover jumptable at 0x00405554. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetLocalTime(lpSystemTime);
  return;
}



/* ==== KERNEL32.DLL::GetLocaleInfoA @ 0040555c ==== 
 * signature: int __stdcall GetLocaleInfoA(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
 * body: 0040555c-00405561
 * thunk to: KERNEL32.DLL::GetLocaleInfoA
 */

int __stdcall GetLocaleInfoA(LCID Locale,LCTYPE LCType,LPSTR lpLCData,int cchData)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040555c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetLocaleInfoA(Locale,LCType,lpLCData,cchData);
  return iVar1;
}



/* ==== KERNEL32.DLL::GetModuleFileNameA @ 00405564 ==== 
 * signature: DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
 * body: 00405564-00405569
 * thunk to: KERNEL32.DLL::GetModuleFileNameA
 */

DWORD __stdcall GetModuleFileNameA(HMODULE hModule,LPSTR lpFilename,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetModuleFileNameA(hModule,lpFilename,nSize);
  return DVar1;
}



/* ==== KERNEL32.DLL::GetModuleHandleA @ 0040556c ==== 
 * signature: HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
 * body: 0040556c-00405571
 * thunk to: KERNEL32.DLL::GetModuleHandleA
 */

HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040556c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleA(lpModuleName);
  return pHVar1;
}



/* ==== KERNEL32.DLL::GetPrivateProfileStringA @ 00405574 ==== 
 * signature: DWORD __stdcall GetPrivateProfileStringA(LPCSTR lpAppName, LPCSTR lpKeyName, LPCSTR lpDefault, LPSTR lpReturnedString, DWORD nSize, LPCSTR lpFileName)
 * body: 00405574-00405579
 * thunk to: KERNEL32.DLL::GetPrivateProfileStringA
 */

DWORD __stdcall
GetPrivateProfileStringA
          (LPCSTR lpAppName,LPCSTR lpKeyName,LPCSTR lpDefault,LPSTR lpReturnedString,DWORD nSize,
          LPCSTR lpFileName)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405574. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetPrivateProfileStringA(lpAppName,lpKeyName,lpDefault,lpReturnedString,nSize,lpFileName);
  return DVar1;
}



/* ==== KERNEL32.DLL::GetProcAddress @ 0040557c ==== 
 * signature: FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
 * body: 0040557c-00405581
 * thunk to: KERNEL32.DLL::GetProcAddress
 */

FARPROC __stdcall GetProcAddress(HMODULE hModule,LPCSTR lpProcName)

{
  FARPROC pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040557c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = GetProcAddress(hModule,lpProcName);
  return pFVar1;
}



/* ==== KERNEL32.DLL::GetThreadLocale @ 00405584 ==== 
 * signature: LCID __stdcall GetThreadLocale(void)
 * body: 00405584-00405589
 * thunk to: KERNEL32.DLL::GetThreadLocale
 */

LCID __stdcall GetThreadLocale(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405584. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetThreadLocale();
  return LVar1;
}



/* ==== KERNEL32.DLL::GetVersionExA @ 0040558c ==== 
 * signature: BOOL __stdcall GetVersionExA(LPOSVERSIONINFOA lpVersionInformation)
 * body: 0040558c-00405591
 * thunk to: KERNEL32.DLL::GetVersionExA
 */

BOOL __stdcall GetVersionExA(LPOSVERSIONINFOA lpVersionInformation)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040558c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetVersionExA(lpVersionInformation);
  return BVar1;
}



/* ==== KERNEL32.DLL::InitializeCriticalSection @ 00405594 ==== 
 * signature: void __stdcall InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00405594-00405599
 * thunk to: KERNEL32.DLL::InitializeCriticalSection
 */

void __stdcall InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00405594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::LeaveCriticalSection @ 0040559c ==== 
 * signature: void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 0040559c-004055a1
 * thunk to: KERNEL32.DLL::LeaveCriticalSection
 */

void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x0040559c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(lpCriticalSection);
  return;
}



/* ==== KERNEL32.DLL::ReadFile @ 004055a4 ==== 
 * signature: BOOL __stdcall ReadFile(HANDLE hFile, LPVOID lpBuffer, DWORD nNumberOfBytesToRead, LPDWORD lpNumberOfBytesRead, LPOVERLAPPED lpOverlapped)
 * body: 004055a4-004055a9
 * thunk to: KERNEL32.DLL::ReadFile
 */

BOOL __stdcall
ReadFile(HANDLE hFile,LPVOID lpBuffer,DWORD nNumberOfBytesToRead,LPDWORD lpNumberOfBytesRead,
        LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReadFile(hFile,lpBuffer,nNumberOfBytesToRead,lpNumberOfBytesRead,lpOverlapped);
  return BVar1;
}



/* ==== KERNEL32.DLL::ReleaseMutex @ 004055ac ==== 
 * signature: BOOL __stdcall ReleaseMutex(HANDLE hMutex)
 * body: 004055ac-004055b1
 * thunk to: KERNEL32.DLL::ReleaseMutex
 */

BOOL __stdcall ReleaseMutex(HANDLE hMutex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReleaseMutex(hMutex);
  return BVar1;
}



/* ==== KERNEL32.DLL::SetEndOfFile @ 004055b4 ==== 
 * signature: BOOL __stdcall SetEndOfFile(HANDLE hFile)
 * body: 004055b4-004055b9
 * thunk to: KERNEL32.DLL::SetEndOfFile
 */

BOOL __stdcall SetEndOfFile(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEndOfFile(hFile);
  return BVar1;
}



/* ==== KERNEL32.DLL::SetFilePointer @ 004055bc ==== 
 * signature: DWORD __stdcall SetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
 * body: 004055bc-004055c1
 * thunk to: KERNEL32.DLL::SetFilePointer
 */

DWORD __stdcall
SetFilePointer(HANDLE hFile,LONG lDistanceToMove,PLONG lpDistanceToMoveHigh,DWORD dwMoveMethod)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = SetFilePointer(hFile,lDistanceToMove,lpDistanceToMoveHigh,dwMoveMethod);
  return DVar1;
}



/* ==== KERNEL32.DLL::VirtualQuery @ 004055c4 ==== 
 * signature: SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress, PMEMORY_BASIC_INFORMATION lpBuffer, SIZE_T dwLength)
 * body: 004055c4-004055c9
 * thunk to: KERNEL32.DLL::VirtualQuery
 */

SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress,PMEMORY_BASIC_INFORMATION lpBuffer,SIZE_T dwLength)

{
  SIZE_T SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = VirtualQuery(lpAddress,lpBuffer,dwLength);
  return SVar1;
}



/* ==== KERNEL32.DLL::WaitForSingleObject @ 004055cc ==== 
 * signature: DWORD __stdcall WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds)
 * body: 004055cc-004055d1
 * thunk to: KERNEL32.DLL::WaitForSingleObject
 */

DWORD __stdcall WaitForSingleObject(HANDLE hHandle,DWORD dwMilliseconds)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WaitForSingleObject(hHandle,dwMilliseconds);
  return DVar1;
}



/* ==== KERNEL32.DLL::WriteFile @ 004055d4 ==== 
 * signature: BOOL __stdcall WriteFile(HANDLE hFile, LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite, LPDWORD lpNumberOfBytesWritten, LPOVERLAPPED lpOverlapped)
 * body: 004055d4-004055d9
 * thunk to: KERNEL32.DLL::WriteFile
 */

BOOL __stdcall
WriteFile(HANDLE hFile,LPCVOID lpBuffer,DWORD nNumberOfBytesToWrite,LPDWORD lpNumberOfBytesWritten,
         LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WriteFile(hFile,lpBuffer,nNumberOfBytesToWrite,lpNumberOfBytesWritten,lpOverlapped);
  return BVar1;
}



/* ==== KERNEL32.DLL::WritePrivateProfileStringA @ 004055dc ==== 
 * signature: BOOL __stdcall WritePrivateProfileStringA(LPCSTR lpAppName, LPCSTR lpKeyName, LPCSTR lpString, LPCSTR lpFileName)
 * body: 004055dc-004055e1
 * thunk to: KERNEL32.DLL::WritePrivateProfileStringA
 */

BOOL __stdcall
WritePrivateProfileStringA(LPCSTR lpAppName,LPCSTR lpKeyName,LPCSTR lpString,LPCSTR lpFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  return BVar1;
}



/* ==== USER32.DLL::DestroyWindow @ 004055e4 ==== 
 * signature: BOOL __stdcall DestroyWindow(HWND hWnd)
 * body: 004055e4-004055e9
 * thunk to: USER32.DLL::DestroyWindow
 */

BOOL __stdcall DestroyWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}



/* ==== USER32.DLL::FindWindowA @ 004055ec ==== 
 * signature: HWND __stdcall FindWindowA(LPCSTR lpClassName, LPCSTR lpWindowName)
 * body: 004055ec-004055f1
 * thunk to: USER32.DLL::FindWindowA
 */

HWND __stdcall FindWindowA(LPCSTR lpClassName,LPCSTR lpWindowName)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = FindWindowA(lpClassName,lpWindowName);
  return pHVar1;
}



/* ==== USER32.DLL::GetSystemMetrics @ 004055f4 ==== 
 * signature: int __stdcall GetSystemMetrics(int nIndex)
 * body: 004055f4-004055f9
 * thunk to: USER32.DLL::GetSystemMetrics
 */

int __stdcall GetSystemMetrics(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}



/* ==== USER32.DLL::LoadStringA @ 004055fc ==== 
 * signature: int __stdcall LoadStringA(HINSTANCE hInstance, UINT uID, LPSTR lpBuffer, int cchBufferMax)
 * body: 004055fc-00405601
 * thunk to: USER32.DLL::LoadStringA
 */

int __stdcall LoadStringA(HINSTANCE hInstance,UINT uID,LPSTR lpBuffer,int cchBufferMax)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
  return iVar1;
}



/* ==== USER32.DLL::MessageBoxA @ 00405604 ==== 
 * signature: int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 00405604-00405609
 * thunk to: USER32.DLL::MessageBoxA
 */

int __stdcall MessageBoxA(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}



/* ==== unit_002_finalization @ 0040560c ==== 
 * signature: undefined unit_002_finalization(void)
 * body: 0040560c-00405630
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
  _DAT_004114e0 = _DAT_004114e0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



/* ==== thunk_FUN_00402e18 @ 00405631 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00405631-00405635
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00405638 @ 00405638 ==== 
 * signature: undefined FUN_00405638(void)
 * body: 00405638-00405639
 */

void FUN_00405638(void)

{
  return;
}



/* ==== unit_002_initialization @ 0040563c ==== 
 * signature: undefined unit_002_initialization(void)
 * body: 0040563c-00405643
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_002_initialization(void)

{
  _DAT_004114e0 = _DAT_004114e0 + -1;
  return;
}



/* ==== FUN_004058dc @ 004058dc ==== 
 * signature: undefined FUN_004058dc(void)
 * body: 004058dc-00405908
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004058dc(byte param_1)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  *(char *)(unaff_EBX + 0x550000ff) = *(char *)(unaff_EBX + 0x550000ff) + param_1 / 0x14;
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_004114e4 = _DAT_004114e4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



/* ==== thunk_FUN_00402e18 @ 00405909 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00405909-0040590d
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00405910 @ 00405910 ==== 
 * signature: undefined FUN_00405910(void)
 * body: 00405910-00405911
 */

void FUN_00405910(void)

{
  return;
}



/* ==== unit_003_initialization @ 00405914 ==== 
 * signature: undefined unit_003_initialization(void)
 * body: 00405914-0040591b
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_003_initialization(void)

{
  _DAT_004114e4 = _DAT_004114e4 + -1;
  return;
}



/* ==== FUN_00406368 @ 00406368 ==== 
 * signature: undefined __register FUN_00406368(uint param_1, uint param_2, undefined2 * param_3, undefined2 * param_4)
 * body: 00406368-00406383
 */

void FUN_00406368(uint param_1,uint param_2,undefined2 *param_3,undefined2 *param_4)

{
  *param_3 = (short)(param_1 / (param_2 & 0xffff));
  *param_4 = (short)(param_1 % (param_2 & 0xffff));
  return;
}



/* ==== FUN_00406384 @ 00406384 ==== 
 * signature: undefined __register FUN_00406384(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00406384-004063a5
 */

void FUN_00406384(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00408f48((int)&DAT_00405f6c,'\x01',param_1,param_3,param_2);
  FUN_00402e50(uVar1);
  return;
}



/* ==== FUN_004063a8 @ 004063a8 ==== 
 * signature: undefined __register FUN_004063a8(byte * param_1, int * param_2)
 * body: 004063a8-004063e1
 */

void FUN_004063a8(byte *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = FUN_004035b0((int)param_1);
  FUN_00403884(param_2,uVar2);
  pbVar3 = (byte *)*param_2;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    bVar1 = *param_1;
    if ((0x60 < bVar1) && (bVar1 < 0x7b)) {
      bVar1 = bVar1 - 0x20;
    }
    *pbVar3 = bVar1;
    param_1 = param_1 + 1;
    pbVar3 = pbVar3 + 1;
  }
  return;
}



/* ==== FUN_004063e4 @ 004063e4 ==== 
 * signature: int __register FUN_004063e4(char * param_1, char * param_2)
 * body: 004063e4-00406436
 */

int FUN_004063e4(char *param_1,char *param_2)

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
LAB_00406403:
  do {
    if (uVar4 != 0) {
      uVar4 = uVar4 - 1;
      pcVar2 = param_2 + 1;
      pcVar1 = param_1 + 1;
      bVar8 = *param_1 == *param_2;
      param_1 = pcVar1;
      param_2 = pcVar2;
      if (bVar8) goto LAB_00406403;
    }
    if (bVar8) goto LAB_00406431;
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
LAB_00406431:
      return uVar3 - uVar5;
    }
  } while( true );
}



/* ==== FUN_00406438 @ 00406438 ==== 
 * signature: int __register FUN_00406438(undefined * param_1, undefined * param_2)
 * body: 00406438-0040646f
 */

int FUN_00406438(undefined *param_1,undefined *param_2)

{
  int iVar1;
  PCNZCH lpString2;
  int cchCount1;
  PCNZCH lpString1;
  
  iVar1 = FUN_004035b0((int)param_2);
  lpString2 = FUN_00403774(param_2);
  cchCount1 = FUN_004035b0((int)param_1);
  lpString1 = FUN_00403774(param_1);
  iVar1 = CompareStringA(0x400,1,lpString1,cchCount1,lpString2,iVar1);
  return iVar1 + -2;
}



/* ==== FUN_00406470 @ 00406470 ==== 
 * signature: undefined __register FUN_00406470(int param_1, int * param_2)
 * body: 00406470-004064bc
 */

void FUN_00406470(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004035b0(param_1);
  for (iVar2 = 1; (iVar2 <= iVar1 && (*(byte *)(param_1 + -1 + iVar2) < 0x21)); iVar2 = iVar2 + 1) {
  }
  if (iVar1 < iVar2) {
    FUN_00403358(param_2);
  }
  else {
    for (; *(byte *)(param_1 + -1 + iVar1) < 0x21; iVar1 = iVar1 + -1) {
    }
    FUN_004037b4(param_1,iVar2,(iVar1 - iVar2) + 1,param_2);
  }
  return;
}



/* ==== FUN_004064c0 @ 004064c0 ==== 
 * signature: undefined __register FUN_004064c0(undefined4 param_1, int * param_2)
 * body: 004064c0-004064e0
 */

void FUN_004064c0(undefined4 param_1,int *param_2)

{
  undefined4 local_8;
  undefined1 local_4;
  
  local_4 = 0;
  local_8 = param_1;
  FUN_00406d88(param_2,&DAT_004064ec,&local_8,0);
  return;
}



/* ==== FUN_004064f0 @ 004064f0 ==== 
 * signature: undefined4 __register FUN_004064f0(byte * param_1, undefined4 param_2, int param_3)
 * body: 004064f0-00406505
 */

undefined4 FUN_004064f0(byte *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = param_3;
  uVar1 = FUN_00402750(param_1,&local_8);
  if (local_8 != 0) {
    uVar1 = param_2;
  }
  return uVar1;
}



/* ==== FUN_00406508 @ 00406508 ==== 
 * signature: undefined __register FUN_00406508(undefined * param_1, uint param_2)
 * body: 00406508-00406545
 */

void FUN_00406508(undefined *param_1,uint param_2)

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
  dwShareMode = *(DWORD *)(&DAT_00410130 + ((param_2 & 0xf0) >> 4) * 4);
  dwDesiredAccess = *(DWORD *)(&DAT_00410124 + (param_2 & 3) * 4);
  lpFileName = FUN_00403774(param_1);
  CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,dwCreationDisposition,
              dwFlagsAndAttributes,hTemplateFile);
  return;
}



/* ==== FUN_00406548 @ 00406548 ==== 
 * signature: undefined __register FUN_00406548(undefined * param_1)
 * body: 00406548-0040656b
 */

void FUN_00406548(undefined *param_1)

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
  lpFileName = FUN_00403774(param_1);
  CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,dwCreationDisposition,
              dwFlagsAndAttributes,hTemplateFile);
  return;
}



/* ==== FUN_0040656c @ 0040656c ==== 
 * signature: DWORD __register FUN_0040656c(HANDLE param_1, LPVOID param_2, DWORD param_3)
 * body: 0040656c-00406597
 */

DWORD FUN_0040656c(HANDLE param_1,LPVOID param_2,DWORD param_3)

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



/* ==== FUN_00406598 @ 00406598 ==== 
 * signature: DWORD __register FUN_00406598(HANDLE param_1, LPCVOID param_2, DWORD param_3)
 * body: 00406598-004065c3
 */

DWORD FUN_00406598(HANDLE param_1,LPCVOID param_2,DWORD param_3)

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



/* ==== FUN_004065c4 @ 004065c4 ==== 
 * signature: undefined __register FUN_004065c4(HANDLE param_1, LONG param_2, DWORD param_3)
 * body: 004065c4-004065ce
 */

void FUN_004065c4(HANDLE param_1,LONG param_2,DWORD param_3)

{
  SetFilePointer(param_1,param_2,(PLONG)0x0,param_3);
  return;
}



/* ==== FUN_004065d0 @ 004065d0 ==== 
 * signature: undefined FUN_004065d0(void)
 * body: 004065d0-004065d6
 */

void FUN_004065d0(HANDLE param_1)

{
  CloseHandle(param_1);
  return;
}



/* ==== FUN_004065d8 @ 004065d8 ==== 
 * signature: undefined4 __register FUN_004065d8(undefined * param_1)
 * body: 004065d8-0040663f
 */

undefined4 FUN_004065d8(undefined *param_1)

{
  LPCSTR lpFileName;
  HANDLE hFindFile;
  BOOL BVar1;
  _WIN32_FIND_DATAA *lpFindFileData;
  _WIN32_FIND_DATAA local_150;
  _FILETIME local_10;
  undefined4 local_8;
  
  lpFindFileData = &local_150;
  lpFileName = FUN_00403774(param_1);
  hFindFile = FindFirstFileA(lpFileName,lpFindFileData);
  if ((hFindFile != (HANDLE)0xffffffff) &&
     (FindClose(hFindFile), ((byte)local_150.dwFileAttributes & 0x10) == 0)) {
    FileTimeToLocalFileTime(&local_150.ftLastWriteTime,&local_10);
    BVar1 = FileTimeToDosDateTime(&local_10,(LPWORD)((int)&local_8 + 2),(LPWORD)&local_8);
    if (BVar1 != 0) {
      return local_8;
    }
  }
  return 0xffffffff;
}



/* ==== FUN_00406640 @ 00406640 ==== 
 * signature: undefined4 __register FUN_00406640(undefined * param_1)
 * body: 00406640-0040664f
 */

undefined4 FUN_00406640(undefined *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004065d8(param_1);
  return CONCAT31((int3)((uint)(iVar1 + 1) >> 8),iVar1 + 1 != 0);
}



/* ==== FUN_00406650 @ 00406650 ==== 
 * signature: int __register FUN_00406650(undefined * param_1, undefined * param_2)
 * body: 00406650-0040669c
 */

int FUN_00406650(undefined *param_1,undefined *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_004035b0((int)param_2);
  pcVar2 = FUN_00403774(param_1);
  do {
    if (iVar1 < 1) {
      return iVar1;
    }
    if ((param_2[iVar1 + -1] != '\0') &&
       (pcVar3 = FUN_0040681c(pcVar2,param_2[iVar1 + -1]), pcVar3 != (char *)0x0)) {
      uVar4 = FUN_00409764(param_2,iVar1);
      if ((char)uVar4 != '\x02') {
        return iVar1;
      }
      iVar1 = iVar1 + -1;
    }
    iVar1 = iVar1 + -1;
  } while( true );
}



/* ==== FUN_004066a0 @ 004066a0 ==== 
 * signature: undefined __register FUN_004066a0(undefined * param_1, int * param_2)
 * body: 004066a0-004066c8
 */

void FUN_004066a0(undefined *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00406650(FUN_004066d4,param_1);
  FUN_004037b4((int)param_1,iVar1 + 1,0x7fffffff,param_2);
  return;
}



/* ==== FUN_004066d4 @ 004066d4 ==== 
 * signature: undefined FUN_004066d4(void)
 * body: 004066d4-0040674a
 */

/* WARNING: Unable to track spacebase fully for stack */

BOOL FUN_004066d4(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  BOOL BVar4;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int in_stack_00000000;
  
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  in(param_2);
  *(undefined4 *)(in_stack_00000000 + -0x1c) = unaff_EBX;
  iVar3 = *(int *)(unaff_EBP + 8);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  *(int *)(in_stack_00000000 + -0x20) = unaff_EBP + -0x10;
  *(int *)(in_stack_00000000 + -0x24) = unaff_EBP + -0xc;
  *(int *)(in_stack_00000000 + -0x28) = unaff_EBP + -8;
  *(int *)(in_stack_00000000 + -0x2c) = unaff_EBP + -4;
  *(int *)(in_stack_00000000 + -0x30) = iVar3;
  *(undefined4 *)(in_stack_00000000 + -0x34) = 0x4066fe;
  BVar4 = GetDiskFreeSpaceA(*(LPCSTR *)(in_stack_00000000 + -0x30),
                            *(LPDWORD *)(in_stack_00000000 + -0x2c),
                            *(LPDWORD *)(in_stack_00000000 + -0x28),
                            *(LPDWORD *)(in_stack_00000000 + -0x24),
                            *(LPDWORD *)(in_stack_00000000 + -0x20));
  *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -4) * *(int *)(unaff_EBP + -8);
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined4 *)(in_stack_00000000 + -0x20) = 0;
  *(undefined4 *)(in_stack_00000000 + -0x24) = uVar1;
  iVar3 = *(int *)(unaff_EBP + -0x18);
  uVar1 = *(undefined4 *)(unaff_EBP + -0x14);
  *(undefined4 *)(in_stack_00000000 + -0x28) = 0x406720;
  iVar3 = FUN_00404f48(iVar3,uVar1,extraout_ECX,*(int *)(in_stack_00000000 + -0x24));
  piVar2 = *(int **)(unaff_EBP + 0xc);
  *piVar2 = iVar3;
  piVar2[1] = extraout_EDX;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *(undefined4 *)(in_stack_00000000 + -0x20) = 0;
  *(undefined4 *)(in_stack_00000000 + -0x24) = uVar1;
  iVar3 = *(int *)(unaff_EBP + -0x18);
  uVar1 = *(undefined4 *)(unaff_EBP + -0x14);
  *(undefined4 *)(in_stack_00000000 + -0x28) = 0x40673a;
  iVar3 = FUN_00404f48(iVar3,uVar1,piVar2,*(int *)(in_stack_00000000 + -0x24));
  piVar2 = *(int **)(unaff_EBP + 0x10);
  *piVar2 = iVar3;
  piVar2[1] = extraout_EDX_00;
  return BVar4;
}



/* ==== FUN_0040674c @ 0040674c ==== 
 * signature: int __register FUN_0040674c(char * param_1)
 * body: 0040674c-00406762
 */

int FUN_0040674c(char *param_1)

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



/* ==== FUN_00406764 @ 00406764 ==== 
 * signature: undefined __register FUN_00406764(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00406764-0040679f
 */

void FUN_00406764(undefined4 *param_1,undefined4 *param_2,uint param_3)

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



/* ==== FUN_004067a0 @ 004067a0 ==== 
 * signature: char * __register FUN_004067a0(char * param_1, char * param_2, int param_3)
 * body: 004067a0-004067d0
 */

char * FUN_004067a0(char *param_1,char *param_2,int param_3)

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



/* ==== FUN_004067d4 @ 004067d4 ==== 
 * signature: undefined __register FUN_004067d4(char * param_1, char * param_2, int param_3)
 * body: 004067d4-00406818
 */

void FUN_004067d4(char *param_1,char *param_2,int param_3)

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
LAB_004067ed:
    do {
      if (iVar6 != 0) {
        iVar6 = iVar6 + -1;
        pcVar1 = param_2 + 1;
        pcVar8 = param_1 + 1;
        bVar9 = *param_1 == *param_2;
        param_1 = pcVar8;
        param_2 = pcVar1;
        if (bVar9) goto LAB_004067ed;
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



/* ==== FUN_0040681c @ 0040681c ==== 
 * signature: char * __register FUN_0040681c(char * param_1, char param_2)
 * body: 0040681c-0040683b
 */

char * FUN_0040681c(char *param_1,char param_2)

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



/* ==== FUN_0040683c @ 0040683c ==== 
 * signature: char * __register FUN_0040683c(char * param_1, char * param_2)
 * body: 0040683c-0040688c
 */

char * FUN_0040683c(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  
  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    uVar2 = 0xffffffff;
    pcVar7 = param_2;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar2 - 1;
    if (uVar3 != 0) {
      uVar4 = 0xffffffff;
      pcVar7 = param_1;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      iVar5 = ~uVar4 - uVar3;
      bVar9 = iVar5 == 0;
      if (uVar3 <= ~uVar4 && !bVar9) {
        do {
          pcVar7 = param_1;
          do {
            param_1 = pcVar7;
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            param_1 = pcVar7 + 1;
            bVar9 = *param_2 == *pcVar7;
            pcVar7 = param_1;
          } while (!bVar9);
          iVar6 = ~uVar2 - 2;
          pcVar8 = param_1;
          pcVar7 = param_2;
          if (!bVar9) {
            return (char *)0x0;
          }
          do {
            if (iVar6 == 0) break;
            bVar9 = pcVar7[1] == *pcVar8;
            iVar6 = iVar6 + -1;
            pcVar8 = pcVar8 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar9);
          if (bVar9) {
            return param_1 + -1;
          }
        } while( true );
      }
    }
  }
  return (char *)0x0;
}



/* ==== FUN_00406890 @ 00406890 ==== 
 * signature: int * __register FUN_00406890(int param_1)
 * body: 00406890-004068a3
 */

int * FUN_00406890(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402558(param_1 + 4);
  *piVar1 = param_1 + 4;
  return piVar1 + 1;
}



/* ==== FUN_004068a4 @ 004068a4 ==== 
 * signature: undefined4 __register FUN_004068a4(char * param_1)
 * body: 004068a4-004068cd
 */

undefined4 FUN_004068a4(char *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar1 = FUN_0040674c(param_1);
  piVar2 = FUN_00406890(iVar1 + 1U);
  uVar3 = FUN_00406764(piVar2,(undefined4 *)param_1,iVar1 + 1U);
  return uVar3;
}



/* ==== FUN_004068d0 @ 004068d0 ==== 
 * signature: undefined __register FUN_004068d0(int param_1, byte * param_2, uint param_3)
 * body: 004068d0-00406927
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_004068d0(int param_1,byte *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined1 auStack_35 [33];
  undefined1 *local_14;
  undefined1 local_10;
  
  if (0x1f < param_3) {
    param_3 = 0x1f;
  }
  uVar1 = FUN_00409788(param_2,param_3 - 1);
  if ((char)uVar1 == '\x01') {
    param_3 = param_3 - 1;
  }
  FUN_00406764((undefined4 *)((int)auStack_35 + 1),(undefined4 *)param_2,param_3);
  auStack_35[param_3 + 1] = 0;
  local_10 = 6;
  local_14 = (undefined1 *)((int)auStack_35 + 1);
  FUN_00406384(*(undefined4 *)(&DAT_00410144 + param_1 * 4),&local_14,0);
  return;
}



/* ==== FUN_00406928 @ 00406928 ==== 
 * signature: undefined __register FUN_00406928(int * param_1, VARIANTARG * param_2)
 * body: 00406928-00406939
 */

void FUN_00406928(int *param_1,VARIANTARG *param_2)

{
  FUN_00404104(param_1,param_2);
  return;
}



/* ==== FUN_0040693c @ 0040693c ==== 
 * signature: undefined __register FUN_0040693c(int * param_1)
 * body: 0040693c-00406947
 */

void FUN_0040693c(int *param_1)

{
  FUN_00403358(param_1);
  return;
}



/* ==== FUN_00406948 @ 00406948 ==== 
 * signature: undefined __register FUN_00406948(byte * param_1, byte * param_2, byte * param_3, undefined4 param_4, undefined4 param_5, int param_6)
 * body: 00406948-00406a29
 */

void FUN_00406948(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4,undefined4 param_5,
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
LAB_0040696c:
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
        if (*pbVar9 != 0x25) goto code_r0x00406992;
      }
      pbVar9 = param_1 + (uint)bVar13 * -2 + 1;
      *param_1 = (byte)uVar3;
      param_2 = param_2 + -1;
      param_1 = pbVar9;
      if (param_2 == (byte *)0x0) break;
    } while( true );
  }
LAB_0040697e:
  FUN_00406d30((int)param_1 - (int)local_8);
  return;
code_r0x00406992:
  pbVar9 = param_3 + -2;
  while( true ) {
    cVar2 = (char)uVar3;
    pbVar10 = param_3;
    if (cVar2 == '-') {
      if (param_3 == pbVar6) goto LAB_0040697e;
      pbVar10 = param_3 + (uint)bVar13 * -2 + 1;
      uVar3 = CONCAT31((int3)(uVar3 >> 8),*param_3);
    }
    uVar3 = FUN_00406a2a(uVar3,param_2,pbVar6);
    uVar5 = (undefined3)(uVar3 >> 8);
    pbVar6 = extraout_ECX;
    if ((char)uVar3 != ':') break;
    local_c = pbVar9;
    if (pbVar10 == extraout_ECX) goto LAB_0040697e;
    param_3 = pbVar10 + (uint)bVar13 * -2 + 1;
    uVar3 = CONCAT31(uVar5,*pbVar10);
    param_2 = extraout_EDX;
  }
  pbVar8 = extraout_EDX;
  param_3 = pbVar10;
  if ((char)uVar3 == '.') {
    if (pbVar10 == extraout_ECX) goto LAB_0040697e;
    param_3 = pbVar10 + (uint)bVar13 * -2 + 1;
    uVar3 = FUN_00406a2a(CONCAT31(uVar5,*pbVar10),extraout_EDX,extraout_ECX);
    pbVar6 = extraout_ECX_00;
    pbVar8 = extraout_EDX_00;
  }
  pVVar4 = FUN_00406a73((byte)uVar3);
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
    uVar3 = FUN_0040693c(&local_10);
  }
  goto LAB_0040696c;
}



/* ==== FUN_00406a2a @ 00406a2a ==== 
 * signature: uint __register FUN_00406a2a(uint param_1, undefined4 param_2, byte * param_3)
 * body: 00406a2a-00406a72
 */

uint FUN_00406a2a(uint param_1,undefined4 param_2,byte *param_3)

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
LAB_0040697e:
      uVar1 = FUN_00406d30(unaff_EDI - *(int *)(unaff_EBP + -4));
      return uVar1;
    }
    param_1 = CONCAT31((int3)(uVar1 >> 8),*unaff_ESI);
  }
  else {
    while ((0x2f < (byte)param_1 && ((byte)param_1 < 0x3a))) {
      if (unaff_ESI == param_3) goto LAB_0040697e;
      param_1 = (uint)*unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
    }
  }
  return param_1;
}



/* ==== FUN_00406a73 @ 00406a73 ==== 
 * signature: VARIANTARG * __register FUN_00406a73(byte param_1)
 * body: 00406a73-00406a99;00406ade-00406b32;00406bf5-00406d24
 */

VARIANTARG * FUN_00406a73(byte param_1)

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
  if (*(uint *)(unaff_EBP + 8) < uVar8) goto LAB_00406ae0;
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
        uVar5 = FUN_00406bba(-(int)pVVar7);
        *(undefined1 *)((int)&((VARIANTARG *)((int)unaff_ESI + -0x10))->n1 + 0xf) = 0x2d;
        return (VARIANTARG *)CONCAT31((int3)((uint)uVar5 >> 8),0x2d);
      }
    }
    else if (bVar13 != 0x55) {
      if (bVar13 == 0x58) {
        uVar8 = 0x10;
        goto LAB_00406bbf;
      }
      goto switchD_00406a93_caseD_1;
    }
    uVar8 = 10;
    goto LAB_00406bbf;
  default:
    goto switchD_00406a93_caseD_1;
  case 2:
    if (bVar13 == 0x53) {
      return pVVar7;
    }
    goto switchD_00406a93_caseD_1;
  case 3:
    uVar3 = 0;
    goto LAB_00406cb5;
  case 4:
    if (bVar13 != 0x53) goto switchD_00406a93_caseD_1;
    p_Var4 = &pVVar7->n1;
    pVVar7 = (VARIANTARG *)CONCAT31(uVar10,*(byte *)p_Var4);
    uVar8 = (uint)*(byte *)p_Var4;
    goto LAB_00406c6b;
  case 5:
    if (bVar13 != 0x50) goto switchD_00406a93_caseD_1;
    *(undefined4 *)(unaff_EBP + -0x20) = 8;
    uVar8 = 0x10;
LAB_00406bbf:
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
    if (uVar11 < 0x10) {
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
switchD_00406a93_caseD_1:
    do {
      uVar5 = 0;
LAB_00406ae0:
      iVar6 = FUN_00406d25(uVar5);
      pVVar7 = (VARIANTARG *)
               FUN_004068d0(iVar6,*(byte **)(unaff_EBP + -0x14),
                            *(int *)(unaff_EBP + -0x24) - (int)*(byte **)(unaff_EBP + -0x14));
      bVar13 = extraout_CL;
switchD_00406a93_caseD_10:
      piVar1 = (int *)(unaff_EBP + -0x30);
      *piVar1 = *(int *)&pVVar7->n1;
      *(ULONG *)(unaff_EBP + -0x2c) = (pVVar7->n1).decVal.Hi32;
      if (bVar13 == 0x44) {
        if ((*(uint *)(unaff_EBP + -0x2c) & 0x80000000) != 0) {
          iVar6 = *piVar1;
          *piVar1 = -*piVar1;
          *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x2c) + (uint)(iVar6 != 0);
          *(int *)(unaff_EBP + -0x2c) = -*(int *)(unaff_EBP + -0x2c);
          uVar5 = FUN_00406b33();
          *(undefined1 *)((int)&((VARIANTARG *)((int)unaff_ESI + -0x10))->n1 + 0xf) = 0x2d;
          return (VARIANTARG *)CONCAT31((int3)((uint)uVar5 >> 8),0x2d);
        }
code_r0x00406b33:
        uVar5 = 10;
        goto LAB_00406b38;
      }
      if (bVar13 == 0x55) goto code_r0x00406b33;
    } while (bVar13 != 0x58);
    uVar5 = 0x10;
LAB_00406b38:
    pbVar16 = (byte *)(unaff_EBP + -0x51);
    do {
      uVar8 = FUN_0040512d(*piVar1,*(uint *)(unaff_EBP + -0x2c),uVar5,uVar5,0);
      bVar13 = (char)uVar8 + 0x30;
      if (0x39 < bVar13) {
        bVar13 = (char)uVar8 + 0x37;
      }
      pbVar16 = pbVar16 + -1;
      *pbVar16 = bVar13;
      iVar6 = FUN_00405038(*piVar1,*(uint *)(unaff_EBP + -0x2c),uVar5,uVar5,0);
      *piVar1 = iVar6;
      *(int *)(unaff_EBP + -0x2c) = extraout_EDX;
    } while (iVar6 != 0 || extraout_EDX != 0);
    uVar11 = (unaff_EBP + -0x51) - (int)pbVar16;
    uVar8 = *(uint *)(unaff_EBP + -0x20);
    if (uVar8 < 0x10) {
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
    unaff_ESI = FUN_0040353c;
    goto LAB_00406c42;
  case 0xb:
    pVVar9 = pVVar7;
    if (bVar13 != 0x53) goto switchD_00406a93_caseD_1;
    break;
  case 0xc:
    uVar3 = 1;
LAB_00406cb5:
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
        if (bVar13 != 0x4d) goto switchD_00406a93_caseD_1;
        sVar15 = (short)CONCAT31(uVar10,4);
      }
      uVar11 = 0x12;
      uVar8 = *(uint *)(unaff_EBP + -0x20);
      if ((0x12 < uVar8) && (uVar8 = 2, bVar13 == 0x4d)) {
        uVar8 = (uint)DAT_004114f0;
      }
    }
    pVVar7 = (VARIANTARG *)
             FUN_0040a40e((undefined1 *)(unaff_EBP + -0x71),pVVar7,(char)((ushort)sVar15 >> 8),uVar8
                          ,uVar11,(byte)sVar15);
    return pVVar7;
  case 0xd:
    if (bVar13 != 0x53) goto switchD_00406a93_caseD_1;
    if ((pVVar7->n1).n2.vt < 2) {
      return pVVar7;
    }
    pVVar7 = (VARIANTARG *)FUN_00406928((int *)(unaff_EBP + -0xc),pVVar7);
    pVVar9 = *(VARIANTARG **)(unaff_EBP + -0xc);
    break;
  case 0xf:
    unaff_ESI = FUN_0040359c;
LAB_00406c42:
    if (bVar13 != 0x53) goto switchD_00406a93_caseD_1;
    (*unaff_ESI)(unaff_EBP + -0x10,pVVar7);
    pVVar7 = *(VARIANTARG **)(unaff_EBP + -0x10);
    pVVar9 = pVVar7;
    break;
  case 0x10:
    goto switchD_00406a93_caseD_10;
  }
  if (pVVar9 == (VARIANTARG *)0x0) {
    return pVVar7;
  }
  uVar8 = *(uint *)((int)&pVVar9[-1].n1 + 0xc);
LAB_00406c6b:
  if (*(uint *)(unaff_EBP + -0x20) < uVar8) {
    return pVVar7;
  }
  return pVVar7;
}



/* ==== FUN_00406b33 @ 00406b33 ==== 
 * signature: undefined __register FUN_00406b33(void)
 * body: 00406b33-00406b8d
 */

void FUN_00406b33(void)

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
    uVar1 = FUN_0040512d(*unaff_EBX,unaff_EBX[1],10,10,0);
    bVar4 = (char)uVar1 + 0x30;
    if (0x39 < bVar4) {
      bVar4 = (char)uVar1 + 0x37;
    }
    pbVar5 = pbVar5 + -1;
    *pbVar5 = bVar4;
    iVar2 = FUN_00405038(*unaff_EBX,unaff_EBX[1],10,10,0);
    *unaff_EBX = iVar2;
    unaff_EBX[1] = extraout_EDX;
  } while (iVar2 != 0 || extraout_EDX != 0);
  uVar3 = (unaff_EBP + -0x51) - (int)pbVar5;
  uVar1 = *(uint *)(unaff_EBP + -0x20);
  if (uVar1 < 0x10) {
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



/* ==== switchD_00406a93::caseD_0 @ 00406b8e ==== 
 * signature: undefined __register caseD_0(uint param_1, undefined4 param_2, char param_3)
 * body: 00406b8e-00406bb9
 */

void switchD_00406a93::caseD_0(uint param_1,undefined4 param_2,char param_3)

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
      FUN_00406bba(-param_1);
      *(undefined1 *)(unaff_ESI + -1) = 0x2d;
      return;
    }
  }
  else if (param_3 != 'U') {
    if (param_3 != 'X') {
      do {
        iVar8 = FUN_00406d25(0);
        piVar2 = (int *)FUN_004068d0(iVar8,*(byte **)(unaff_EBP + -0x14),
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
            FUN_00406b33();
            *(undefined1 *)(unaff_ESI + -1) = 0x2d;
            return;
          }
code_r0x00406b33:
          uVar4 = 10;
          goto LAB_00406b38;
        }
        if (extraout_CL == 'U') goto code_r0x00406b33;
      } while (extraout_CL != 'X');
      uVar4 = 0x10;
LAB_00406b38:
      pbVar9 = (byte *)(unaff_EBP + -0x51);
      do {
        uVar5 = FUN_0040512d(*piVar1,*(uint *)(unaff_EBP + -0x2c),uVar4,uVar4,0);
        bVar6 = (char)uVar5 + 0x30;
        if (0x39 < bVar6) {
          bVar6 = (char)uVar5 + 0x37;
        }
        pbVar9 = pbVar9 + -1;
        *pbVar9 = bVar6;
        iVar8 = FUN_00405038(*piVar1,*(uint *)(unaff_EBP + -0x2c),uVar4,uVar4,0);
        *piVar1 = iVar8;
        *(int *)(unaff_EBP + -0x2c) = extraout_EDX;
      } while (iVar8 != 0 || extraout_EDX != 0);
      uVar3 = (unaff_EBP + -0x51) - (int)pbVar9;
      uVar5 = *(uint *)(unaff_EBP + -0x20);
      if (uVar5 < 0x10) {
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
    goto LAB_00406bbf;
  }
  uVar5 = 10;
LAB_00406bbf:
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
  if (uVar5 < 0x10) {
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



/* ==== FUN_00406bba @ 00406bba ==== 
 * signature: undefined __register FUN_00406bba(uint param_1)
 * body: 00406bba-00406bf4
 */

void FUN_00406bba(uint param_1)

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
  if (uVar1 < 0x10) {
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



/* ==== FUN_00406d25 @ 00406d25 ==== 
 * signature: undefined4 __register FUN_00406d25(undefined4 param_1)
 * body: 00406d25-00406d2f
 */

undefined4 FUN_00406d25(undefined4 param_1)

{
  int unaff_EBP;
  
  FUN_00403358((int *)(unaff_EBP + -0x10));
  return param_1;
}



/* ==== FUN_00406d30 @ 00406d30 ==== 
 * signature: undefined __register FUN_00406d30(undefined4 param_1)
 * body: 00406d30-00406d3e
 */

void FUN_00406d30(undefined4 param_1)

{
  FUN_00406d25(param_1);
  return;
}



/* ==== FUN_00406d40 @ 00406d40 ==== 
 * signature: byte * __register FUN_00406d40(byte * param_1, byte * param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00406d40-00406d73
 */

byte * FUN_00406d40(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_0040674c((char *)param_3);
  iVar1 = FUN_00406948(param_1,param_2,param_3,param_4,param_5,iVar1);
  param_1[iVar1] = 0;
  return param_1;
}



/* ==== FUN_00406d74 @ 00406d74 ==== 
 * signature: undefined __register FUN_00406d74(byte * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 00406d74-00406d86
 */

void FUN_00406d74(byte *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  FUN_00406d88(param_4,param_1,param_2,param_3);
  return;
}



/* ==== FUN_00406d88 @ 00406d88 ==== 
 * signature: undefined __register FUN_00406d88(int * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 00406d88-00406e4f
 */

/* WARNING: Removing unreachable block (ram,0x00406db2) */

void FUN_00406d88(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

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
  iVar1 = FUN_004035b0((int)param_2);
  if (iVar1 < 0xc02) {
    iVar1 = FUN_004035b0((int)local_8);
    uVar2 = FUN_00406948(local_100e,(byte *)0x1001,local_8,param_4,local_c,iVar1);
    uVar3 = 0x1002;
  }
  else {
    uVar2 = FUN_004035b0((int)local_8);
    uVar3 = uVar2;
  }
  if ((int)uVar2 < (int)(uVar3 - 1)) {
    FUN_0040343c(param_1,(undefined4 *)local_100e,uVar2);
  }
  else {
    while ((int)(uVar3 - 1) <= (int)uVar2) {
      uVar3 = uVar3 * 2;
      FUN_00403358(param_1);
      FUN_00403884(param_1,uVar3);
      iVar1 = FUN_004035b0((int)local_8);
      uVar2 = FUN_00406948((byte *)*param_1,(byte *)(uVar3 - 1),local_8,param_4,local_c,iVar1);
    }
    FUN_00403884(param_1,uVar2);
  }
  return;
}



/* ==== FUN_00406e50 @ 00406e50 ==== 
 * signature: undefined __register FUN_00406e50(int * param_1)
 * body: 00406e50-00406e7e
 */

void FUN_00406e50(int *param_1)

{
  uint uVar1;
  undefined4 local_44 [16];
  
  uVar1 = FUN_0040a40e((undefined1 *)local_44,&stack0x00000004,'\0',0,0xf,0);
  FUN_0040343c(param_1,local_44,uVar1);
  return;
}



/* ==== FUN_00406e80 @ 00406e80 ==== 
 * signature: undefined __register FUN_00406e80(undefined * param_1)
 * body: 00406e80-00406ee9
 */

void FUN_00406e80(undefined *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined *local_1c;
  undefined1 local_18;
  int local_14;
  float10 local_e;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_00402e18;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pbVar1 = FUN_00403774(param_1);
  uVar2 = FUN_0040ab9b(pbVar1,&local_e,'\0');
  if ((char)uVar2 == '\0') {
    FUN_00404738((undefined4 *)PTR_PTR_00410330,&local_14);
    local_18 = 0xb;
    local_1c = param_1;
    FUN_00406384(local_14,&local_1c,0);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00406ef1;
  pcStack_28 = (code *)0x406ee9;
  FUN_00403358(&local_14);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00406eea ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00406eea-00406eee
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00406ef1 @ 00406ef1 ==== 
 * signature: undefined FUN_00406ef1(void)
 * body: 00406ef1-00406ef8
 */

void FUN_00406ef1(void)

{
  return;
}



/* ==== FUN_00406efc @ 00406efc ==== 
 * signature: undefined __register FUN_00406efc(undefined4 * param_1, undefined4 param_2, undefined4 param_3, double param_4)
 * body: 00406efc-00406f3b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406efc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,double param_4)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;
  int iStack_8;
  
  uVar1 = (ulonglong)ROUND(param_4 * (double)_DAT_0041014c);
  local_c = (int)uVar1;
  iStack_8 = (int)(uVar1 >> 0x20);
  if ((longlong)uVar1 < 0) {
    uVar1 = CONCAT44(-(uint)(local_c != 0) - iStack_8,-local_c);
    uVar3 = (undefined4)(uVar1 % (ulonglong)DAT_00410150);
    iVar2 = -(int)(uVar1 / DAT_00410150);
  }
  else {
    iVar2 = (int)(uVar1 / DAT_00410150);
    uVar3 = (undefined4)(uVar1 % (ulonglong)DAT_00410150);
  }
  *param_1 = uVar3;
  param_1[1] = iVar2 + 0xa955a;
  return;
}



/* ==== FUN_00406f3c @ 00406f3c ==== 
 * signature: undefined1 __register FUN_00406f3c(ushort param_1, ushort param_2, ushort param_3, double * param_4, ushort param_5)
 * body: 00406f3c-00406fa6
 */

undefined1 FUN_00406f3c(ushort param_1,ushort param_2,ushort param_3,double *param_4,ushort param_5)

{
  undefined1 local_5;
  
  local_5 = 0;
  if ((((param_1 < 0x18) && (param_2 < 0x3c)) && (param_3 < 0x3c)) && (param_5 < 1000)) {
    *param_4 = (double)((float)(int)((uint)param_1 * 3600000 + (uint)param_2 * 60000 +
                                     (uint)param_3 * 1000 + (uint)param_5) / 8.64e+07);
    local_5 = 1;
  }
  return local_5;
}



/* ==== FUN_00406fac @ 00406fac ==== 
 * signature: undefined __register FUN_00406fac(undefined2 * param_1, undefined2 * param_2, undefined2 * param_3, undefined2 * param_4, undefined4 param_5, undefined4 param_6)
 * body: 00406fac-00407007
 */

void FUN_00406fac(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  ushort *puVar1;
  uint local_10 [2];
  ushort local_8;
  ushort local_6;
  
  puVar1 = &local_8;
  FUN_00406efc(local_10,param_2,param_3,(double)CONCAT44(param_6,param_5));
  FUN_00406368(local_10[0],CONCAT22(extraout_var,60000),&local_6,puVar1);
  FUN_00406368((uint)local_6,CONCAT22(extraout_var_00,0x3c),param_1,param_2);
  FUN_00406368((uint)local_8,CONCAT22(extraout_var_01,1000),param_3,param_4);
  return;
}



/* ==== FUN_00407008 @ 00407008 ==== 
 * signature: undefined4 __register FUN_00407008(uint param_1)
 * body: 00407008-00407040
 */

undefined4 FUN_00407008(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 & 3) == 0) {
    uVar2 = param_1 & 0xffff;
    uVar1 = 100;
    if ((uVar2 % 100 != 0) || (uVar1 = 400, uVar2 % 400 == 0)) {
      return CONCAT31((int3)(uVar2 / uVar1 >> 8),1);
    }
  }
  return 0;
}



/* ==== FUN_00407044 @ 00407044 ==== 
 * signature: undefined1 __register FUN_00407044(uint param_1, ushort param_2, ushort param_3, double * param_4)
 * body: 00407044-0040710b
 */

undefined1 FUN_00407044(uint param_1,ushort param_2,ushort param_3,double *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_7;
  
  local_7 = 0;
  uVar1 = FUN_00407008(param_1);
  iVar4 = (uVar1 & 0x7f) * 0x18;
  if (((((ushort)param_1 != 0) && ((ushort)param_1 < 10000)) && (param_2 != 0)) &&
     (((param_2 < 0xd && (param_3 != 0)) &&
      (param_3 <= *(ushort *)(iVar4 + 0x4100ca + (uint)param_2 * 2))))) {
    iVar2 = param_2 - 1;
    if (0 < iVar2) {
      iVar3 = 1;
      do {
        param_3 = param_3 + *(short *)(iVar4 + 0x4100ca + iVar3 * 2);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    iVar2 = (param_1 & 0xffff) - 1;
    iVar4 = iVar2;
    if (iVar2 < 0) {
      iVar4 = (param_1 & 0xffff) + 2;
    }
    *param_4 = (double)(int)(((iVar2 * 0x16d + (iVar4 >> 2)) - iVar2 / 100) + iVar2 / 400 +
                             (uint)param_3 + -0xa955a);
    local_7 = 1;
  }
  return local_7;
}



/* ==== FUN_0040710c @ 0040710c ==== 
 * signature: undefined __register FUN_0040710c(short * param_1, ushort * param_2, short * param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040710c-0040722c
 */

void FUN_0040710c(short *param_1,ushort *param_2,short *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short sVar6;
  undefined4 unaff_EBX;
  undefined4 local_18;
  int local_14;
  short local_10;
  ushort local_e;
  short *local_c;
  ushort *local_8;
  
  local_c = param_3;
  local_8 = param_2;
  FUN_00406efc(&local_18,param_2,param_3,(double)CONCAT44(param_5,param_4));
  if (local_14 < 1) {
    *param_1 = 0;
    *local_8 = 0;
    *local_c = 0;
  }
  else {
    sVar6 = 1;
    for (uVar5 = local_14 - 1; 0x23ab0 < (int)uVar5; uVar5 = uVar5 - 0x23ab1) {
      sVar6 = sVar6 + 400;
    }
    FUN_00406368(uVar5,CONCAT22((short)((uint)&local_e >> 0x10),0x8eac),&local_10,&local_e);
    if (local_10 == 4) {
      local_10 = 3;
      local_e = local_e + 0x8eac;
    }
    sVar2 = local_10 * 100;
    FUN_00406368((uint)local_e,CONCAT22(extraout_var,0x5b5),&local_10,&local_e);
    sVar3 = local_10 * 4;
    FUN_00406368((uint)local_e,CONCAT22(extraout_var_00,0x16d),&local_10,&local_e);
    if (local_10 == 4) {
      local_10 = 3;
      local_e = local_e + 0x16d;
    }
    sVar6 = sVar6 + sVar2 + sVar3 + local_10;
    uVar5 = FUN_00407008(CONCAT22((short)((uint)unaff_EBX >> 0x10),sVar6));
    uVar4 = 1;
    for (; uVar1 = *(ushort *)((uVar5 & 0x7f) * 0x18 + 0x4100ca + (uint)uVar4 * 2), uVar1 <= local_e
        ; local_e = local_e - uVar1) {
      uVar4 = uVar4 + 1;
    }
    *param_1 = sVar6;
    *local_8 = uVar4;
    *local_c = local_e + 1;
  }
  return;
}



/* ==== FUN_00407230 @ 00407230 ==== 
 * signature: int __register FUN_00407230(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00407230-00407257
 */

int FUN_00407230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 local_c;
  int local_8;
  
  FUN_00406efc(&local_c,param_2,param_3,(double)CONCAT44(param_5,param_4));
  return local_8 % 7 + 1;
}



/* ==== FUN_00407258 @ 00407258 ==== 
 * signature: WORD __register FUN_00407258(void)
 * body: 00407258-00407268
 */

WORD FUN_00407258(void)

{
  _SYSTEMTIME local_10;
  
  GetLocalTime(&local_10);
  return local_10.wYear;
}



/* ==== FUN_0040726c @ 0040726c ==== 
 * signature: undefined __register FUN_0040726c(undefined4 * param_1, uint param_2, undefined4 param_3, int param_4)
 * body: 0040726c-004072ad
 */

void FUN_0040726c(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = 0x100 - *(int *)(param_4 + -0x104);
  if ((int)param_2 < (int)uVar1) {
    uVar1 = param_2;
  }
  if (uVar1 != 0) {
    FUN_00402664(param_1,(undefined4 *)(param_4 + -0x100 + *(int *)(param_4 + -0x104)),uVar1);
  }
  *(int *)(param_4 + -0x104) = *(int *)(param_4 + -0x104) + uVar1;
  return;
}



/* ==== FUN_004072b0 @ 004072b0 ==== 
 * signature: undefined __register FUN_004072b0(undefined4 * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004072b0-004072cd
 */

void FUN_004072b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 extraout_ECX;
  
  uVar1 = FUN_004035b0((int)param_1);
  FUN_0040726c(param_1,uVar1,extraout_ECX,param_4);
  return;
}



/* ==== FUN_004072d0 @ 004072d0 ==== 
 * signature: undefined __register FUN_004072d0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004072d0-00407318
 */

void FUN_004072d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 local_24;
  undefined1 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  byte local_14 [16];
  
  local_20 = 0;
  local_18 = 0;
  local_24 = param_2;
  local_1c = param_1;
  uVar1 = FUN_00406948(local_14,(byte *)0x10,&DAT_00410154,1,&local_24,4);
  FUN_0040726c((undefined4 *)local_14,uVar1,extraout_ECX,param_4);
  return;
}



/* ==== FUN_0040731c @ 0040731c ==== 
 * signature: undefined __register FUN_0040731c(void)
 * body: 0040731c-00407345
 */

void FUN_0040731c(void)

{
  int iVar1;
  int *piVar2;
  int in_stack_00000004;
  
  piVar2 = (int *)(in_stack_00000004 + -4);
  iVar1 = *piVar2;
  while (*(char *)*piVar2 == *(char *)(in_stack_00000004 + -5)) {
    *piVar2 = *piVar2 + 1;
  }
  *(int *)(in_stack_00000004 + -0xc) = (*piVar2 - iVar1) + 1;
  return;
}



/* ==== FUN_00407348 @ 00407348 ==== 
 * signature: undefined __register FUN_00407348(void)
 * body: 00407348-0040737f
 */

void FUN_00407348(void)

{
  int in_stack_00000004;
  
  if (*(char *)(in_stack_00000004 + -0x13) == '\0') {
    FUN_0040710c((short *)(in_stack_00000004 + -0xe),(ushort *)(in_stack_00000004 + -0x10),
                 (short *)(in_stack_00000004 + -0x12),
                 *(undefined4 *)(*(int *)(in_stack_00000004 + 8) + 8),
                 *(undefined4 *)(*(int *)(in_stack_00000004 + 8) + 0xc));
    *(undefined1 *)(in_stack_00000004 + -0x13) = 1;
  }
  return;
}



/* ==== FUN_00407380 @ 00407380 ==== 
 * signature: undefined __register FUN_00407380(void)
 * body: 00407380-004073be
 */

void FUN_00407380(void)

{
  int in_stack_00000004;
  
  if (*(char *)(in_stack_00000004 + -0x1d) == '\0') {
    FUN_00406fac((undefined2 *)(in_stack_00000004 + -0x16),(undefined2 *)(in_stack_00000004 + -0x18)
                 ,(undefined2 *)(in_stack_00000004 + -0x1a),
                 (undefined2 *)(in_stack_00000004 + -0x1c),
                 *(undefined4 *)(*(int *)(in_stack_00000004 + 8) + 8),
                 *(undefined4 *)(*(int *)(in_stack_00000004 + 8) + 0xc));
    *(undefined1 *)(in_stack_00000004 + -0x1d) = 1;
  }
  return;
}



/* ==== FUN_004073c0 @ 004073c0 ==== 
 * signature: undefined __register FUN_004073c0(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 004073c0-00407511
 */

void FUN_004073c0(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  LPCSTR lpFormat;
  LCID Locale;
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  DWORD dwFlags;
  SYSTEMTIME *lpDate;
  CHAR *lpDateStr;
  int iVar2;
  int *piVar3;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  undefined4 local_11c;
  CHAR local_118 [256];
  SYSTEMTIME local_18;
  undefined *local_8;
  
  pcStack_128 = (code *)&stack0xfffffffc;
  local_11c = 0;
  local_8 = (undefined *)0x0;
  pcStack_12c = thunk_FUN_00402e18;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  FUN_00403358(param_2);
  local_18.wYear = *(WORD *)(param_4 + -0xe);
  local_18.wMonth = *(WORD *)(param_4 + -0x10);
  local_18.wDay = *(WORD *)(param_4 + -0x12);
  FUN_004033f0((int *)&local_8,0x407528);
  iVar2 = 0x100;
  lpDateStr = local_118;
  lpFormat = FUN_00403774(local_8);
  lpDate = &local_18;
  dwFlags = 4;
  Locale = GetThreadLocale();
  iVar2 = GetDateFormatA(Locale,dwFlags,lpDate,lpFormat,lpDateStr,iVar2);
  if (iVar2 != 0) {
    FUN_00403584(param_2,local_118,0x100);
    if (param_1 == 1) {
      if (DAT_004115ac == 4) {
        if (DAT_004115ae == 1) {
          iVar2 = FUN_004035b0(*param_2);
          iVar2 = FUN_004097a0(*param_2,iVar2);
          if (iVar2 == 4) {
            iVar2 = FUN_0040988c(*param_2,3);
            FUN_0040350c(&local_11c,local_118 + iVar2 + -1);
            uVar1 = FUN_004098f0(local_11c,2);
            FUN_0040343c(param_2,(undefined4 *)(local_118 + iVar2 + -1),uVar1);
          }
        }
      }
      else if (DAT_004115ac == 0x11) {
        piVar3 = param_2;
        uVar1 = FUN_004098f0(*param_2,1);
        FUN_004037b4(*param_2,1,uVar1,piVar3);
      }
    }
  }
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_00407519;
  pcStack_12c = (code *)0x407509;
  FUN_00403358(&local_11c);
  pcStack_12c = (code *)0x407511;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00407512 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00407512-00407516
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00407519 @ 00407519 ==== 
 * signature: undefined FUN_00407519(void)
 * body: 00407519-0040751e
 */

void FUN_00407519(void)

{
  return;
}



/* ==== FUN_0040752c @ 0040752c ==== 
 * signature: undefined __register FUN_0040752c(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 0040752c-00407609
 */

void FUN_0040752c(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  LPCSTR lpFormat;
  LCID Locale;
  undefined4 *in_FS_OFFSET;
  DWORD dwFlags;
  SYSTEMTIME *lpDate;
  CHAR *lpDateStr;
  int iVar1;
  int *piVar2;
  undefined4 uStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  CHAR local_118 [256];
  SYSTEMTIME local_18;
  undefined *local_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_128 = thunk_FUN_00402e18;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  FUN_00403358(param_2);
  local_18.wYear = *(WORD *)(param_4 + -0xe);
  local_18.wMonth = *(WORD *)(param_4 + -0x10);
  local_18.wDay = *(WORD *)(param_4 + -0x12);
  if (param_1 < 3) {
    FUN_004033f0((int *)&local_8,0x407620);
  }
  else {
    FUN_004033f0((int *)&local_8,0x40762c);
  }
  iVar1 = 0x100;
  lpDateStr = local_118;
  lpFormat = FUN_00403774(local_8);
  lpDate = &local_18;
  dwFlags = 4;
  Locale = GetThreadLocale();
  iVar1 = GetDateFormatA(Locale,dwFlags,lpDate,lpFormat,lpDateStr,iVar1);
  if (iVar1 != 0) {
    FUN_00403584(param_2,local_118,0x100);
    if ((param_1 == 1) && (*(char *)*param_2 == '0')) {
      piVar2 = param_2;
      iVar1 = FUN_004035b0(*param_2);
      FUN_004037b4(*param_2,2,iVar1 - 1,piVar2);
    }
  }
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_00407611;
  pcStack_128 = (code *)0x407609;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040760a ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040760a-0040760e
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00407611 @ 00407611 ==== 
 * signature: undefined FUN_00407611(void)
 * body: 00407611-00407616
 */

void FUN_00407611(void)

{
  return;
}



/* ==== FUN_00407634 @ 00407634 ==== 
 * signature: undefined __register FUN_00407634(byte * param_1, undefined4 param_2, undefined1 * param_3, undefined1 * param_4)
 * body: 00407634-004076f8;0040776d-00407d36
 */

void FUN_00407634(byte *param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *extraout_ECX_02;
  undefined1 *extraout_ECX_03;
  undefined1 *puVar5;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar10;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 *local_28;
  byte local_23;
  char local_22;
  undefined1 local_21;
  ushort local_1e;
  ushort local_1c;
  ushort local_1a;
  undefined1 local_17;
  ushort local_16;
  ushort local_14;
  ushort local_12;
  int local_10;
  byte local_9;
  byte *local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_28 = (undefined4 *)0x0;
  pcStack_38 = thunk_FUN_00402e18;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_8 = param_1;
  if ((param_1 != (byte *)0x0) && (*(int *)(param_4 + -0x108) < 2)) {
    *(int *)(param_4 + -0x108) = *(int *)(param_4 + -0x108) + 1;
    local_17 = 0;
    local_21 = 0;
    local_22 = '\0';
    bVar7 = 0x20;
    while (bVar1 = *local_8, pbVar8 = local_8, bVar1 != 0) {
      pbVar8 = local_8 + 1;
      local_9 = bVar1;
      if (((byte)(&DAT_004100fc)[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0) {
        bVar2 = bVar1;
        if ((byte)(bVar1 + 0x9f) < 0x1a) {
          bVar2 = bVar1 - 0x20;
        }
        bVar6 = bVar7;
        if ((((byte)(bVar2 + 0xbf) < 0x1a) && (bVar6 = bVar2, bVar2 == 0x4d)) && (bVar7 == 0x48)) {
          bVar2 = 0x4e;
          bVar6 = bVar2;
        }
        bVar7 = bVar6;
        local_8 = pbVar8;
        switch(bVar2) {
        case 0x22:
        case 0x27:
          while( true ) {
            bVar2 = *local_8;
            if (((bVar2 == 0) || (bVar2 == bVar1)) ||
               ((((byte)(&DAT_004100fc)[(int)(uint)bVar2 >> 3] >> (bVar2 & 7) & 1) != 0 &&
                (local_8 = local_8 + 1, *local_8 == 0)))) break;
            local_8 = local_8 + 1;
          }
          puVar5 = param_4;
          FUN_0040726c((undefined4 *)pbVar8,(int)local_8 - (int)pbVar8,param_3,(int)param_4);
          param_3 = puVar5;
          if (*local_8 != 0) {
            local_8 = local_8 + 1;
          }
          break;
        default:
          puVar5 = param_4;
          FUN_0040726c((undefined4 *)&local_9,1,param_3,(int)param_4);
          param_3 = puVar5;
          break;
        case 0x2f:
          puVar5 = param_4;
          FUN_0040726c((undefined4 *)&DAT_004114f1,1,param_3,(int)param_4);
          param_3 = puVar5;
          break;
        case 0x3a:
          puVar5 = param_4;
          FUN_0040726c((undefined4 *)&DAT_004114fc,1,param_3,(int)param_4);
          param_3 = puVar5;
          break;
        case 0x41:
          FUN_00407380();
          pbVar8 = local_8;
          pbVar9 = local_8 + -1;
          iVar4 = FUN_004067d4((char *)pbVar9,"AM/PM",5);
          if (iVar4 == 0) {
            if (0xb < local_1a) {
              pbVar9 = pbVar8 + 2;
            }
            param_3 = param_4;
            FUN_0040726c((undefined4 *)pbVar9,2,extraout_ECX_04,(int)param_4);
            local_8 = local_8 + 4;
            local_22 = '\x01';
          }
          else {
            iVar4 = FUN_004067d4((char *)pbVar9,"A/P",3);
            if (iVar4 == 0) {
              if (0xb < local_1a) {
                pbVar9 = pbVar8 + 1;
              }
              param_3 = param_4;
              FUN_0040726c((undefined4 *)pbVar9,1,extraout_ECX_05,(int)param_4);
              local_8 = local_8 + 2;
              local_22 = '\x01';
            }
            else {
              iVar4 = FUN_004067d4((char *)pbVar9,"AMPM",4);
              if (iVar4 == 0) {
                if (local_1a < 0xc) {
                  param_3 = param_4;
                  FUN_004072b0(DAT_00411500,extraout_EDX_06,extraout_ECX_06,(int)param_4);
                }
                else {
                  param_3 = param_4;
                  FUN_004072b0(DAT_00411504,extraout_EDX_06,extraout_ECX_06,(int)param_4);
                }
                local_8 = local_8 + 3;
                local_22 = '\x01';
              }
              else {
                iVar4 = FUN_004067d4((char *)pbVar9,"AAAA",4);
                if (iVar4 == 0) {
                  puVar5 = &stack0xfffffffc;
                  FUN_00407348();
                  param_3 = param_4;
                  iVar4 = FUN_00407230(param_4,extraout_EDX_07,puVar5,*(undefined4 *)(param_4 + 8),
                                       *(undefined4 *)(param_4 + 0xc));
                  FUN_004072b0(*(undefined4 **)(&DAT_00411588 + iVar4 * 4),extraout_EDX_08,
                               extraout_ECX_07,(int)param_3);
                  local_8 = local_8 + 3;
                }
                else {
                  iVar4 = FUN_004067d4((char *)pbVar9,"AAA",3);
                  if (iVar4 == 0) {
                    puVar5 = &stack0xfffffffc;
                    FUN_00407348();
                    param_3 = param_4;
                    iVar4 = FUN_00407230(param_4,extraout_EDX_09,puVar5,*(undefined4 *)(param_4 + 8)
                                         ,*(undefined4 *)(param_4 + 0xc));
                    FUN_004072b0(*(undefined4 **)(&DAT_0041156c + iVar4 * 4),extraout_EDX_10,
                                 extraout_ECX_09,(int)param_3);
                    local_8 = local_8 + 2;
                  }
                  else {
                    param_3 = param_4;
                    FUN_0040726c((undefined4 *)&local_9,1,extraout_ECX_08,(int)param_4);
                  }
                }
              }
            }
          }
          break;
        case 0x43:
          puVar5 = &stack0xfffffffc;
          FUN_0040731c();
          FUN_00407634(DAT_004114f4,extraout_EDX_11,puVar5,param_4);
          param_3 = &stack0xfffffffc;
          FUN_00407380();
          if (((local_1a != 0) || (local_1c != 0)) || (local_1e != 0)) {
            puVar5 = param_4;
            FUN_0040726c((undefined4 *)&DAT_00407d64,1,param_3,(int)param_4);
            param_3 = param_4;
            FUN_00407634(DAT_0041150c,extraout_EDX_12,puVar5,param_4);
          }
          break;
        case 0x44:
          puVar5 = &stack0xfffffffc;
          FUN_0040731c();
          if (local_10 - 1U < 2) {
            puVar5 = &stack0xfffffffc;
            FUN_00407348();
            param_3 = param_4;
            FUN_004072d0((uint)local_16,local_10,puVar5,(int)param_4);
          }
          else if (local_10 == 3) {
            param_3 = param_4;
            iVar4 = FUN_00407230(param_4,extraout_EDX_02,puVar5,*(undefined4 *)(param_4 + 8),
                                 *(undefined4 *)(param_4 + 0xc));
            FUN_004072b0(*(undefined4 **)(&DAT_0041156c + iVar4 * 4),extraout_EDX_03,extraout_ECX,
                         (int)param_3);
          }
          else if (local_10 == 4) {
            param_3 = param_4;
            iVar4 = FUN_00407230(param_4,extraout_EDX_02,puVar5,*(undefined4 *)(param_4 + 8),
                                 *(undefined4 *)(param_4 + 0xc));
            FUN_004072b0(*(undefined4 **)(&DAT_00411588 + iVar4 * 4),extraout_EDX_04,extraout_ECX_00
                         ,(int)param_3);
          }
          else if (local_10 == 5) {
            param_3 = param_4;
            FUN_00407634(DAT_004114f4,extraout_EDX_02,puVar5,param_4);
          }
          else {
            param_3 = param_4;
            FUN_00407634(DAT_004114f8,extraout_EDX_02,puVar5,param_4);
          }
          break;
        case 0x45:
          FUN_0040731c();
          puVar10 = &stack0xfffffffc;
          FUN_00407348();
          puVar5 = &stack0xfffffffc;
          param_3 = param_4;
          FUN_0040752c(local_10,(int *)&local_28,puVar10,(int)&stack0xfffffffc);
          FUN_004072b0(local_28,extraout_EDX_00,puVar5,(int)param_3);
          break;
        case 0x47:
          FUN_0040731c();
          puVar10 = &stack0xfffffffc;
          FUN_00407348();
          puVar5 = &stack0xfffffffc;
          param_3 = param_4;
          FUN_004073c0(local_10,(int *)&local_28,puVar10,(int)&stack0xfffffffc);
          FUN_004072b0(local_28,extraout_EDX,puVar5,(int)param_3);
          break;
        case 0x48:
          FUN_0040731c();
          puVar5 = &stack0xfffffffc;
          FUN_00407380();
          local_23 = 0;
          pbVar8 = local_8;
          while (bVar1 = *pbVar8, bVar1 != 0) {
            if (((byte)(&DAT_004100fc)[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0) {
              bVar1 = *pbVar8;
              if (bVar1 < 0x49) {
                if (bVar1 == 0x48) break;
                if ((bVar1 == 0x22) || (bVar1 == 0x27)) {
                  local_23 = local_23 ^ 1;
                }
                else if (bVar1 == 0x41) goto LAB_0040797f;
              }
              else if (bVar1 == 0x61) {
LAB_0040797f:
                if (local_23 == 0) {
                  iVar4 = FUN_004067d4((char *)pbVar8,"AM/PM",5);
                  puVar5 = extraout_ECX_01;
                  if (((iVar4 == 0) ||
                      (iVar4 = FUN_004067d4((char *)pbVar8,"A/P",3), puVar5 = extraout_ECX_02,
                      iVar4 == 0)) ||
                     (iVar4 = FUN_004067d4((char *)pbVar8,"AMPM",4), puVar5 = extraout_ECX_03,
                     iVar4 == 0)) {
                    local_22 = '\x01';
                  }
                  break;
                }
              }
              else if (bVar1 == 0x68) break;
              pbVar8 = pbVar8 + 1;
            }
            else {
              if (pbVar8[1] == 0) break;
              pbVar8 = pbVar8 + 2;
            }
          }
          uVar3 = local_1a;
          if (local_22 != '\0') {
            if (local_1a == 0) {
              uVar3 = 0xc;
            }
            else if (0xc < local_1a) {
              uVar3 = local_1a - 0xc;
            }
          }
          if (2 < local_10) {
            local_10 = 2;
          }
          param_3 = param_4;
          FUN_004072d0((uint)uVar3,local_10,puVar5,(int)param_4);
          break;
        case 0x4d:
          FUN_0040731c();
          puVar5 = &stack0xfffffffc;
          FUN_00407348();
          if (local_10 - 1U < 2) {
            param_3 = param_4;
            FUN_004072d0((uint)local_14,local_10,puVar5,(int)param_4);
          }
          else if (local_10 - 1U == 2) {
            param_3 = param_4;
            FUN_004072b0((undefined4 *)(&DAT_0041150c)[local_14],extraout_EDX_01,puVar5,(int)param_4
                        );
          }
          else {
            param_3 = param_4;
            FUN_004072b0(*(undefined4 **)(&DAT_0041153c + (uint)local_14 * 4),extraout_EDX_01,puVar5
                         ,(int)param_4);
          }
          break;
        case 0x4e:
          FUN_0040731c();
          puVar5 = &stack0xfffffffc;
          FUN_00407380();
          if (2 < local_10) {
            local_10 = 2;
          }
          param_3 = param_4;
          FUN_004072d0((uint)local_1c,local_10,puVar5,(int)param_4);
          break;
        case 0x53:
          FUN_0040731c();
          puVar5 = &stack0xfffffffc;
          FUN_00407380();
          if (2 < local_10) {
            local_10 = 2;
          }
          param_3 = param_4;
          FUN_004072d0((uint)local_1e,local_10,puVar5,(int)param_4);
          break;
        case 0x54:
          puVar5 = &stack0xfffffffc;
          FUN_0040731c();
          if (local_10 == 1) {
            param_3 = param_4;
            FUN_00407634(DAT_00411508,extraout_EDX_05,puVar5,param_4);
          }
          else {
            param_3 = param_4;
            FUN_00407634(DAT_0041150c,extraout_EDX_05,puVar5,param_4);
          }
          break;
        case 0x59:
          FUN_0040731c();
          puVar5 = &stack0xfffffffc;
          FUN_00407348();
          if (local_10 < 3) {
            param_3 = param_4;
            FUN_004072d0((uint)local_12 % 100,2,100,(int)param_4);
          }
          else {
            param_3 = param_4;
            FUN_004072d0((uint)local_12,4,puVar5,(int)param_4);
          }
        }
      }
      else {
        if (*pbVar8 == 0) break;
        local_8 = local_8 + 2;
        bVar7 = 0x20;
      }
    }
    local_8 = pbVar8;
    *(int *)(param_4 + -0x108) = *(int *)(param_4 + -0x108) + -1;
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_00407d3e;
  pcStack_38 = (code *)0x407d36;
  FUN_00403358((int *)&local_28);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00407d37 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00407d37-00407d3b
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00407d3e @ 00407d3e ==== 
 * signature: undefined FUN_00407d3e(void)
 * body: 00407d3e-00407d43
 */

void FUN_00407d3e(void)

{
  return;
}



/* ==== FUN_00407d68 @ 00407d68 ==== 
 * signature: undefined __register FUN_00407d68(int * param_1, byte * param_2, undefined1 * param_3)
 * body: 00407d68-00407dbc
 */

void FUN_00407d68(int *param_1,byte *param_2,undefined1 *param_3)

{
  undefined4 local_104 [64];
  
  if (param_2 == (byte *)0x0) {
    FUN_00407634(&DAT_00407dc0,0,param_3,&stack0xfffffffc);
  }
  else {
    FUN_00407634(param_2,param_2,param_3,&stack0xfffffffc);
  }
  FUN_0040343c(param_1,local_104,0);
  return;
}



/* ==== FUN_00407dc4 @ 00407dc4 ==== 
 * signature: undefined __register FUN_00407dc4(int * param_1, undefined4 param_2, undefined1 * param_3)
 * body: 00407dc4-00407ddb
 */

void FUN_00407dc4(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  FUN_00407d68(param_1,DAT_004114f4,param_3);
  return;
}



/* ==== FUN_00407ddc @ 00407ddc ==== 
 * signature: undefined __register FUN_00407ddc(int * param_1, undefined4 param_2, undefined1 * param_3)
 * body: 00407ddc-00407df3
 */

void FUN_00407ddc(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  FUN_00407d68(param_1,DAT_0041150c,param_3);
  return;
}



/* ==== FUN_00407df4 @ 00407df4 ==== 
 * signature: undefined __register FUN_00407df4(int * param_1, undefined4 param_2, undefined1 * param_3)
 * body: 00407df4-00407e07
 */

void FUN_00407df4(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  FUN_00407d68(param_1,(byte *)0x0,param_3);
  return;
}



/* ==== FUN_00407e08 @ 00407e08 ==== 
 * signature: undefined __register FUN_00407e08(int param_1, int * param_2)
 * body: 00407e08-00407e2b
 */

void FUN_00407e08(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  while( true ) {
    iVar1 = FUN_004035b0(param_1);
    if ((iVar1 < iVar2) || (*(char *)(param_1 + -1 + iVar2) != ' ')) break;
    iVar2 = iVar2 + 1;
  }
  *param_2 = iVar2;
  return;
}



/* ==== FUN_00407e2c @ 00407e2c ==== 
 * signature: bool __register FUN_00407e2c(int param_1, int * param_2, ushort * param_3, char * param_4)
 * body: 00407e2c-00407ebc
 */

bool FUN_00407e2c(int param_1,int *param_2,ushort *param_3,char *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  *param_4 = '\0';
  FUN_00407e08(param_1,param_2);
  iVar3 = *param_2;
  uVar1 = 0;
  while( true ) {
    iVar2 = FUN_004035b0(param_1);
    if (((iVar2 < iVar3) || (9 < (byte)(*(char *)(param_1 + -1 + iVar3) - 0x30U))) || (999 < uVar1))
    break;
    uVar1 = uVar1 * 10 + (*(byte *)(param_1 + -1 + iVar3) - 0x30);
    iVar3 = iVar3 + 1;
  }
  iVar2 = *param_2;
  if (iVar2 < iVar3) {
    *param_4 = (char)iVar3 - (char)*param_2;
    *param_2 = iVar3;
    *param_3 = uVar1;
  }
  return iVar2 < iVar3;
}



/* ==== FUN_00407ec0 @ 00407ec0 ==== 
 * signature: undefined __register FUN_00407ec0(int param_1, int * param_2, undefined * param_3)
 * body: 00407ec0-00407f38
 */

void FUN_00407ec0(int param_1,int *param_2,undefined *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_00402e18;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  if (param_3 != (undefined *)0x0) {
    FUN_00407e08(param_1,param_2);
    ppuVar3 = &local_c;
    uVar1 = FUN_004035b0((int)param_3);
    FUN_004037b4(local_8,*param_2,uVar1,(int *)ppuVar3);
    iVar2 = FUN_00406438(param_3,local_c);
    if (iVar2 == 0) {
      iVar2 = FUN_004035b0((int)param_3);
      *param_2 = *param_2 + iVar2;
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00407f40;
  pcStack_20 = (code *)0x407f38;
  FUN_00403358((int *)&local_c);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00407f39 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00407f39-00407f3d
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00407f40 @ 00407f40 ==== 
 * signature: undefined FUN_00407f40(void)
 * body: 00407f40-00407f48
 */

void FUN_00407f40(void)

{
  return;
}



/* ==== FUN_00407f4c @ 00407f4c ==== 
 * signature: undefined4 __register FUN_00407f4c(int param_1, int * param_2, char param_3)
 * body: 00407f4c-00407f82
 */

undefined4 FUN_00407f4c(int param_1,int *param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  FUN_00407e08(param_1,param_2);
  iVar1 = FUN_004035b0(param_1);
  if ((*param_2 <= iVar1) && (*(char *)(param_1 + -1 + *param_2) == param_3)) {
    *param_2 = *param_2 + 1;
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_00407f84 @ 00407f84 ==== 
 * signature: undefined4 __register FUN_00407f84(int param_1)
 * body: 00407f84-00407fcd
 */

undefined4 FUN_00407f84(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  while( true ) {
    iVar2 = FUN_004035b0(param_1);
    if (iVar2 < iVar3) {
      return 0;
    }
    bVar1 = *(byte *)(param_1 + -1 + iVar3) & 0xdf;
    if (bVar1 == 0x44) {
      return 1;
    }
    if (bVar1 == 0x45) {
      return 2;
    }
    if (bVar1 == 0x4d) break;
    if (bVar1 == 0x59) {
      return 2;
    }
    iVar3 = iVar3 + 1;
  }
  return 0;
}



/* ==== FUN_00407fd0 @ 00407fd0 ==== 
 * signature: int __register FUN_00407fd0(int param_1, int * param_2)
 * body: 00407fd0-00408009
 */

int FUN_00407fd0(int param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  while( true ) {
    iVar3 = FUN_004035b0(param_1);
    if ((iVar3 < *param_2) ||
       (cVar1 = *(char *)(param_1 + -1 + *param_2),
       iVar3 = CONCAT31((int3)((uint)*param_2 >> 8),cVar1 + -0x3a), (byte)(cVar1 - 0x30U) < 10))
    break;
    uVar2 = (uint)*(byte *)(param_1 + -1 + *param_2);
    if (((byte)(&DAT_004100fc)[(int)uVar2 >> 3] >> (uVar2 & 7) & 1) != 0) {
      *param_2 = *param_2 + 1;
    }
    *param_2 = *param_2 + 1;
  }
  return iVar3;
}



/* ==== FUN_0040800c @ 0040800c ==== 
 * signature: undefined4 __register FUN_0040800c(undefined * param_1)
 * body: 0040800c-0040805d
 */

undefined4 FUN_0040800c(undefined *param_1)

{
  char *pcVar1;
  byte *pbVar2;
  PCNZCH pCVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar6 = 7;
  piVar4 = &DAT_004115b4;
  puVar5 = &DAT_004115d0;
  while( true ) {
    if (*piVar4 == 0) {
      return 0;
    }
    pcVar1 = FUN_00403774(param_1);
    pbVar2 = FUN_00403774((undefined *)*piVar4);
    pCVar3 = FUN_00409988(pbVar2,pcVar1);
    if (pCVar3 != (PCNZCH)0x0) break;
    puVar5 = puVar5 + 1;
    piVar4 = piVar4 + 1;
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      return 0;
    }
  }
  return *puVar5;
}



/* ==== FUN_00408060 @ 00408060 ==== 
 * signature: int __register FUN_00408060(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00408060-004080ba
 */

int FUN_00408060(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  WORD WVar1;
  uint uVar2;
  
  if (DAT_004115ac == 0x12) {
    if (param_1 < 100) {
      WVar1 = FUN_00407258();
      uVar2 = (int)*(uint *)(param_4 + -4) >> 0x1f;
      param_1 = param_1 + ((int)((uint)WVar1 + ((*(uint *)(param_4 + -4) ^ uVar2) - uVar2)) / 100) *
                          100;
    }
    if (0 < *(int *)(param_4 + -4)) {
      *(int *)(param_4 + -4) = -*(int *)(param_4 + -4);
    }
  }
  else {
    *(int *)(param_4 + -4) = *(int *)(param_4 + -4) + -1;
  }
  return *(int *)(param_4 + -4) + param_1;
}



/* ==== FUN_004080bc @ 004080bc ==== 
 * signature: undefined __register FUN_004080bc(int param_1, int * param_2, double * param_3)
 * body: 004080bc-00408316;00408319-004083c7
 */

void FUN_004080bc(int param_1,int *param_2,double *param_3)

{
  bool bVar1;
  WORD WVar2;
  undefined4 uVar3;
  PCNZCH pCVar4;
  undefined2 extraout_var;
  int iVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ushort uVar7;
  uint uVar8;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar9;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined *local_24;
  undefined *local_20;
  byte local_1c;
  byte local_1b;
  char local_1a;
  byte local_19;
  ushort local_18;
  ushort local_16;
  ushort local_14;
  ushort local_12;
  ushort local_10;
  char local_e;
  undefined1 local_d;
  double *local_c;
  int local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_24 = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  pcStack_38 = thunk_FUN_00402e18;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  uVar8 = 0;
  local_16 = 0;
  local_18 = 0;
  local_1c = 0;
  local_d = 0;
  local_c = param_3;
  uVar3 = FUN_00407f84((int)DAT_004114f4);
  local_e = (char)uVar3;
  local_8 = 0;
  if (*DAT_004114f4 == 'g') {
    FUN_00407fd0(param_1,param_2);
    FUN_004037b4(param_1,1,*param_2 - 1,(int *)&local_24);
    FUN_00406470((int)local_24,(int *)&local_20);
    local_8 = FUN_0040800c(local_20);
  }
  else {
    pCVar4 = FUN_00409950(&DAT_004083e4,DAT_004114f4);
    if (0 < (int)pCVar4) {
      local_8 = DAT_004115d0;
    }
  }
  bVar1 = FUN_00407e2c(param_1,param_2,&local_10,(char *)&local_19);
  if (((bVar1) && (uVar3 = FUN_00407f4c(param_1,param_2,DAT_004114f1), (char)uVar3 != '\0')) &&
     (bVar1 = FUN_00407e2c(param_1,param_2,&local_12,&local_1a), bVar1)) {
    uVar3 = FUN_00407f4c(param_1,param_2,DAT_004114f1);
    if ((char)uVar3 == '\0') {
      WVar2 = FUN_00407258();
      uVar8 = CONCAT22(extraout_var,WVar2);
      if (local_e == '\x01') {
        local_18 = local_10;
        local_16 = local_12;
      }
      else {
        local_16 = local_10;
        local_18 = local_12;
      }
    }
    else {
      bVar1 = FUN_00407e2c(param_1,param_2,&local_14,(char *)&local_1b);
      if (!bVar1) goto LAB_004083ad;
      if (local_e == '\0') {
        uVar8 = (uint)local_14;
        local_1c = local_1b;
        local_16 = local_10;
        local_18 = local_12;
      }
      else if (local_e == '\x01') {
        uVar8 = (uint)local_14;
        local_1c = local_1b;
        local_16 = local_12;
        local_18 = local_10;
      }
      else if (local_e == '\x02') {
        uVar8 = (uint)local_10;
        local_1c = local_19;
        local_16 = local_12;
        local_18 = local_14;
      }
      if (local_8 < 1) {
        if (local_1c < 3) {
          WVar2 = FUN_00407258();
          uVar7 = (short)uVar8 + (short)((int)((uint)WVar2 - (uint)DAT_004100c8) / 100) * 100;
          uVar8 = (uint)uVar7;
          if ((DAT_004100c8 != 0) && ((int)(uint)uVar7 < (int)((uint)WVar2 - (uint)DAT_004100c8))) {
            uVar8 = (uint)(ushort)(uVar7 + 100);
          }
        }
      }
      else {
        uVar8 = FUN_00408060(uVar8,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
      }
    }
    FUN_00407f4c(param_1,param_2,DAT_004114f1);
    FUN_00407e08(param_1,param_2);
    if ((DAT_004115b0 != '\0') && (iVar5 = FUN_0040383c("ddd",DAT_004114f4), iVar5 != 0)) {
      if ((byte)(*DAT_00411508 - 0x30U) < 10) {
        FUN_00407fd0(param_1,param_2);
      }
      else {
        do {
          while ((iVar5 = FUN_004035b0(param_1), *param_2 <= iVar5 &&
                 (*(char *)(param_1 + -1 + *param_2) != ' '))) {
            *param_2 = *param_2 + 1;
          }
          FUN_00407e08(param_1,param_2);
          iVar5 = FUN_004035b0(param_1);
          if (iVar5 < *param_2) break;
          ppuVar9 = &local_24;
          uVar6 = FUN_004035b0((int)DAT_00411500);
          FUN_004037b4(param_1,*param_2,uVar6,(int *)ppuVar9);
          iVar5 = FUN_00406438(DAT_00411500,local_24);
          if (iVar5 == 0) break;
          ppuVar9 = &local_24;
          uVar6 = FUN_004035b0((int)DAT_00411504);
          FUN_004037b4(param_1,*param_2,uVar6,(int *)ppuVar9);
          iVar5 = FUN_00406438(DAT_00411504,local_24);
        } while (iVar5 != 0);
      }
    }
    local_d = FUN_00407044(uVar8,local_16,local_18,local_c);
  }
LAB_004083ad:
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004083cf;
  pcStack_38 = (code *)0x4083c7;
  FUN_0040337c((int *)&local_24,2);
  return;
}



/* ==== thunk_FUN_00402e18 @ 004083c8 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 004083c8-004083cc
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_004083cf @ 004083cf ==== 
 * signature: undefined FUN_004083cf(void)
 * body: 004083cf-004083d8
 */

undefined1 FUN_004083cf(void)

{
  int unaff_EBP;
  
  return *(undefined1 *)(unaff_EBP + -9);
}



/* ==== FUN_004083f4 @ 004083f4 ==== 
 * signature: undefined1 __register FUN_004083f4(int param_1, int * param_2, double * param_3)
 * body: 004083f4-00408597
 */

undefined1 FUN_004083f4(int param_1,int *param_2,double *param_3)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort local_18;
  ushort local_16;
  ushort local_14;
  char local_12 [2];
  
  iVar5 = -1;
  cVar1 = FUN_00407ec0(param_1,param_2,DAT_00411500);
  if ((cVar1 == '\0') && (cVar1 = FUN_00407ec0(param_1,param_2,&DAT_004085a0), cVar1 == '\0')) {
    cVar1 = FUN_00407ec0(param_1,param_2,DAT_00411504);
    if ((cVar1 != '\0') || (cVar1 = FUN_00407ec0(param_1,param_2,&DAT_004085ac), cVar1 != '\0')) {
      iVar5 = 0xc;
    }
  }
  else {
    iVar5 = 0;
  }
  if (-1 < iVar5) {
    FUN_00407e08(param_1,param_2);
  }
  bVar2 = FUN_00407e2c(param_1,param_2,&local_18,local_12);
  if (!bVar2) {
    return 0;
  }
  local_16 = 0;
  uVar4 = FUN_00407f4c(param_1,param_2,DAT_004114fc);
  if (((char)uVar4 != '\0') && (bVar2 = FUN_00407e2c(param_1,param_2,&local_16,local_12), !bVar2)) {
    return 0;
  }
  local_14 = 0;
  uVar4 = FUN_00407f4c(param_1,param_2,DAT_004114fc);
  if (((char)uVar4 != '\0') && (bVar2 = FUN_00407e2c(param_1,param_2,&local_14,local_12), !bVar2)) {
    return 0;
  }
  if (iVar5 < 0) {
    cVar1 = FUN_00407ec0(param_1,param_2,DAT_00411500);
    if ((cVar1 == '\0') && (cVar1 = FUN_00407ec0(param_1,param_2,&DAT_004085a0), cVar1 == '\0')) {
      cVar1 = FUN_00407ec0(param_1,param_2,DAT_00411504);
      if ((cVar1 != '\0') || (cVar1 = FUN_00407ec0(param_1,param_2,&DAT_004085ac), cVar1 != '\0')) {
        iVar5 = 0xc;
      }
    }
    else {
      iVar5 = 0;
    }
  }
  if (-1 < iVar5) {
    if (local_18 == 0) {
      return 0;
    }
    if (0xc < local_18) {
      return 0;
    }
    if (local_18 == 0xc) {
      local_18 = 0;
    }
    local_18 = local_18 + (short)iVar5;
  }
  FUN_00407e08(param_1,param_2);
  uVar3 = FUN_00406f3c(local_18,local_16,local_14,param_3,0);
  return uVar3;
}



/* ==== FUN_004085b0 @ 004085b0 ==== 
 * signature: undefined __register FUN_004085b0(int param_1)
 * body: 004085b0-00408628
 */

void FUN_004085b0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_1c;
  undefined1 local_18;
  int local_14;
  int local_10;
  double local_c;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_00402e18;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_10 = 1;
  cVar1 = FUN_004080bc(param_1,&local_10,&local_c);
  if (cVar1 != '\0') {
    iVar2 = FUN_004035b0(param_1);
    if (iVar2 < local_10) goto LAB_00408613;
  }
  FUN_00404738((undefined4 *)PTR_PTR_004103d0,&local_14);
  local_18 = 0xb;
  local_1c = param_1;
  FUN_00406384(local_14,&local_1c,0);
LAB_00408613:
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00408630;
  pcStack_28 = (code *)0x408628;
  FUN_00403358(&local_14);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00408629 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00408629-0040862d
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00408630 @ 00408630 ==== 
 * signature: undefined FUN_00408630(void)
 * body: 00408630-00408637
 */

void FUN_00408630(void)

{
  return;
}



/* ==== FUN_00408638 @ 00408638 ==== 
 * signature: undefined __register FUN_00408638(int param_1)
 * body: 00408638-004086b0
 */

void FUN_00408638(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_1c;
  undefined1 local_18;
  int local_14;
  int local_10;
  double local_c;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_00402e18;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_10 = 1;
  cVar1 = FUN_004083f4(param_1,&local_10,&local_c);
  if (cVar1 != '\0') {
    iVar2 = FUN_004035b0(param_1);
    if (iVar2 < local_10) goto LAB_0040869b;
  }
  FUN_00404738((undefined4 *)PTR_PTR_00410364,&local_14);
  local_18 = 0xb;
  local_1c = param_1;
  FUN_00406384(local_14,&local_1c,0);
LAB_0040869b:
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004086b8;
  pcStack_28 = (code *)0x4086b0;
  FUN_00403358(&local_14);
  return;
}



/* ==== thunk_FUN_00402e18 @ 004086b1 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 004086b1-004086b5
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_004086b8 @ 004086b8 ==== 
 * signature: undefined FUN_004086b8(void)
 * body: 004086b8-004086bf
 */

void FUN_004086b8(void)

{
  return;
}



/* ==== FUN_004086c0 @ 004086c0 ==== 
 * signature: undefined __register FUN_004086c0(int param_1)
 * body: 004086c0-0040879b
 */

void FUN_004086c0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int local_2c;
  undefined1 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  double local_18;
  int local_10;
  double local_c;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_24 = 0;
  pcStack_38 = thunk_FUN_00402e18;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_10 = 1;
  local_20 = 0;
  uStack_1c = 0;
  cVar1 = FUN_004080bc(param_1,&local_10,&local_18);
  if (cVar1 == '\0') {
LAB_00408719:
    local_10 = 1;
    cVar1 = FUN_004083f4(param_1,&local_10,&local_c);
    if (cVar1 != '\0') {
      iVar2 = FUN_004035b0(param_1);
      if (iVar2 < local_10) goto LAB_00408786;
    }
    FUN_00404738((undefined4 *)PTR_PTR_0041031c,&local_24);
    local_28 = 0xb;
    local_2c = param_1;
    FUN_00406384(local_24,&local_2c,0);
  }
  else {
    iVar2 = FUN_004035b0(param_1);
    if (local_10 <= iVar2) {
      cVar1 = FUN_004083f4(param_1,&local_10,(double *)&local_20);
      if (cVar1 == '\0') goto LAB_00408719;
    }
    if (local_18 < 0.0) {
      local_c = local_18 - (double)CONCAT44(uStack_1c,local_20);
    }
    else {
      local_c = local_18 + (double)CONCAT44(uStack_1c,local_20);
    }
  }
LAB_00408786:
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004087a3;
  pcStack_38 = (code *)0x40879b;
  FUN_00403358(&local_24);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040879c ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040879c-004087a0
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_004087a3 @ 004087a3 ==== 
 * signature: undefined FUN_004087a3(void)
 * body: 004087a3-004087aa
 */

void FUN_004087a3(void)

{
  return;
}



/* ==== FUN_004087b0 @ 004087b0 ==== 
 * signature: undefined __register FUN_004087b0(DWORD param_1, int * param_2)
 * body: 004087b0-004087fa
 */

void FUN_004087b0(DWORD param_1,int *param_2)

{
  uint uVar1;
  CHAR local_104 [256];
  
  uVar1 = FormatMessageA(0x3000,(LPCVOID)0x0,param_1,0,local_104,0x100,(va_list *)0x0);
  for (; (0 < (int)uVar1 && (((byte)local_104[uVar1 - 1] < 0x21 || (local_104[uVar1 - 1] == 0x2e))))
      ; uVar1 = uVar1 - 1) {
  }
  FUN_0040343c(param_2,(undefined4 *)local_104,uVar1);
  return;
}



/* ==== FUN_004087fc @ 004087fc ==== 
 * signature: undefined __register FUN_004087fc(LCID param_1, LCTYPE param_2, int param_3, int * param_4)
 * body: 004087fc-00408845
 */

void FUN_004087fc(LCID param_1,LCTYPE param_2,int param_3,int *param_4)

{
  int iVar1;
  CHAR local_104 [256];
  
  iVar1 = GetLocaleInfoA(param_1,param_2,local_104,0x100);
  if (iVar1 < 1) {
    FUN_004033f0(param_4,param_3);
  }
  else {
    FUN_0040343c(param_4,(undefined4 *)local_104,iVar1 - 1);
  }
  return;
}



/* ==== FUN_00408848 @ 00408848 ==== 
 * signature: uint __register FUN_00408848(LCID param_1, LCTYPE param_2, uint param_3)
 * body: 00408848-0040886f
 */

uint FUN_00408848(LCID param_1,LCTYPE param_2,uint param_3)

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



/* ==== FUN_00408870 @ 00408870 ==== 
 * signature: undefined __register FUN_00408870(LCTYPE param_1, int param_2, int param_3, int * param_4, undefined4 param_5, int param_6)
 * body: 00408870-004088aa
 */

void FUN_00408870(LCTYPE param_1,int param_2,int param_3,int *param_4,undefined4 param_5,int param_6
                 )

{
  FUN_004087fc(*(LCID *)(param_6 + -4),param_1,0,param_4);
  if (*param_4 == 0) {
    FUN_00404738(*(undefined4 **)(param_3 + param_2 * 4),param_4);
  }
  return;
}



/* ==== FUN_004088ac @ 004088ac ==== 
 * signature: undefined __register FUN_004088ac(void)
 * body: 004088ac-004089b9
 */

void FUN_004088ac(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  int local_c;
  LCID local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_00402e18;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = GetThreadLocale();
  iVar1 = 1;
  piVar2 = (int *)&DAT_00411510;
  piVar3 = (int *)&DAT_00411540;
  do {
    FUN_00408870(iVar1 + 0x43,iVar1 + -1,0x410158,(int *)&local_10,0xb,(int)&stack0xfffffffc);
    FUN_004033ac(piVar2,local_10);
    FUN_00408870(iVar1 + 0x37,iVar1 + -1,0x410188,(int *)&local_10,0xb,(int)&stack0xfffffffc);
    FUN_004033ac(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0xd);
  iVar1 = 1;
  piVar2 = (int *)&DAT_00411570;
  piVar3 = (int *)&DAT_0041158c;
  do {
    local_c = (iVar1 + 5) % 7;
    FUN_00408870(local_c + 0x31,iVar1 + -1,0x4101b8,(int *)&local_10,6,(int)&stack0xfffffffc);
    FUN_004033ac(piVar2,local_10);
    FUN_00408870(local_c + 0x2a,iVar1 + -1,0x4101d4,(int *)&local_10,6,(int)&stack0xfffffffc);
    FUN_004033ac(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 8);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004089c1;
  pcStack_24 = (code *)0x4089b9;
  FUN_00403358((int *)&local_10);
  return;
}



/* ==== thunk_FUN_00402e18 @ 004089ba ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 004089ba-004089be
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_004089c1 @ 004089c1 ==== 
 * signature: undefined FUN_004089c1(void)
 * body: 004089c1-004089c7
 */

void FUN_004089c1(void)

{
  return;
}



/* ==== FUN_004089c8 @ 004089c8 ==== 
 * signature: undefined FUN_004089c8(void)
 * body: 004089c8-00408a00
 */

undefined4 FUN_004089c8(void)

{
  int iVar1;
  int iVar2;
  char *in_stack_00000004;
  
  iVar2 = 1;
  do {
    FUN_0040350c((int *)(&DAT_004115b0 + iVar2 * 4),in_stack_00000004);
    iVar1 = FUN_004035b0(*(int *)(&DAT_004115b0 + iVar2 * 4));
    in_stack_00000004 = in_stack_00000004 + iVar1 + 1;
    iVar2 = iVar2 + 1;
  } while (*in_stack_00000004 != '\0');
  return 0;
}



/* ==== FUN_00408a04 @ 00408a04 ==== 
 * signature: undefined FUN_00408a04(void)
 * body: 00408a04-00408a4b
 */

undefined4 FUN_00408a04(undefined4 param_1,undefined4 param_2,int param_3,byte *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_8;
  
  iVar3 = 1;
  iStack_8 = param_3;
  do {
    uVar1 = FUN_00402750(param_4,&iStack_8);
    *(undefined4 *)(iVar3 * 4 + 0x4115cc) = uVar1;
    if (iStack_8 != 0) {
      *(undefined4 *)(iVar3 * 4 + 0x4115cc) = 0;
    }
    iVar2 = FUN_0040674c((char *)param_4);
    param_4 = param_4 + iVar2 + 1;
    iVar3 = iVar3 + 1;
  } while (*param_4 != 0);
  return 0;
}



/* ==== FUN_00408a4c @ 00408a4c ==== 
 * signature: undefined __register FUN_00408a4c(void)
 * body: 00408a4c-00408acc
 */

void FUN_00408a4c(void)

{
  LCID LVar1;
  CALID Calendar;
  int extraout_ECX;
  undefined4 *in_FS_OFFSET;
  CALID Calendar_00;
  byte **ppbVar2;
  CALTYPE CVar3;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  ppbVar2 = &local_8;
  LVar1 = GetThreadLocale();
  FUN_004087fc(LVar1,0x100b,0x408ae0,(int *)ppbVar2);
  Calendar = FUN_004064f0(local_8,1,extraout_ECX);
  if (Calendar - 3 < 3) {
    CVar3 = 4;
    Calendar_00 = Calendar;
    LVar1 = GetThreadLocale();
    EnumCalendarInfoA(FUN_004089c8,LVar1,Calendar_00,CVar3);
    CVar3 = 3;
    LVar1 = GetThreadLocale();
    EnumCalendarInfoA(FUN_00408a04,LVar1,Calendar,CVar3);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00408ad4;
  pcStack_14 = (code *)0x408acc;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00408acd ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00408acd-00408ad1
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00408ad4 @ 00408ad4 ==== 
 * signature: undefined FUN_00408ad4(void)
 * body: 00408ad4-00408ad7
 */

void FUN_00408ad4(void)

{
  return;
}



/* ==== FUN_00408ae0 @ 00408ae0 ==== 
 * signature: undefined FUN_00408ae0(void)
 * body: 00408ae0-00408ae3
 */

void FUN_00408ae0(uint *param_1,int *param_2)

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
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *pbStack_8;
  
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  pcStack_18 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar6 = 1;
  FUN_00403358(param_2);
  ppbVar7 = &pbStack_8;
  LVar3 = GetThreadLocale();
  FUN_004087fc(LVar3,0x1009,0x408cb4,(int *)ppbVar7);
  iVar4 = FUN_004064f0(pbStack_8,1,extraout_ECX);
  if (iVar4 - 3U < 3) {
    while (iVar4 = FUN_004035b0((int)param_1), iVar6 <= iVar4) {
      uVar5 = (uint)*(byte *)((int)param_1 + iVar6 + -1);
      if (((byte)(&DAT_004100fc)[(int)uVar5 >> 3] >> (uVar5 & 7) & 1) == 0) {
        iVar4 = FUN_004067d4((char *)((int)param_1 + iVar6 + -1),"gg",2);
        if (iVar4 == 0) {
          FUN_004035b8(param_2,(undefined4 *)&DAT_00408cc4);
          iVar6 = iVar6 + 1;
        }
        else {
          iVar4 = FUN_004067d4((char *)((int)param_1 + iVar6 + -1),"yyyy",4);
          if (iVar4 == 0) {
            FUN_004035b8(param_2,(undefined4 *)&DAT_00408cd8);
            iVar6 = iVar6 + 3;
          }
          else {
            iVar4 = FUN_004067d4((char *)((int)param_1 + iVar6 + -1),"yy",2);
            if (iVar4 == 0) {
              FUN_004035b8(param_2,(undefined4 *)&DAT_00408cec);
              iVar6 = iVar6 + 1;
            }
            else {
              cVar1 = *(char *)((int)param_1 + iVar6 + -1);
              if ((cVar1 == 'Y') || (cVar1 == 'y')) {
                FUN_004035b8(param_2,(undefined4 *)&DAT_00408cf8);
              }
              else {
                FUN_004034fc((int *)&pbStack_8,
                             CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                      *(char *)((int)param_1 + iVar6 + -1)));
                FUN_004035b8(param_2,(undefined4 *)pbStack_8);
              }
            }
          }
        }
        iVar6 = iVar6 + 1;
      }
      else {
        FUN_004037b4((int)param_1,iVar6,2,(int *)&pbStack_8);
        FUN_004035b8(param_2,(undefined4 *)pbStack_8);
        iVar6 = iVar6 + 2;
      }
    }
  }
  else {
    if ((DAT_004115ac == 4) || ((ushort)(DAT_004115ac - 0x11U) < 2)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      for (; iVar4 = FUN_004035b0((int)param_1), iVar6 <= iVar4; iVar6 = iVar6 + 1) {
        cVar1 = *(char *)((int)param_1 + iVar6 + -1);
        if ((cVar1 != 'G') && (cVar1 != 'g')) {
          FUN_004034fc((int *)&pbStack_8,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),*(char *)((int)param_1 + iVar6 + -1)
                               ));
          FUN_004035b8(param_2,(undefined4 *)pbStack_8);
        }
      }
    }
    else {
      FUN_004033f0(param_2,(int)param_1);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00408ca4;
  pcStack_1c = (code *)0x408c9c;
  FUN_00403358((int *)&pbStack_8);
  return;
}



/* ==== FUN_00408ae4 @ 00408ae4 ==== 
 * signature: undefined __register FUN_00408ae4(int param_1, int * param_2)
 * body: 00408ae4-00408c9c
 */

void FUN_00408ae4(int param_1,int *param_2)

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
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar6 = 1;
  FUN_00403358(param_2);
  ppbVar7 = &local_8;
  LVar3 = GetThreadLocale();
  FUN_004087fc(LVar3,0x1009,0x408cb4,(int *)ppbVar7);
  iVar4 = FUN_004064f0(local_8,1,extraout_ECX);
  if (iVar4 - 3U < 3) {
    while (iVar4 = FUN_004035b0(param_1), iVar6 <= iVar4) {
      uVar5 = (uint)*(byte *)(param_1 + -1 + iVar6);
      if (((byte)(&DAT_004100fc)[(int)uVar5 >> 3] >> (uVar5 & 7) & 1) == 0) {
        iVar4 = FUN_004067d4((char *)(param_1 + -1 + iVar6),"gg",2);
        if (iVar4 == 0) {
          FUN_004035b8(param_2,(undefined4 *)&DAT_00408cc4);
          iVar6 = iVar6 + 1;
        }
        else {
          iVar4 = FUN_004067d4((char *)(param_1 + -1 + iVar6),"yyyy",4);
          if (iVar4 == 0) {
            FUN_004035b8(param_2,(undefined4 *)&DAT_00408cd8);
            iVar6 = iVar6 + 3;
          }
          else {
            iVar4 = FUN_004067d4((char *)(param_1 + -1 + iVar6),"yy",2);
            if (iVar4 == 0) {
              FUN_004035b8(param_2,(undefined4 *)&DAT_00408cec);
              iVar6 = iVar6 + 1;
            }
            else {
              cVar1 = *(char *)(param_1 + -1 + iVar6);
              if ((cVar1 == 'Y') || (cVar1 == 'y')) {
                FUN_004035b8(param_2,(undefined4 *)&DAT_00408cf8);
              }
              else {
                FUN_004034fc((int *)&local_8,
                             CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                      *(undefined1 *)(param_1 + -1 + iVar6)));
                FUN_004035b8(param_2,(undefined4 *)local_8);
              }
            }
          }
        }
        iVar6 = iVar6 + 1;
      }
      else {
        FUN_004037b4(param_1,iVar6,2,(int *)&local_8);
        FUN_004035b8(param_2,(undefined4 *)local_8);
        iVar6 = iVar6 + 2;
      }
    }
  }
  else {
    if ((DAT_004115ac == 4) || ((ushort)(DAT_004115ac - 0x11U) < 2)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      for (; iVar4 = FUN_004035b0(param_1), iVar6 <= iVar4; iVar6 = iVar6 + 1) {
        cVar1 = *(char *)(param_1 + -1 + iVar6);
        if ((cVar1 != 'G') && (cVar1 != 'g')) {
          FUN_004034fc((int *)&local_8,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)(param_1 + -1 + iVar6)));
          FUN_004035b8(param_2,(undefined4 *)local_8);
        }
      }
    }
    else {
      FUN_004033f0(param_2,param_1);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00408ca4;
  pcStack_1c = (code *)0x408c9c;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00408c9d ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00408c9d-00408ca1
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00408ca4 @ 00408ca4 ==== 
 * signature: undefined FUN_00408ca4(void)
 * body: 00408ca4-00408ca9
 */

void FUN_00408ca4(void)

{
  return;
}



/* ==== FUN_00408cfc @ 00408cfc ==== 
 * signature: int __register FUN_00408cfc(int param_1)
 * body: 00408cfc-00408d05
 */

int FUN_00408cfc(int param_1)

{
  if (param_1 != 0) {
    param_1 = param_1 + -0x1000;
  }
  return param_1;
}



/* ==== FUN_00408d08 @ 00408d08 ==== 
 * signature: undefined __register FUN_00408d08(int * param_1, LPCVOID param_2, byte * param_3, byte * param_4)
 * body: 00408d08-00408e8a
 */

void FUN_00408d08(int *param_1,LPCVOID param_2,byte *param_3,byte *param_4)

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
      goto LAB_00408d80;
    }
  }
  GetModuleFileNameA(*(HMODULE *)PTR_DAT_004103e0,(LPSTR)local_216,0x105);
  local_c = FUN_00408cfc((int)param_2);
LAB_00408d80:
  pcVar2 = FUN_00409a28(local_216,'\\');
  FUN_004067a0(local_111,pcVar2 + 1,0x104);
  pcVar2 = "";
  puVar5 = &DAT_00408e8c;
  uVar3 = FUN_00402a08(param_1,(int)&DAT_00405968);
  if ((char)uVar3 != '\0') {
    pcVar2 = FUN_00403774((undefined *)param_1[1]);
    iVar4 = FUN_0040674c(pcVar2);
    if ((iVar4 != 0) && (pcVar2[iVar4 + -1] != '.')) {
      puVar5 = &DAT_00408e90;
    }
  }
  iVar4 = 0x100;
  lpBuffer = local_316;
  uID = *(UINT *)(PTR_PTR_0041048c + 4);
  hInstance = (HINSTANCE)FUN_004043c0(*(int *)PTR_DAT_004103e0);
  LoadStringA(hInstance,uID,(LPSTR)lpBuffer,iVar4);
  FUN_00402924(*param_1,local_45c);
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
  FUN_00406d40(local_8,param_4,local_316,4,&local_35c);
  FUN_0040674c((char *)local_8);
  return;
}



/* ==== FUN_00408e94 @ 00408e94 ==== 
 * signature: undefined __register FUN_00408e94(int * param_1, LPCVOID param_2)
 * body: 00408e94-00408f0a
 */

void FUN_00408e94(int *param_1,LPCVOID param_2)

{
  undefined *puVar1;
  HINSTANCE hInstance;
  UINT uID;
  CHAR *lpBuffer;
  int cchBufferMax;
  CHAR local_440 [64];
  byte local_400 [1024];
  
  FUN_00408d08(param_1,param_2,local_400,(byte *)0x400);
  lpBuffer = local_440;
  if (*PTR_DAT_00410430 == '\0') {
    cchBufferMax = 0x40;
    uID = *(UINT *)(PTR_PTR_00410348 + 4);
    hInstance = (HINSTANCE)FUN_004043c0(*(int *)PTR_DAT_004103e0);
    LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
    MessageBoxA((HWND)0x0,(LPCSTR)local_400,local_440,0x2010);
  }
  else {
    puVar1 = (undefined *)FUN_00404c44(PTR_DAT_0041036c,(char *)local_400);
    FUN_00404bc7(puVar1);
    FUN_0040261c();
  }
  return;
}



/* ==== FUN_00408f0c @ 00408f0c ==== 
 * signature: int * __register FUN_00408f0c(int * param_1, char param_2, undefined4 * param_3)
 * body: 00408f0c-00408f45
 */

int * FUN_00408f0c(int *param_1,char param_2,undefined4 *param_3)

{
  undefined4 *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00402aa4((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_004033ac(param_1 + 1,param_3);
  if (cVar1 != '\0') {
    FUN_00402afc(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}



/* ==== FUN_00408f48 @ 00408f48 ==== 
 * signature: undefined __register FUN_00408f48(int param_1, char param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00408f48-00408fa1
 */

void FUN_00408f48(int param_1,char param_2,byte *param_3,undefined4 param_4,undefined4 param_5)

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
    pcStack_28 = (code *)0x408f5c;
    param_1 = FUN_00402aa4(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStack_2c = thunk_FUN_00402e18;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_00406d74(param_3,param_5,param_4,(int *)&local_8);
  FUN_004033ac((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00408fa9;
  pcStack_2c = (code *)0x408fa1;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00408fa2 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00408fa2-00408fa6
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00408fa9 @ 00408fa9 ==== 
 * signature: undefined FUN_00408fa9(void)
 * body: 00408fa9-00408fc7
 */

void FUN_00408fa9(void)

{
  char unaff_BL;
  int *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (unaff_BL != '\0') {
    FUN_00402afc(unaff_EDI);
    *in_FS_OFFSET = in_stack_00000000;
  }
  return;
}



/* ==== EHeapException.FreeInstance @ 00408fc8 ==== 
 * signature: undefined EHeapException.FreeInstance(void)
 * body: 00408fc8-00408fd3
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



/* ==== FUN_00408ff4 @ 00408ff4 ==== 
 * signature: undefined __register FUN_00408ff4(void)
 * body: 00408ff4-00409088
 */

void FUN_00408ff4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_20 = thunk_FUN_00402e18;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  iVar1 = FUN_0040264c();
  for (iVar3 = 0; (iVar3 < 7 && (iVar1 != (&DAT_004101f0)[iVar3 * 2])); iVar3 = iVar3 + 1) {
  }
  if (iVar3 < 7) {
    piVar2 = FUN_00408f0c((int *)&DAT_00405a88,'\x01',(undefined4 *)(&DAT_004101f4)[iVar3 * 2]);
  }
  else {
    local_8 = 0;
    piVar2 = &local_c;
    in_stack_ffffffd4 = 0;
    local_c = iVar1;
    FUN_00404738((undefined4 *)PTR_PTR_00410344,(int *)&local_10);
    piVar2 = (int *)FUN_00408f48((int)&DAT_00405a88,'\x01',local_10,in_stack_ffffffd4,piVar2);
  }
  piVar2[3] = iVar1;
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_00409090;
  FUN_00403358((int *)&local_10);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00409089 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00409089-0040908d
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00409090 @ 00409090 ==== 
 * signature: undefined FUN_00409090(void)
 * body: 00409090-00409097
 */

void FUN_00409090(void)

{
  return;
}



/* ==== FUN_004090b8 @ 004090b8 ==== 
 * signature: undefined FUN_004090b8(void)
 * body: 004090b8-004090f8
 */

void FUN_004090b8(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_004115f4;
  if ((param_1 != 1) && (piVar1 = DAT_004115f8, param_1 != 2)) {
    if (param_1 - 3U < 0x15) {
      piVar1 = FUN_00408f0c(*(int **)(&DAT_00410210 + param_1 * 8),'\x01',
                            *(undefined4 **)(&DAT_00410214 + param_1 * 8));
    }
    else {
      piVar1 = (int *)FUN_00408ff4();
    }
  }
  FUN_00402e50(piVar1);
  return;
}



/* ==== FUN_004090fc @ 004090fc ==== 
 * signature: undefined __register FUN_004090fc(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004090fc-00409197
 */

void FUN_004090fc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  int *piVar2;
  code *pcStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  byte *local_24;
  int local_20;
  undefined1 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined1 local_c;
  int local_8;
  
  puStack_34 = &stack0xfffffffc;
  local_24 = (byte *)0x0;
  local_8 = 0;
  pcStack_38 = thunk_FUN_00402e18;
  pcStack_3c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_3c;
  if (param_1 == 0) {
    FUN_00404738((undefined4 *)PTR_PTR_00410424,&local_8);
  }
  else {
    puStack_34 = &stack0xfffffffc;
    FUN_004033f0(&local_8,param_1);
  }
  local_20 = local_8;
  local_1c = 0xb;
  local_14 = 0xb;
  local_c = 0;
  piVar2 = &local_20;
  uVar1 = 2;
  local_18 = param_2;
  local_10 = param_3;
  FUN_00404738((undefined4 *)PTR_PTR_00410458,(int *)&local_24);
  FUN_00408f48((int)&DAT_00406190,'\x01',local_24,uVar1,piVar2);
  *in_FS_OFFSET = uVar1;
  pcStack_3c = FUN_0040919f;
  FUN_00403358((int *)&local_24);
  FUN_00403358(&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00409198 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00409198-0040919c
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040919f @ 0040919f ==== 
 * signature: undefined FUN_0040919f(void)
 * body: 0040919f-004091a7
 */

void FUN_0040919f(void)

{
  return;
}



/* ==== FUN_004091a8 @ 004091a8 ==== 
 * signature: undefined __register FUN_004091a8(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004091a8-004091b4
 */

void FUN_004091a8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = param_2;
  FUN_00402e50(param_1);
  return;
}



/* ==== FUN_004091b8 @ 004091b8 ==== 
 * signature: undefined FUN_004091b8(void)
 * body: 004091b8-004091d1
 */

void FUN_004091b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004090fc(param_1,param_2,param_3);
  FUN_004091a8(uVar1,param_4,(undefined4 *)&stack0x00000008);
  return;
}



/* ==== FUN_004091d4 @ 004091d4 ==== 
 * signature: undefined FUN_004091d4(void)
 * body: 004091d4-00409232
 */

void FUN_004091d4(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  byte *pbStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  puStack_14 = &stack0xfffffffc;
  pbStack_10 = (byte *)0x0;
  pcStack_18 = thunk_FUN_00402e18;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_1c;
  uStack_c = 0;
  uStack_8 = 0xb;
  puVar3 = &uStack_c;
  uVar2 = 0;
  FUN_00404738((undefined4 *)PTR_PTR_0041035c,(int *)&pbStack_10);
  uVar1 = FUN_00408f48((int)&DAT_004061f0,'\x01',pbStack_10,uVar2,puVar3);
  FUN_00402e50(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_1c = FUN_0040923a;
  FUN_00403358((int *)&pbStack_10);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00409233 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00409233-00409237
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040923a @ 0040923a ==== 
 * signature: undefined FUN_0040923a(void)
 * body: 0040923a-0040923d
 */

void FUN_0040923a(void)

{
  return;
}



/* ==== FUN_00409240 @ 00409240 ==== 
 * signature: undefined4 __register FUN_00409240(int * param_1)
 * body: 00409240-004092be
 */

undefined4 FUN_00409240(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  if (iVar1 < -0x3fffff6d) {
    if (iVar1 == -0x3fffff6e) {
LAB_004092a4:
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
      if (uVar2 < 2) goto LAB_004092a4;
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



/* ==== FUN_004092c0 @ 004092c0 ==== 
 * signature: undefined FUN_004092c0(void)
 * body: 004092c0-004092d1
 */

undefined4 FUN_004092c0(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00409240(param_1);
  return *(undefined4 *)(&DAT_00410210 + (uVar1 & 0xff) * 8);
}



/* ==== FUN_004092d4 @ 004092d4 ==== 
 * signature: undefined __register FUN_004092d4(void)
 * body: 004092d4-00409477
 */

void FUN_004092d4(void)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcStack_180;
  code *pcStack_17c;
  undefined1 *puStack_178;
  undefined4 local_16c;
  undefined1 local_168;
  int local_164;
  undefined1 local_160;
  undefined4 local_15c;
  undefined1 local_158;
  byte *local_154;
  byte *local_150;
  undefined4 local_14c;
  undefined1 local_148;
  byte *local_144;
  undefined1 local_140;
  int local_13c;
  undefined1 local_138;
  undefined4 local_134;
  undefined1 local_130;
  CHAR local_129 [261];
  _MEMORY_BASIC_INFORMATION local_24;
  int local_8;
  
  puStack_178 = &stack0xfffffffc;
  local_150 = (byte *)0x0;
  local_154 = (byte *)0x0;
  local_8 = 0;
  pcStack_17c = thunk_FUN_00402e18;
  pcStack_180 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_180;
  iVar1 = *(int *)(in_stack_00000004 + -4);
  if (*(int *)(iVar1 + 0x14) == 0) {
    puStack_178 = &stack0xfffffffc;
    FUN_00404738((undefined4 *)PTR_PTR_00410498,&local_8);
  }
  else {
    FUN_00404738((undefined4 *)PTR_PTR_00410418,&local_8);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x18);
  VirtualQuery(*(LPCVOID *)(iVar1 + 0xc),&local_24,0x1c);
  if (local_24.State == 0x1000) {
    DVar3 = GetModuleFileNameA(local_24.AllocationBase,local_129,0x105);
    if (DVar3 != 0) {
      local_14c = *(undefined4 *)(iVar1 + 0xc);
      local_148 = 5;
      FUN_00403584((int *)&local_154,local_129,0x105);
      FUN_004066a0(local_154,(int *)&local_150);
      local_144 = local_150;
      local_140 = 0xb;
      local_13c = local_8;
      local_138 = 0xb;
      local_130 = 5;
      puVar5 = &local_14c;
      uVar4 = 3;
      local_134 = uVar2;
      FUN_00404738((undefined4 *)PTR_PTR_00410440,(int *)&local_154);
      FUN_00408f48((int)&DAT_00405fc8,'\x01',local_154,uVar4,puVar5);
      goto LAB_00409452;
    }
  }
  local_16c = *(undefined4 *)(iVar1 + 0xc);
  local_168 = 5;
  local_164 = local_8;
  local_160 = 0xb;
  local_158 = 5;
  puVar5 = &local_16c;
  uVar4 = 2;
  local_15c = uVar2;
  FUN_00404738((undefined4 *)PTR_PTR_00410468,(int *)&local_150);
  FUN_00408f48((int)&DAT_00405fc8,'\x01',local_150,uVar4,puVar5);
LAB_00409452:
  *in_FS_OFFSET = uVar4;
  pcStack_180 = FUN_0040947f;
  FUN_0040337c((int *)&local_154,2);
  FUN_00403358(&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00409478 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00409478-0040947c
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040947f @ 0040947f ==== 
 * signature: undefined FUN_0040947f(void)
 * body: 0040947f-00409486
 */

void FUN_0040947f(void)

{
  return;
}



/* ==== FUN_00409488 @ 00409488 ==== 
 * signature: undefined __register FUN_00409488(int * param_1)
 * body: 00409488-00409542
 */

void FUN_00409488(int *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *local_14;
  int local_10;
  undefined1 local_c;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_14 = (byte *)0x0;
  pcStack_20 = thunk_FUN_00402e18;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  local_8 = param_1;
  uVar1 = FUN_00409240(param_1);
  uVar1 = uVar1 & 0xff;
  if (7 < uVar1 - 3) {
    if (uVar1 == 0xb) {
      in_stack_ffffffd4 = 0x4094e1;
      piVar2 = (int *)FUN_004092d4();
      goto LAB_00409516;
    }
    if (9 < uVar1 - 0xc) {
      local_10 = *local_8;
      local_c = 0;
      piVar2 = &local_10;
      in_stack_ffffffd4 = 0;
      FUN_00404738((undefined4 *)PTR_PTR_00410310,(int *)&local_14);
      piVar2 = (int *)FUN_00408f48((int)&DAT_00405b38,'\x01',local_14,in_stack_ffffffd4,piVar2);
      goto LAB_00409516;
    }
  }
  piVar2 = FUN_00408f0c(*(int **)(&DAT_00410210 + uVar1 * 8),'\x01',
                        *(undefined4 **)(&DAT_00410214 + uVar1 * 8));
LAB_00409516:
  uVar3 = FUN_00402a08(piVar2,(int)&DAT_00405ae0);
  if ((char)uVar3 != '\0') {
    piVar2[3] = (int)local_8;
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_0040954a;
  FUN_00403358((int *)&local_14);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00409543 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00409543-00409547
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040954a @ 0040954a ==== 
 * signature: undefined FUN_0040954a(void)
 * body: 0040954a-00409550
 */

void FUN_0040954a(void)

{
  return;
}



/* ==== FUN_00409554 @ 00409554 ==== 
 * signature: undefined FUN_00409554(void)
 * body: 00409554-00409563
 */

void FUN_00409554(int *param_1,LPCVOID param_2)

{
  FUN_00408e94(param_1,param_2);
  FUN_00403340(1);
  return;
}



/* ==== FUN_00409564 @ 00409564 ==== 
 * signature: undefined __register FUN_00409564(void)
 * body: 00409564-0040961d
 */

void FUN_00409564(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_00402e18;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00404738((undefined4 *)PTR_PTR_0041034c,(int *)&local_8);
  DAT_004115f4 = FUN_00408f0c((int *)&DAT_00405a2c,'\x01',local_8);
  FUN_00404738((undefined4 *)PTR_PTR_00410400,(int *)&local_8);
  DAT_004115f8 = FUN_00408f0c((int *)&DAT_00405eb4,'\x01',local_8);
  *(code **)PTR_DAT_00410318 = FUN_004090b8;
  *(code **)PTR_DAT_00410384 = FUN_00409554;
  *(undefined **)PTR_DAT_00410340 = &DAT_00405968;
  *(code **)PTR_DAT_0041037c = FUN_004092c0;
  *(code **)PTR_DAT_00410388 = FUN_00409488;
  *(code **)PTR_DAT_00410414 = FUN_004091b8;
  *(code **)PTR_DAT_0041030c = FUN_004091d4;
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00409625;
  pcStack_10 = (code *)0x40961d;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040961e ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040961e-00409622
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00409625 @ 00409625 ==== 
 * signature: undefined FUN_00409625(void)
 * body: 00409625-00409627
 */

void FUN_00409625(void)

{
  return;
}



/* ==== FUN_00409628 @ 00409628 ==== 
 * signature: undefined __register FUN_00409628(void)
 * body: 00409628-00409692
 */

void FUN_00409628(void)

{
  *(undefined1 *)(DAT_004115f4 + 3) = 1;
  (**(code **)(*DAT_004115f4 + -8))();
  DAT_004115f4 = (int *)0x0;
  *(undefined1 *)(DAT_004115f8 + 3) = 1;
  FUN_004029a4(DAT_004115f8);
  DAT_004115f8 = (int *)0x0;
  *(undefined4 *)PTR_DAT_00410318 = 0;
  *(undefined4 *)PTR_DAT_00410384 = 0;
  *(undefined4 *)PTR_DAT_00410340 = 0;
  *(undefined4 *)PTR_DAT_0041037c = 0;
  *(undefined4 *)PTR_DAT_00410388 = 0;
  *(undefined4 *)PTR_DAT_00410414 = 0;
  return;
}



/* ==== FUN_00409694 @ 00409694 ==== 
 * signature: undefined __register FUN_00409694(void)
 * body: 00409694-004096e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00409694(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_94);
  if (BVar1 != 0) {
    _DAT_004100b4 = local_94.dwPlatformId;
    _DAT_004100b8 = local_94.dwMajorVersion;
    _DAT_004100bc = local_94.dwMinorVersion;
    _DAT_004100c0 = local_94.dwBuildNumber;
    FUN_00403584((int *)&DAT_004100c4,local_94.szCSDVersion,0x80);
  }
  return;
}



/* ==== FUN_004096ec @ 004096ec ==== 
 * signature: undefined4 __register FUN_004096ec(byte * param_1, int param_2)
 * body: 004096ec-00409760
 */

undefined4 FUN_004096ec(byte *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if ((param_1 != (byte *)0x0) && (param_1[param_2] != 0)) {
    iVar3 = param_2;
    if (param_2 == 0) {
      if (((byte)(&DAT_004100fc)[(int)(uint)*param_1 >> 3] >> (*param_1 & 7) & 1) != 0) {
        uVar2 = 1;
      }
    }
    else {
      do {
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) break;
      } while (((byte)(&DAT_004100fc)[(int)(uint)param_1[iVar3] >> 3] >> (param_1[iVar3] & 7) & 1)
               != 0);
      uVar1 = param_2 - iVar3 & 0x80000001;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
      }
      if (uVar1 == 0) {
        uVar2 = 2;
      }
      else if (((byte)(&DAT_004100fc)[(int)(uint)param_1[param_2] >> 3] >> (param_1[param_2] & 7) &
               1) != 0) {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}



/* ==== FUN_00409764 @ 00409764 ==== 
 * signature: undefined4 __register FUN_00409764(undefined * param_1, int param_2)
 * body: 00409764-00409786
 */

undefined4 FUN_00409764(undefined *param_1,int param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  uVar1 = 0;
  if (DAT_004115b0 != '\0') {
    pbVar2 = FUN_00403774(param_1);
    uVar1 = FUN_004096ec(pbVar2,param_2 + -1);
  }
  return uVar1;
}



/* ==== FUN_00409788 @ 00409788 ==== 
 * signature: undefined4 __register FUN_00409788(byte * param_1, int param_2)
 * body: 00409788-0040979c
 */

undefined4 FUN_00409788(byte *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_004115b0 != '\0') {
    uVar1 = FUN_004096ec(param_1,param_2);
  }
  return uVar1;
}



/* ==== FUN_004097a0 @ 004097a0 ==== 
 * signature: undefined __register FUN_004097a0(int param_1, int param_2)
 * body: 004097a0-004097c5
 */

void FUN_004097a0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_004035b0(param_1);
  if (iVar1 < param_2) {
    param_2 = FUN_004035b0(param_1);
  }
  FUN_004097c8(param_1,param_2);
  return;
}



/* ==== FUN_004097c8 @ 004097c8 ==== 
 * signature: int __register FUN_004097c8(int param_1, int param_2)
 * body: 004097c8-00409815
 */

int FUN_004097c8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_2) {
    iVar1 = FUN_004035b0(param_1);
    if ((param_2 <= iVar1) && (iVar3 = param_2, DAT_004115b0 != '\0')) {
      iVar1 = 1;
      iVar3 = 0;
      if (0 < param_2) {
        do {
          uVar2 = (uint)*(byte *)(param_1 + -1 + iVar1);
          if (((byte)(&DAT_004100fc)[(int)uVar2 >> 3] >> (uVar2 & 7) & 1) != 0) {
            iVar1 = iVar1 + 1;
          }
          iVar1 = iVar1 + 1;
          iVar3 = iVar3 + 1;
        } while (iVar1 <= param_2);
      }
    }
  }
  return iVar3;
}



/* ==== FUN_00409818 @ 00409818 ==== 
 * signature: undefined __register FUN_00409818(int param_1, int param_2, int * param_3, int * param_4)
 * body: 00409818-0040988a
 */

void FUN_00409818(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = FUN_004035b0(param_1);
  iVar4 = 1;
  iVar2 = 1;
  while ((iVar2 < iVar1 && (iVar4 < param_2))) {
    iVar4 = iVar4 + 1;
    uVar3 = (uint)*(byte *)(param_1 + -1 + iVar2);
    if (((byte)(&DAT_004100fc)[(int)uVar3 >> 3] >> (uVar3 & 7) & 1) != 0) {
      iVar2 = iVar2 + 1;
    }
    iVar2 = iVar2 + 1;
  }
  if (((iVar4 == param_2) && (iVar2 < iVar1)) &&
     (uVar3 = (uint)*(byte *)(param_1 + -1 + iVar2),
     ((byte)(&DAT_004100fc)[(int)uVar3 >> 3] >> (uVar3 & 7) & 1) != 0)) {
    iVar2 = iVar2 + 1;
  }
  *param_3 = iVar4;
  *param_4 = iVar2;
  return;
}



/* ==== FUN_0040988c @ 0040988c ==== 
 * signature: int __register FUN_0040988c(int param_1, int param_2)
 * body: 0040988c-004098ef
 */

int FUN_0040988c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_10;
  int local_c;
  
  local_10 = 0;
  iVar2 = local_10;
  if ((((0 < param_2) && (iVar1 = FUN_004035b0(param_1), iVar2 = local_10, param_2 <= iVar1)) &&
      (iVar2 = param_2, 1 < param_2)) && (iVar2 = param_2, DAT_004115b0 != '\0')) {
    FUN_00409818(param_1,param_2 + -1,&local_c,&local_10);
    if ((local_c < param_2 + -1) || (iVar2 = FUN_004035b0(param_1), iVar2 <= local_10)) {
      local_10 = 0;
      iVar2 = local_10;
    }
    else {
      iVar2 = local_10 + 1;
    }
  }
  local_10 = iVar2;
  return local_10;
}



/* ==== FUN_004098f0 @ 004098f0 ==== 
 * signature: int __register FUN_004098f0(int param_1, int param_2)
 * body: 004098f0-0040994f
 */

int FUN_004098f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_10;
  int local_c;
  
  local_10 = 0;
  iVar1 = local_10;
  if (0 < param_2) {
    iVar1 = FUN_004035b0(param_1);
    if (iVar1 < param_2) {
      param_2 = FUN_004035b0(param_1);
    }
    iVar1 = param_2;
    if (DAT_004115b0 != '\0') {
      FUN_00409818(param_1,param_2,&local_c,&local_10);
      iVar2 = FUN_004035b0(param_1);
      iVar1 = local_10;
      if (iVar2 < local_10) {
        iVar1 = FUN_004035b0(param_1);
      }
    }
  }
  local_10 = iVar1;
  return local_10;
}



/* ==== FUN_00409950 @ 00409950 ==== 
 * signature: PCNZCH __register FUN_00409950(undefined * param_1, undefined * param_2)
 * body: 00409950-00409984
 */

PCNZCH FUN_00409950(undefined *param_1,undefined *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  PCNZCH pCVar3;
  PCNZCH pCVar4;
  
  pCVar4 = (PCNZCH)0x0;
  pcVar1 = FUN_00403774(param_1);
  pbVar2 = FUN_00403774(param_2);
  pCVar3 = FUN_00409988(pbVar2,pcVar1);
  if (pCVar3 != (PCNZCH)0x0) {
    pCVar4 = pCVar3 + (1 - (int)pbVar2);
  }
  return pCVar4;
}



/* ==== FUN_00409988 @ 00409988 ==== 
 * signature: PCNZCH __register FUN_00409988(byte * param_1, char * param_2)
 * body: 00409988-00409a26
 */

PCNZCH FUN_00409988(byte *param_1,char *param_2)

{
  int iVar1;
  uint cchCount1;
  char *lpString1;
  undefined4 uVar2;
  int iVar3;
  
  if ((((param_1 != (byte *)0x0) && (*param_1 != 0)) && (param_2 != (char *)0x0)) &&
     (*param_2 != '\0')) {
    iVar1 = FUN_0040674c((char *)param_1);
    cchCount1 = FUN_0040674c(param_2);
    for (lpString1 = FUN_0040683c((char *)param_1,param_2);
        (lpString1 != (PCNZCH)0x0 && (cchCount1 <= (uint)(iVar1 - ((int)lpString1 - (int)param_1))))
        ; lpString1 = FUN_0040683c(lpString1 + 1,param_2)) {
      uVar2 = FUN_00409788(param_1,(int)lpString1 - (int)param_1);
      if (((char)uVar2 != '\x02') &&
         (iVar3 = CompareStringA(0x400,0,lpString1,cchCount1,param_2,cchCount1), iVar3 == 2)) {
        return lpString1;
      }
      if ((char)uVar2 == '\x01') {
        lpString1 = lpString1 + 1;
      }
    }
  }
  return (PCNZCH)0x0;
}



/* ==== FUN_00409a28 @ 00409a28 ==== 
 * signature: char * __register FUN_00409a28(byte * param_1, char param_2)
 * body: 00409a28-00409a4f
 */

char * FUN_00409a28(byte *param_1,char param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = FUN_00409a50(param_1,param_2);
  pcVar3 = pcVar2;
  if (param_2 != '\0') {
    while (pcVar1 = pcVar3, pcVar1 != (char *)0x0) {
      pcVar3 = FUN_00409a50((byte *)(pcVar1 + 1),param_2);
      pcVar2 = pcVar1;
    }
  }
  return pcVar2;
}



/* ==== FUN_00409a50 @ 00409a50 ==== 
 * signature: char * __register FUN_00409a50(byte * param_1, char param_2)
 * body: 00409a50-00409a8f
 */

char * FUN_00409a50(byte *param_1,char param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = FUN_0040681c((char *)param_1,param_2);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return (char *)0x0;
    }
    uVar2 = FUN_00409788(param_1,(int)pcVar1 - (int)param_1);
    if ((char)uVar2 == '\0') break;
    if ((char)uVar2 == '\x01') {
      pcVar1 = pcVar1 + 1;
    }
    pcVar1 = FUN_0040681c(pcVar1 + 1,param_2);
  }
  return pcVar1;
}



/* ==== FUN_00409a90 @ 00409a90 ==== 
 * signature: undefined __register FUN_00409a90(void)
 * body: 00409a90-00409b45
 */

void FUN_00409a90(void)

{
  LCID LVar1;
  int iVar2;
  char cVar3;
  byte local_28;
  _cpinfo local_24;
  
  DAT_004115a8 = 0x409;
  DAT_004115ac = 9;
  DAT_004115ae = 1;
  LVar1 = GetThreadLocale();
  if (LVar1 != 0) {
    DAT_004115a8 = LVar1;
  }
  if ((ushort)LVar1 != 0) {
    DAT_004115ac = (ushort)LVar1 & 0x3ff;
    DAT_004115ae = (undefined2)((LVar1 & 0xffff) >> 10);
  }
  iVar2 = GetSystemMetrics(0x4a);
  DAT_004115b1 = iVar2 != 0;
  iVar2 = GetSystemMetrics(0x2a);
  DAT_004115b0 = iVar2 != 0;
  if ((bool)DAT_004115b0) {
    GetCPInfo(0,&local_24);
    for (iVar2 = 0;
        (iVar2 < 0xc && (local_24.LeadByte[iVar2] != '\0' || local_24.LeadByte[iVar2 + 1] != '\0'));
        iVar2 = iVar2 + 2) {
      local_28 = local_24.LeadByte[iVar2];
      if (local_28 <= local_24.LeadByte[iVar2 + 1]) {
        cVar3 = (local_24.LeadByte[iVar2 + 1] - local_28) + '\x01';
        do {
          (&DAT_004100fc)[(int)(uint)local_28 >> 3] =
               (&DAT_004100fc)[(int)(uint)local_28 >> 3] | '\x01' << (local_28 & 7);
          local_28 = local_28 + 1;
          cVar3 = cVar3 + -1;
        } while (cVar3 != '\0');
      }
    }
  }
  return;
}



/* ==== FUN_00409b48 @ 00409b48 ==== 
 * signature: undefined __register FUN_00409b48(void)
 * body: 00409b48-00409e0d
 */

void FUN_00409b48(void)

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
  int *in_FS_OFFSET;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_18;
  byte *local_14;
  int local_10 [3];
  
  puStack_20 = &stack0xfffffffc;
  local_10[2] = 0;
  local_10[1] = 0;
  local_10[0] = 0;
  local_14 = (byte *)0x0;
  local_18 = 0;
  pcStack_24 = thunk_FUN_00402e18;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  FUN_00409a90();
  FUN_004088ac();
  if (DAT_004115b0 != '\0') {
    FUN_00408a4c();
  }
  LVar1 = GetThreadLocale();
  FUN_004087fc(LVar1,0x14,0,(int *)&local_14);
  FUN_004033ac(&DAT_004114e8,(undefined4 *)local_14);
  FUN_004087fc(LVar1,0x1b,0x409e24,(int *)&local_14);
  uVar2 = FUN_004064f0(local_14,0,extraout_ECX);
  DAT_004114ec = (undefined1)uVar2;
  FUN_004087fc(LVar1,0x1c,0x409e24,(int *)&local_14);
  uVar2 = FUN_004064f0(local_14,0,extraout_ECX_00);
  DAT_004114ed = (undefined1)uVar2;
  uVar3 = FUN_00408848(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_004114ee = (undefined1)uVar3;
  uVar3 = FUN_00408848(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_004114ef = (undefined1)uVar3;
  FUN_004087fc(LVar1,0x19,0x409e24,(int *)&local_14);
  uVar2 = FUN_004064f0(local_14,0,extraout_ECX_03);
  DAT_004114f0 = (undefined1)uVar2;
  uVar3 = FUN_00408848(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_004114f1 = (undefined1)uVar3;
  FUN_004087fc(LVar1,0x1f,0x409e30,&local_18);
  FUN_00408ae4(local_18,(int *)&local_14);
  FUN_004033ac(&DAT_004114f4,(undefined4 *)local_14);
  FUN_004087fc(LVar1,0x20,0x409e40,&local_18);
  FUN_00408ae4(local_18,(int *)&local_14);
  FUN_004033ac(&DAT_004114f8,(undefined4 *)local_14);
  uVar3 = FUN_00408848(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_004114fc = (undefined1)uVar3;
  FUN_004087fc(LVar1,0x28,0x409e58,(int *)&local_14);
  FUN_004033ac(&DAT_00411500,(undefined4 *)local_14);
  FUN_004087fc(LVar1,0x29,0x409e64,(int *)&local_14);
  FUN_004033ac(&DAT_00411504,(undefined4 *)local_14);
  FUN_00403358(local_10 + 1);
  FUN_00403358(local_10);
  FUN_004087fc(LVar1,0x25,0x409e24,(int *)&local_14);
  iVar4 = FUN_004064f0(local_14,0,extraout_ECX_06);
  if (iVar4 == 0) {
    FUN_004033f0(local_10 + 2,0x409e70);
  }
  else {
    FUN_004033f0(local_10 + 2,0x409e7c);
  }
  FUN_004087fc(LVar1,0x23,0x409e24,(int *)&local_14);
  iVar4 = FUN_004064f0(local_14,0,extraout_ECX_07);
  if (iVar4 == 0) {
    FUN_004087fc(LVar1,0x1005,0x409e24,(int *)&local_14);
    iVar4 = FUN_004064f0(local_14,0,extraout_ECX_08);
    if (iVar4 == 0) {
      FUN_004033f0(local_10,0x409e88);
    }
    else {
      FUN_004033f0(local_10 + 1,0x409e98);
    }
  }
  FUN_00403670(&DAT_00411508,4);
  iVar4 = local_10[0];
  FUN_00403670(&DAT_0041150c,4);
  uVar3 = FUN_00408848(LVar1,0xc,CONCAT31((int3)((uint)extraout_ECX_09 >> 8),0x2c));
  DAT_004115ec = (undefined1)uVar3;
  *in_FS_OFFSET = iVar4;
  FUN_0040337c(&local_18,5);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00409e0e ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00409e0e-00409e12
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00409e15 @ 00409e15 ==== 
 * signature: undefined FUN_00409e15(void)
 * body: 00409e15-00409e19
 */

void FUN_00409e15(void)

{
  return;
}



/* ==== FUN_00409ebc @ 00409ebc ==== 
 * signature: undefined __register FUN_00409ebc(void)
 * body: 00409ebc-00409f61
 */

void FUN_00409ebc(void)

{
  DWORD DVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffcc;
  DWORD *pDVar3;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  byte *local_1c;
  undefined4 *local_18;
  DWORD local_14;
  undefined1 local_10;
  undefined4 *local_c;
  undefined1 local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_18 = (undefined4 *)0x0;
  local_1c = (byte *)0x0;
  pcStack_28 = thunk_FUN_00402e18;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_2c;
  DVar1 = GetLastError();
  if (DVar1 == 0) {
    FUN_00404738((undefined4 *)PTR_PTR_00410378,(int *)&local_18);
    piVar2 = FUN_00408f0c((int *)&DAT_004062a8,'\x01',local_18);
  }
  else {
    local_10 = 0;
    local_14 = DVar1;
    FUN_004087b0(DVar1,(int *)&local_18);
    local_c = local_18;
    local_8 = 0xb;
    pDVar3 = &local_14;
    in_stack_ffffffcc = 1;
    FUN_00404738((undefined4 *)PTR_PTR_00410324,(int *)&local_1c);
    piVar2 = (int *)FUN_00408f48((int)&DAT_004062a8,'\x01',local_1c,in_stack_ffffffcc,pDVar3);
  }
  piVar2[3] = DVar1;
  FUN_00402e50(piVar2);
  *in_FS_OFFSET = in_stack_ffffffcc;
  pcStack_2c = FUN_00409f69;
  FUN_0040337c((int *)&local_1c,2);
  return;
}



/* ==== thunk_FUN_00402e18 @ 00409f62 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 00409f62-00409f66
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_00409f69 @ 00409f69 ==== 
 * signature: undefined FUN_00409f69(void)
 * body: 00409f69-00409f6d
 */

void FUN_00409f69(void)

{
  return;
}



/* ==== FUN_00409f70 @ 00409f70 ==== 
 * signature: int __register FUN_00409f70(int param_1)
 * body: 00409f70-00409f7f
 */

int FUN_00409f70(int param_1)

{
  if (param_1 == 0) {
    FUN_00409ebc();
  }
  return param_1;
}



/* ==== FUN_00409f80 @ 00409f80 ==== 
 * signature: undefined __register FUN_00409f80(void)
 * body: 00409f80-00409f9e
 */

void FUN_00409f80(void)

{
  undefined4 *puVar1;
  
  while (puVar1 = DAT_004102d0, DAT_004102d0 != (undefined4 *)0x0) {
    DAT_004102d0 = (undefined4 *)*DAT_004102d0;
    FUN_00402570((int)puVar1);
  }
  return;
}



/* ==== FUN_00409fa0 @ 00409fa0 ==== 
 * signature: undefined __register FUN_00409fa0(void)
 * body: 00409fa0-00409fd5
 */

void FUN_00409fa0(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("kernel32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00410120 = GetProcAddress(hModule,"GetDiskFreeSpaceExA");
  }
  if (DAT_00410120 == (FARPROC)0x0) {
    DAT_00410120 = (code *)0x4066d8;
  }
  return;
}



/* ==== FUN_00409ffc @ 00409ffc ==== 
 * signature: int * __register FUN_00409ffc(int * param_1, char param_2, undefined4 param_3)
 * body: 00409ffc-0040a061
 */

int * FUN_00409ffc(int *param_1,char param_2,undefined4 param_3)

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
    param_1 = (int *)FUN_00402aa4((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00402974(param_1,'\0',param_3);
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,-1,-1,(LPCSTR)0x0);
  param_1[7] = (int)pvVar1;
  FUN_00404328(param_1 + 10,(int)&DAT_004062c4,1);
  if (cVar2 != '\0') {
    FUN_00402afc(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}



/* ==== TMultiReadExclusiveWriteSynchronizer.Destroy @ 0040a064 ==== 
 * signature: undefined TMultiReadExclusiveWriteSynchronizer.Destroy(void)
 * body: 0040a064-0040a0a1
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TMultiReadExclusiveWriteSynchronizer_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00402b04(param_1,param_2);
  FUN_0040a0e0((int)piVar1);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  CloseHandle((HANDLE)piVar1[7]);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 1));
  if ('\0' < (char)extraout_DL) {
    FUN_00402af4(piVar1);
  }
  return;
}



/* ==== FUN_0040a0a4 @ 0040a0a4 ==== 
 * signature: bool __register FUN_0040a0a4(int param_1)
 * body: 0040a0a4-0040a0dc
 */

bool FUN_0040a0a4(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  bVar2 = false;
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar3 = FUN_00404174(*(int *)(param_1 + 0x28));
    for (iVar4 = 0;
        (iVar4 < iVar3 &&
        ((iVar1 = *(int *)(*(int *)(param_1 + 0x28) + iVar4 * 8), iVar1 == 0 ||
         (iVar1 == *(int *)(param_1 + 0x2c))))); iVar4 = iVar4 + 1) {
    }
    bVar2 = iVar3 <= iVar4;
  }
  return bVar2;
}



/* ==== FUN_0040a0e0 @ 0040a0e0 ==== 
 * signature: undefined __register FUN_0040a0e0(int param_1)
 * body: 0040a0e0-0040a128
 */

void FUN_0040a0e0(int param_1)

{
  bool bVar1;
  DWORD DVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  if (*(char *)(param_1 + 0x34) == '\0') {
    DVar2 = GetCurrentThreadId();
    *(DWORD *)(param_1 + 0x2c) = DVar2;
    bVar1 = FUN_0040a0a4(param_1);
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



/* ==== FUN_0040a40e @ 0040a40e ==== 
 * signature: int __register FUN_0040a40e(undefined1 * param_1, undefined4 param_2, char param_3, undefined4 param_4, int param_5, byte param_6)
 * body: 0040a40e-0040a4a7
 */

int FUN_0040a40e(undefined1 *param_1,undefined4 param_2,char param_3,undefined4 param_4,int param_5,
                byte param_6)

{
  int iVar1;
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
  FUN_0040a9aa(local_20,param_2,param_3);
  puVar4 = local_8;
  if (local_20[0] - 0x7fff < 2) {
    puVar3 = &DAT_0040a408 + (local_20[0] - 0x7fff) * 3;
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
    (*(code *)(&PTR_FUN_0040a4a8)[uVar2])();
  }
  return (int)puVar4 - (int)local_8;
}



/* ==== FUN_0040a4bc @ 0040a4bc ==== 
 * signature: char __register FUN_0040a4bc(void)
 * body: 0040a4bc-0040a4c4
 */

char FUN_0040a4bc(void)

{
  char cVar1;
  char *unaff_ESI;
  
  cVar1 = *unaff_ESI;
  if (cVar1 == '\0') {
    cVar1 = '0';
  }
  return cVar1;
}



/* ==== FUN_0040a4c5 @ 0040a4c5 ==== 
 * signature: undefined __register FUN_0040a4c5(void)
 * body: 0040a4c5-0040a4ce
 */

void FUN_0040a4c5(void)

{
  int unaff_EBP;
  undefined1 *unaff_EDI;
  
  if (*(char *)(unaff_EBP + -0x1a) != '\0') {
    *unaff_EDI = 0x2d;
  }
  return;
}



/* ==== FUN_0040a4cf @ 0040a4cf ==== 
 * signature: undefined FUN_0040a4cf(void)
 * body: 0040a4cf-0040a530
 */

/* WARNING: Removing unreachable block (ram,0x0040a57c) */

uint FUN_0040a4cf(void)

{
  char cVar1;
  ulonglong uVar2;
  bool bVar3;
  undefined3 extraout_var;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int unaff_EBP;
  char *unaff_ESI;
  char *unaff_EDI;
  char *pcVar7;
  char *pcVar8;
  byte bVar9;
  uint uStack_4;
  
  bVar9 = 0;
  uStack_4 = 0x40a4d4;
  FUN_0040a4c5();
  iVar4 = (int)*(short *)(unaff_EBP + -0x1c);
  bVar3 = false;
  if ((*(int *)(unaff_EBP + 0xc) < iVar4) || (iVar4 < -3)) {
    iVar4 = 1;
    bVar3 = true;
LAB_0040a504:
    do {
      pcVar8 = unaff_ESI + (uint)bVar9 * -2 + 1;
      if (*unaff_ESI == '\0') {
        uVar5 = CONCAT31(extraout_var,0x30);
        pcVar7 = unaff_EDI;
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pcVar7 = '0';
          pcVar7 = pcVar7 + (uint)bVar9 * -2 + 1;
        }
        goto LAB_0040a526;
      }
      pcVar7 = unaff_EDI + (uint)bVar9 * -2 + 1;
      *unaff_EDI = *unaff_ESI;
      iVar4 = iVar4 + -1;
      unaff_ESI = pcVar8;
      unaff_EDI = pcVar7;
    } while (iVar4 != 0);
    unaff_ESI = pcVar8 + (uint)bVar9 * -2 + 1;
    cVar1 = *pcVar8;
    uVar5 = CONCAT31(extraout_var,cVar1);
    if (cVar1 == '\0') goto LAB_0040a526;
    uVar5 = CONCAT31(CONCAT21((short)((uint3)extraout_var >> 8),cVar1),DAT_004114ef);
    pcVar8 = pcVar7 + (uint)bVar9 * -4 + 2;
    *(short *)pcVar7 = (short)uVar5;
  }
  else {
    if (0 < iVar4) goto LAB_0040a504;
    *unaff_EDI = '0';
    if (*unaff_ESI == '\0') {
      return CONCAT31(extraout_var,0x30);
    }
    unaff_EDI[(uint)bVar9 * -2 + 1] = DAT_004114ef;
    uVar5 = CONCAT31(extraout_var,0x30);
    pcVar8 = unaff_EDI + (uint)bVar9 * -2 + 1 + (uint)bVar9 * -2 + 1;
    for (iVar4 = -iVar4; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pcVar8 = '0';
      pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
    }
  }
  while( true ) {
    cVar1 = *unaff_ESI;
    uVar5 = CONCAT31((int3)(uVar5 >> 8),cVar1);
    pcVar7 = pcVar8;
    if (cVar1 == '\0') break;
    *pcVar8 = cVar1;
    unaff_ESI = unaff_ESI + (uint)bVar9 * -2 + 1;
    pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
  }
LAB_0040a526:
  if (!bVar3) {
    return uVar5;
  }
  iVar4 = 0;
  cVar1 = *(char *)(unaff_EBP + -0x19);
  uVar5 = (int)*(short *)(unaff_EBP + -0x1c) - 1;
  pcVar8 = pcVar7 + (uint)bVar9 * -2 + 1;
  *pcVar7 = 'E';
  if (cVar1 == '\0') {
    uVar5 = 0;
  }
  else if ((int)uVar5 < 0) {
    uVar5 = -uVar5;
    *pcVar8 = '-';
    pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
  }
  puVar6 = &uStack_4;
  uStack_4 = uVar5;
  do {
    do {
      uVar2 = (ulonglong)uVar5;
      uVar5 = uVar5 / 10;
      *(char *)puVar6 = (char)(uVar2 % 10) + '0';
      puVar6 = (uint *)((int)puVar6 + 1);
      iVar4 = iVar4 + -1;
    } while (uVar5 != 0);
  } while (0 < iVar4);
  do {
    puVar6 = (uint *)((int)puVar6 + -1);
    *pcVar8 = *(char *)puVar6;
    pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
  } while (puVar6 != &uStack_4);
  return uStack_4;
}



/* ==== FUN_0040a531 @ 0040a531 ==== 
 * signature: undefined FUN_0040a531(void)
 * body: 0040a531-0040a5a3
 */

uint FUN_0040a531(void)

{
  ulonglong uVar1;
  char cVar2;
  int extraout_ECX;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int unaff_EBP;
  undefined2 *unaff_EDI;
  char *pcVar6;
  char *pcVar7;
  byte bVar8;
  uint uStack_4;
  
  bVar8 = 0;
  uStack_4 = 0x40a536;
  FUN_0040a4c5();
  uStack_4 = 0x40a53b;
  cVar2 = FUN_0040a4bc();
  *unaff_EDI = CONCAT11(DAT_004114ef,cVar2);
  pcVar7 = (char *)(unaff_EDI + (uint)bVar8 * -2 + 1);
  do {
    uStack_4 = 0x40a54c;
    cVar2 = FUN_0040a4bc();
    pcVar6 = pcVar7 + (uint)bVar8 * -2 + 1;
    *pcVar7 = cVar2;
    pcVar7 = pcVar6;
  } while (extraout_ECX != 1);
  uVar3 = *(uint *)(unaff_EBP + 8);
  if (3 < uVar3) {
    uVar3 = 0;
  }
  cVar2 = *(char *)(unaff_EBP + -0x19);
  uVar4 = (int)*(short *)(unaff_EBP + -0x1c) - 1;
  *pcVar6 = 'E';
  if (cVar2 == '\0') {
    uVar4 = 0;
  }
  else if ((int)uVar4 < 0) {
    cVar2 = '-';
    uVar4 = -uVar4;
    goto LAB_0040a57e;
  }
  cVar2 = '+';
LAB_0040a57e:
  pcVar6[(uint)bVar8 * -2 + 1] = cVar2;
  puVar5 = &uStack_4;
  uStack_4 = uVar4;
  do {
    do {
      uVar1 = (ulonglong)uVar4;
      uVar4 = uVar4 / 10;
      *(char *)puVar5 = (char)(uVar1 % 10) + '0';
      puVar5 = (uint *)((int)puVar5 + 1);
      uVar3 = uVar3 - 1;
    } while (uVar4 != 0);
    pcVar7 = pcVar6 + (uint)bVar8 * -2 + 1 + (uint)bVar8 * -2 + 1;
  } while (0 < (int)uVar3);
  do {
    puVar5 = (uint *)((int)puVar5 + -1);
    *pcVar7 = *(char *)puVar5;
    pcVar7 = pcVar7 + (uint)bVar8 * -2 + 1;
  } while (puVar5 != &uStack_4);
  return uStack_4;
}



/* ==== FUN_0040a5a4 @ 0040a5a4 ==== 
 * signature: undefined FUN_0040a5a4(void)
 * body: 0040a5a4-0040a5a8
 */

void FUN_0040a5a4(void)

{
  char cVar1;
  int iVar2;
  int extraout_ECX;
  uint uVar3;
  uint extraout_EDX;
  int extraout_EDX_00;
  int iVar4;
  int unaff_EBP;
  char *unaff_EDI;
  char *pcVar5;
  byte bVar6;
  
  bVar6 = 0;
  FUN_0040a4c5();
  uVar3 = *(uint *)(unaff_EBP + 8);
  if (0x11 < uVar3) {
    uVar3 = 0x12;
  }
  iVar2 = (int)*(short *)(unaff_EBP + -0x1c);
  if (iVar2 < 1) {
    pcVar5 = unaff_EDI + (uint)bVar6 * -2 + 1;
    *unaff_EDI = '0';
  }
  else {
    iVar4 = 0;
    if (*(char *)(unaff_EBP + 0x10) != '\x02') {
      iVar4 = (byte)((ushort)(*(short *)(unaff_EBP + -0x1c) - 1U) % 3) + 1;
    }
    while( true ) {
      cVar1 = FUN_0040a4bc();
      pcVar5 = unaff_EDI + (uint)bVar6 * -2 + 1;
      *unaff_EDI = cVar1;
      iVar2 = 0;
      uVar3 = extraout_EDX;
      if (extraout_ECX == 1) break;
      iVar4 = iVar4 + -1;
      unaff_EDI = pcVar5;
      if (iVar4 == 0) {
        unaff_EDI = pcVar5 + (uint)bVar6 * -2 + 1;
        *pcVar5 = DAT_004114ee;
        iVar4 = 3;
      }
    }
  }
  if (uVar3 != 0) {
    *pcVar5 = DAT_004114ef;
    pcVar5 = pcVar5 + (uint)bVar6 * -2 + 1;
    for (; iVar2 != 0; iVar2 = iVar2 + 1) {
      *pcVar5 = '0';
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) {
        return;
      }
      pcVar5 = pcVar5 + (uint)bVar6 * -2 + 1;
    }
    do {
      cVar1 = FUN_0040a4bc();
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + (uint)bVar6 * -2 + 1;
    } while (extraout_EDX_00 != 1);
  }
  return;
}



/* ==== FUN_0040a5a9 @ 0040a5a9 ==== 
 * signature: undefined __register FUN_0040a5a9(void)
 * body: 0040a5a9-0040a609
 */

void FUN_0040a5a9(void)

{
  char cVar1;
  int iVar2;
  int extraout_ECX;
  uint uVar3;
  uint extraout_EDX;
  int extraout_EDX_00;
  int iVar4;
  int unaff_EBP;
  char *unaff_EDI;
  char *pcVar5;
  byte bVar6;
  
  bVar6 = 0;
  uVar3 = *(uint *)(unaff_EBP + 8);
  if (0x11 < uVar3) {
    uVar3 = 0x12;
  }
  iVar2 = (int)*(short *)(unaff_EBP + -0x1c);
  if (iVar2 < 1) {
    pcVar5 = unaff_EDI + 1;
    *unaff_EDI = '0';
  }
  else {
    iVar4 = 0;
    if (*(char *)(unaff_EBP + 0x10) != '\x02') {
      iVar4 = (byte)((ushort)(*(short *)(unaff_EBP + -0x1c) - 1U) % 3) + 1;
    }
    while( true ) {
      cVar1 = FUN_0040a4bc();
      pcVar5 = unaff_EDI + (uint)bVar6 * -2 + 1;
      *unaff_EDI = cVar1;
      iVar2 = 0;
      uVar3 = extraout_EDX;
      if (extraout_ECX == 1) break;
      iVar4 = iVar4 + -1;
      unaff_EDI = pcVar5;
      if (iVar4 == 0) {
        unaff_EDI = pcVar5 + (uint)bVar6 * -2 + 1;
        *pcVar5 = DAT_004114ee;
        iVar4 = 3;
      }
    }
  }
  if (uVar3 != 0) {
    *pcVar5 = DAT_004114ef;
    pcVar5 = pcVar5 + (uint)bVar6 * -2 + 1;
    for (; iVar2 != 0; iVar2 = iVar2 + 1) {
      *pcVar5 = '0';
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) {
        return;
      }
      pcVar5 = pcVar5 + (uint)bVar6 * -2 + 1;
    }
    do {
      cVar1 = FUN_0040a4bc();
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + (uint)bVar6 * -2 + 1;
    } while (extraout_EDX_00 != 1);
  }
  return;
}



/* ==== FUN_0040a60a @ 0040a60a ==== 
 * signature: undefined FUN_0040a60a(void)
 * body: 0040a60a-0040a660
 */

void FUN_0040a60a(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  char *pcVar5;
  int unaff_EBP;
  char *unaff_EDI;
  byte bVar6;
  
  bVar6 = 0;
  uVar2 = 3;
  bVar4 = DAT_004114ec;
  if (*(char *)(unaff_EBP + -0x1a) != '\0') {
    uVar2 = 0x40f;
    bVar4 = DAT_004114ed;
  }
  if ((byte)uVar2 < bVar4) {
    bVar4 = (byte)uVar2;
  }
  pcVar5 = &UNK_0040a673 + (uint)(byte)(bVar4 + (char)((ushort)uVar2 >> 8)) * 5;
  iVar3 = 5;
  do {
    cVar1 = *pcVar5;
    if (cVar1 == '@') {
      return;
    }
    if (cVar1 == '$') {
      FUN_0040a661();
    }
    else if (cVar1 == '*') {
      FUN_0040a5a9();
    }
    else {
      *unaff_EDI = cVar1;
      unaff_EDI = unaff_EDI + (uint)bVar6 * -2 + 1;
    }
    pcVar5 = pcVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



/* ==== FUN_0040a661 @ 0040a661 ==== 
 * signature: undefined __register FUN_0040a661(void)
 * body: 0040a661-0040a672
 */

void FUN_0040a661(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *unaff_EDI;
  
  if (DAT_004114e8 != (undefined1 *)0x0) {
    puVar2 = DAT_004114e8;
    for (iVar1 = *(int *)(DAT_004114e8 + -4); iVar1 != 0; iVar1 = iVar1 + -1) {
      *unaff_EDI = *puVar2;
      puVar2 = puVar2 + 1;
      unaff_EDI = unaff_EDI + 1;
    }
  }
  return;
}



/* ==== FUN_0040a9aa @ 0040a9aa ==== 
 * signature: undefined __register FUN_0040a9aa(undefined4 param_1, undefined4 param_2, char param_3)
 * body: 0040a9aa-0040a9d0
 */

void FUN_0040a9aa(undefined4 param_1,undefined4 param_2,char param_3)

{
  if (param_3 == '\0') {
    FUN_0040a9d1();
  }
  else {
    FUN_0040aaca();
  }
  return;
}



/* ==== FUN_0040a9d1 @ 0040a9d1 ==== 
 * signature: undefined __register FUN_0040a9d1(void)
 * body: 0040a9d1-0040aac9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a9d1(void)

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
LAB_0040a9ee:
    uVar6 = 0;
  }
  else {
    if (uVar5 != 0x7fff) {
      fVar11 = *unaff_ESI;
      *(int *)(unaff_EBP + -8) = ((int)((uVar5 - 0x3fff) * 0x4d10) >> 0x10) + 1;
      fVar11 = ABS(fVar11);
      FUN_00404c74(0x12 - *(int *)(unaff_EBP + -8));
      fVar11 = ROUND(fVar11);
      *(ushort *)(unaff_EBP + -4) =
           (ushort)(_DAT_0040a3fc < fVar11) << 8 | (ushort)(NAN(_DAT_0040a3fc) || NAN(fVar11)) << 10
           | (ushort)(_DAT_0040a3fc == fVar11) << 0xe;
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
        goto LAB_0040a9ee;
      }
      if (*(uint *)(unaff_EBP + 0xc) <= uVar5) {
        uVar5 = *(uint *)(unaff_EBP + 0xc);
      }
      if (uVar5 < 0x12) {
        if (*(byte *)((int)unaff_EBX + uVar5 + 3) < 0x35) goto LAB_0040aaa5;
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
LAB_0040aaa5:
        do {
          *(undefined1 *)((int)unaff_EBX + uVar5 + 3) = 0;
          if ((int)(uVar5 - 1) < 0) {
            bVar10 = 0;
            goto LAB_0040aab8;
          }
          iVar7 = uVar5 + 2;
          uVar5 = uVar5 - 1;
        } while (*(char *)((int)unaff_EBX + iVar7) == '0');
      }
      bVar10 = (byte)((ushort)*(undefined2 *)((int)unaff_ESI + 8) >> 8);
LAB_0040aab8:
      uVar4 = (undefined2)*(undefined4 *)(unaff_EBP + -8);
      goto LAB_0040aabb;
    }
    if (*(short *)((int)unaff_ESI + 6) != -0x8000) {
      uVar5 = 0x8000;
      goto LAB_0040a9ee;
    }
  }
  bVar10 = (byte)(uVar6 >> 8);
  uVar4 = (undefined2)uVar5;
  *(undefined1 *)((int)unaff_EBX + 3) = 0;
LAB_0040aabb:
  *unaff_EBX = uVar4;
  *(byte *)(unaff_EBX + 1) = bVar10 >> 7;
  return;
}



/* ==== FUN_0040aaca @ 0040aaca ==== 
 * signature: undefined __register FUN_0040aaca(void)
 * body: 0040aaca-0040ab9a
 */

void FUN_0040aaca(void)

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
      fVar15 = fVar15 / (float10)(int)(&DAT_0040a3e8)[4 - iVar11];
    }
    Var1 = to_bcd(fVar15);
    *(unkbyte10 *)(unaff_EBP + -0x1a) = Var1;
    psVar12 = (short *)((int)unaff_EBX + 3);
    if (iVar8 != 0) {
      psVar13 = unaff_EBX + 2;
      *(char *)psVar12 = (char)iVar8 + '0';
      iVar8 = 9;
      goto LAB_0040ab5e;
    }
    iVar8 = 9;
    do {
      bVar9 = *(byte *)(unaff_EBP + -0x1b + iVar8);
      bVar5 = bVar9 >> 4;
      psVar13 = psVar12;
      if (bVar5 != 0) goto LAB_0040ab67;
      if ((bVar9 & 0xf) != 0) goto LAB_0040ab6e;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  sVar6 = 0;
  bVar9 = 0;
  *(undefined1 *)((int)unaff_EBX + 3) = 0;
LAB_0040ab94:
  *unaff_EBX = sVar6;
  *(byte *)(unaff_EBX + 1) = bVar9;
  return;
LAB_0040ab6e:
  while( true ) {
    psVar13 = (short *)((int)psVar12 + 1);
    *(byte *)psVar12 = (bVar9 & 0xf) + 0x30;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) break;
LAB_0040ab5e:
    bVar9 = *(byte *)(unaff_EBP + -0x1b + iVar8);
    bVar5 = bVar9 >> 4;
LAB_0040ab67:
    psVar12 = (short *)((int)psVar13 + 1);
    *(byte *)psVar13 = bVar5 + 0x30;
  }
  sVar6 = (short)psVar13 - ((short)unaff_EBX + 3 + (short)iVar11);
  do {
    *(char *)psVar13 = '\0';
    psVar13 = (short *)((int)psVar13 + -1);
  } while (*(char *)psVar13 == '0');
  bVar9 = (byte)(unaff_ESI[1] >> 0x1f);
  goto LAB_0040ab94;
}



/* ==== FUN_0040ab9b @ 0040ab9b ==== 
 * signature: undefined4 __register FUN_0040ab9b(byte * param_1, float10 * param_2, char param_3)
 * body: 0040ab9b-0040ac45
 */

undefined4 FUN_0040ab9b(byte *param_1,float10 *param_2,char param_3)

{
  byte bVar1;
  int iVar2;
  undefined2 extraout_var;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar3;
  int extraout_EDX;
  ushort in_FPUStatusWord;
  ushort uVar4;
  float10 fVar5;
  
  uVar4 = (in_FPUStatusWord >> 8 & 0x7f) << 8;
  fVar5 = (float10)0;
  FUN_0040ac46();
  bVar1 = *param_1;
  if ((bVar1 == 0x2b) || (bVar1 == 0x2d)) {
    param_1 = param_1 + 1;
  }
  FUN_0040ac51();
  pbVar3 = extraout_ECX;
  if (*param_1 == DAT_004114ef) {
    param_1 = param_1 + 1;
    FUN_0040ac51();
    pbVar3 = extraout_ECX_00;
  }
  if (pbVar3 != param_1) {
    if ((*param_1 & 0xdf) == 0x45) {
      param_1 = param_1 + 1;
      FUN_0040ac6d();
    }
    FUN_0040ac46();
    if (*param_1 == 0) {
      iVar2 = extraout_EDX;
      if (param_3 == '\x01') {
        iVar2 = extraout_EDX + 4;
      }
      FUN_00404c74(iVar2);
      if (bVar1 == 0x2d) {
        fVar5 = -fVar5;
      }
      if (param_3 == '\0') {
        *param_2 = fVar5;
      }
      else {
        *(longlong *)param_2 = (longlong)ROUND(fVar5);
      }
      if ((uVar4 & 9) == 0) {
        return CONCAT31((int3)(CONCAT22(extraout_var,uVar4) >> 8),1);
      }
    }
  }
  return 0;
}



/* ==== FUN_0040ac46 @ 0040ac46 ==== 
 * signature: undefined __register FUN_0040ac46(void)
 * body: 0040ac46-0040ac50
 */

void FUN_0040ac46(void)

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



/* ==== FUN_0040ac51 @ 0040ac51 ==== 
 * signature: undefined __register FUN_0040ac51(void)
 * body: 0040ac51-0040ac6c
 */

void FUN_0040ac51(void)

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



/* ==== FUN_0040ac6d @ 0040ac6d ==== 
 * signature: undefined __register FUN_0040ac6d(void)
 * body: 0040ac6d-0040ac9b
 */

void FUN_0040ac6d(void)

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



/* ==== unit_004_finalization @ 0040ac9c ==== 
 * signature: undefined __register unit_004_finalization(void)
 * body: 0040ac9c-0040addc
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
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_004115f0 = _DAT_004115f0 + 1;
  if (_DAT_004115f0 == 0) {
    FUN_00409f80();
    FUN_00409628();
    FUN_0040397c((VARIANTARG *)&PTR_DAT_00410228,"\x0e\nTExceptRec\b",0x15);
    FUN_0040397c((VARIANTARG *)&DAT_004101f0,"\x0e\tTErrorRec\b",7);
    FUN_0040397c((VARIANTARG *)&DAT_00410144,"\n\x06StringX\x10@",2);
    FUN_00403358((int *)&PTR_DAT_0041011c);
    FUN_0040397c((VARIANTARG *)&DAT_004115b4,"\n\x06StringX\x10@",7);
    FUN_0040397c((VARIANTARG *)&DAT_0041158c,"\n\x06StringX\x10@",7);
    FUN_0040397c((VARIANTARG *)&DAT_00411570,"\n\x06StringX\x10@",7);
    FUN_0040397c((VARIANTARG *)&DAT_00411540,"\n\x06StringX\x10@",0xc);
    FUN_0040397c((VARIANTARG *)&DAT_00411510,"\n\x06StringX\x10@",0xc);
    FUN_00403358(&DAT_0041150c);
    FUN_00403358(&DAT_00411508);
    FUN_00403358(&DAT_00411504);
    FUN_00403358(&DAT_00411500);
    FUN_00403358(&DAT_004114f8);
    FUN_00403358(&DAT_004114f4);
    FUN_00403358(&DAT_004114e8);
    FUN_00403358((int *)&DAT_004100c4);
    FUN_00403358((int *)&DAT_004100b0);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040addd ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040addd-0040ade1
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040ade4 @ 0040ade4 ==== 
 * signature: undefined FUN_0040ade4(void)
 * body: 0040ade4-0040ade5
 */

void FUN_0040ade4(void)

{
  return;
}



/* ==== unit_004_initialization @ 0040ade8 ==== 
 * signature: undefined unit_004_initialization(void)
 * body: 0040ade8-0040ae50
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
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar1 = _DAT_004115f0 == 0;
  _DAT_004115f0 = _DAT_004115f0 + -1;
  if (bVar1) {
    FUN_00403168((int *)&DAT_0040a12c);
    FUN_00403184((int *)&DAT_0040a220);
    if (*PTR_DAT_0041044c != '\0') {
      FUN_004033ac((int *)&PTR_DAT_0041011c,(undefined4 *)&DAT_0040ae64);
    }
    FUN_00409564();
    FUN_00409b48();
    FUN_00409694();
    FUN_00409fa0();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040ae51 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040ae51-0040ae55
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040ae58 @ 0040ae58 ==== 
 * signature: undefined FUN_0040ae58(void)
 * body: 0040ae58-0040ae59
 */

void FUN_0040ae58(void)

{
  return;
}



/* ==== SHELL32.DLL::ShellExecuteA @ 0040ae68 ==== 
 * signature: HINSTANCE __stdcall ShellExecuteA(HWND hwnd, LPCSTR lpOperation, LPCSTR lpFile, LPCSTR lpParameters, LPCSTR lpDirectory, INT nShowCmd)
 * body: 0040ae68-0040ae6d
 * thunk to: SHELL32.DLL::ShellExecuteA
 */

HINSTANCE __stdcall
ShellExecuteA(HWND hwnd,LPCSTR lpOperation,LPCSTR lpFile,LPCSTR lpParameters,LPCSTR lpDirectory,
             INT nShowCmd)

{
  HINSTANCE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040ae68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = ShellExecuteA(hwnd,lpOperation,lpFile,lpParameters,lpDirectory,nShowCmd);
  return pHVar1;
}



/* ==== unit_005_finalization @ 0040ae70 ==== 
 * signature: undefined unit_005_finalization(void)
 * body: 0040ae70-0040ae94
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
  _DAT_004115fc = _DAT_004115fc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040ae95 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040ae95-0040ae99
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040ae9c @ 0040ae9c ==== 
 * signature: undefined FUN_0040ae9c(void)
 * body: 0040ae9c-0040ae9d
 */

void FUN_0040ae9c(void)

{
  return;
}



/* ==== unit_005_initialization @ 0040aea0 ==== 
 * signature: undefined unit_005_initialization(void)
 * body: 0040aea0-0040aea7
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_005_initialization(void)

{
  _DAT_004115fc = _DAT_004115fc + -1;
  return;
}



/* ==== unit_006_finalization @ 0040aea8 ==== 
 * signature: undefined unit_006_finalization(void)
 * body: 0040aea8-0040aecc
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
  _DAT_00411600 = _DAT_00411600 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040aecd ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040aecd-0040aed1
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040aed4 @ 0040aed4 ==== 
 * signature: undefined FUN_0040aed4(void)
 * body: 0040aed4-0040aed5
 */

void FUN_0040aed4(void)

{
  return;
}



/* ==== unit_006_initialization @ 0040aed8 ==== 
 * signature: undefined unit_006_initialization(void)
 * body: 0040aed8-0040aedf
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_006_initialization(void)

{
  _DAT_00411600 = _DAT_00411600 + -1;
  return;
}



/* ==== unit_007_finalization @ 0040aee0 ==== 
 * signature: undefined unit_007_finalization(void)
 * body: 0040aee0-0040af04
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
  _DAT_00411604 = _DAT_00411604 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040af05 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040af05-0040af09
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040af0c @ 0040af0c ==== 
 * signature: undefined FUN_0040af0c(void)
 * body: 0040af0c-0040af0d
 */

void FUN_0040af0c(void)

{
  return;
}



/* ==== unit_007_initialization @ 0040af10 ==== 
 * signature: undefined unit_007_initialization(void)
 * body: 0040af10-0040af17
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_007_initialization(void)

{
  _DAT_00411604 = _DAT_00411604 + -1;
  return;
}



/* ==== FUN_0040af80 @ 0040af80 ==== 
 * signature: undefined FUN_0040af80(void)
 * body: 0040af80-0040afac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040af80(undefined4 param_1,char param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  *(char *)(param_3 + 0x55000100) = *(char *)(param_3 + 0x55000100) + param_2;
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_00411608 = _DAT_00411608 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040afad ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040afad-0040afb1
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040afb4 @ 0040afb4 ==== 
 * signature: undefined FUN_0040afb4(void)
 * body: 0040afb4-0040afb5
 */

void FUN_0040afb4(void)

{
  return;
}



/* ==== unit_009_initialization @ 0040afb8 ==== 
 * signature: undefined unit_009_initialization(void)
 * body: 0040afb8-0040afbf
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_009_initialization(void)

{
  _DAT_00411608 = _DAT_00411608 + -1;
  return;
}



/* ==== unit_008_finalization @ 0040afec ==== 
 * signature: undefined unit_008_finalization(void)
 * body: 0040afec-0040b031
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_008_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0041160c = _DAT_0041160c + 1;
  if (_DAT_0041160c == 0) {
    FUN_00403358((int *)&PTR_DAT_004102dc);
    FUN_0040397c((VARIANTARG *)&PTR_s_False_004102d4,"\n\x06StringX\x10@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040b032 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040b032-0040b036
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040b039 @ 0040b039 ==== 
 * signature: undefined FUN_0040b039(void)
 * body: 0040b039-0040b03a
 */

void FUN_0040b039(void)

{
  return;
}



/* ==== unit_008_initialization @ 0040b03c ==== 
 * signature: undefined unit_008_initialization(void)
 * body: 0040b03c-0040b043
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_008_initialization(void)

{
  _DAT_0041160c = _DAT_0041160c + -1;
  return;
}



/* ==== FUN_0040b7b1 @ 0040b7b1 ==== 
 * signature: undefined FUN_0040b7b1(void)
 * body: 0040b7b1-0040b7da
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0040b7b1(char *param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 unaff_EBX;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  ushort in_SS;
  undefined4 *in_FS_OFFSET;
  
  pcVar6 = (char *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(0x40,(char)unaff_EBX));
  *param_1 = *param_1 + (char)param_3;
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EDI + unaff_ESI) = *(char *)(unaff_EDI + unaff_ESI) + (char)((uint)param_1 >> 8);
  param_1[0x2b] = param_1[0x2b] + (char)((uint)param_3 >> 8);
  pcVar1 = (char *)(param_2 + 0x40 + unaff_EBP);
  cVar5 = (char)((uint)param_2 >> 8);
  *pcVar1 = *pcVar1 + cVar5;
  param_1[0x2c] = param_1[0x2c] + '@';
  pcVar1 = (char *)(param_2 + 0x40 + unaff_EBP);
  *pcVar1 = *pcVar1 + '@';
  param_1[0x2d] = param_1[0x2d] + cVar5;
  piVar3 = (int *)(param_1 + 4);
  *(char *)piVar3 = (char)*piVar3 + '@';
  *piVar3 = *piVar3 - (int)piVar3;
  *piVar3 = *piVar3 - (int)piVar3;
  uVar8 = (uint)in_SS;
  param_1[-0x28] = param_1[-0x28] + cVar5;
  param_1 = param_1 + 6;
  pcVar6[param_2 * 8 + 0x40] = pcVar6[param_2 * 8 + 0x40] + (char)param_1;
  pcVar6[param_2 * 8 + 0x40] = pcVar6[param_2 * 8 + 0x40] + (char)param_2;
  pcVar6[param_2 * 8 + 0x40] = pcVar6[param_2 * 8 + 0x40] + (char)((uint)param_1 >> 8);
  *pcVar6 = *pcVar6 + (char)param_3;
  *(uint *)(uVar8 - 4) = uVar8;
  iVar7 = *(int *)(unaff_EBP + 0x53);
  uVar4 = in((short)param_2);
  *unaff_EDI = uVar4;
  *(int *)(uVar8 - 8) = iVar7 * 0x61657274;
  *(char **)(uVar8 - 0x28) = pcVar6;
  *(int *)(uVar8 - 0x2c) = unaff_ESI + 1;
  *(undefined4 **)(uVar8 - 0x30) = unaff_EDI + 1;
  iVar7 = DAT_00411618;
  *(undefined4 *)(uVar8 - 0x34) = 0x40b80d;
  piVar3 = (int *)FUN_0040bc28(iVar7);
  *(uint *)(uVar8 - 0x34) = uVar8 - 8;
  *(code **)(uVar8 - 0x38) = thunk_FUN_00402e18;
  *(undefined4 *)(uVar8 - 0x3c) = *in_FS_OFFSET;
  *in_FS_OFFSET = uVar8 - 0x3c;
  iVar7 = piVar3[2] + -1;
  if (-1 < iVar7) {
    do {
      *(undefined4 *)(uVar8 - 0x40) = 0x1c;
      *(uint *)(uVar8 - 0x44) = uVar8 - 0x24;
      *(undefined4 *)(uVar8 - 0x48) = 0x40b835;
      uVar4 = FUN_0040b9c0(piVar3,iVar7);
      *(undefined4 *)(uVar8 - 0x48) = uVar4;
      *(undefined4 *)(uVar8 - 0x4c) = 0x40b83b;
      VirtualQuery(*(LPCVOID *)(uVar8 - 0x48),*(PMEMORY_BASIC_INFORMATION *)(uVar8 - 0x44),
                   *(SIZE_T *)(uVar8 - 0x40));
      if ((param_1 == (char *)0x0) || (param_1 == *(char **)(uVar8 - 0x20))) {
        *(undefined4 *)(uVar8 - 0x40) = 0x40b84d;
        FUN_0040b904(piVar3,iVar7);
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != -1);
  }
  pcVar2 = *(code **)(*DAT_0041161c + 0x14);
  puVar9 = (undefined4 *)(uVar8 - 0x40);
  *(undefined4 *)(uVar8 - 0x40) = 0x40b85d;
  iVar7 = (*pcVar2)();
  iVar7 = iVar7 + -1;
  if (-1 < iVar7) {
    do {
      *(undefined4 *)((int)puVar9 + -4) = 0x1c;
      *(uint *)((int)puVar9 + -8) = uVar8 - 0x24;
      piVar3 = DAT_0041161c;
      pcVar2 = *(code **)(*DAT_0041161c + 0x18);
      puVar10 = (undefined4 *)((int)puVar9 + -0xc);
      *(undefined4 *)((int)puVar9 + -0xc) = 0x40b877;
      uVar4 = (*pcVar2)(piVar3,iVar7);
      puVar10[-1] = uVar4;
      puVar10[-2] = 0x40b87d;
      VirtualQuery((LPCVOID)puVar10[-1],(PMEMORY_BASIC_INFORMATION)*puVar10,puVar10[1]);
      piVar3 = DAT_0041161c;
      puVar9 = puVar10 + 2;
      if ((param_1 == (char *)0x0) || (param_1 == *(char **)(uVar8 - 0x20))) {
        pcVar2 = *(code **)(*DAT_0041161c + 0x44);
        puVar9 = puVar10 + 1;
        puVar10[1] = 0x40b892;
        (*pcVar2)(piVar3,iVar7);
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != -1);
  }
  *in_FS_OFFSET = *puVar9;
  puVar9[2] = FUN_0040b8b7;
  iVar7 = DAT_00411618;
  puVar9[1] = 0x40b8af;
  FUN_0040bc3c(iVar7);
  return;
}



/* ==== FUN_0040b7dc @ 0040b7dc ==== 
 * signature: undefined FUN_0040b7dc(void)
 * body: 0040b7dc-0040b7f7
 */

void FUN_0040b7dc(char *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  char *pcVar3;
  int *piVar4;
  LPCVOID pvVar5;
  char cVar6;
  char *unaff_EBX;
  int iVar7;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  bool in_OF;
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
  
  pcVar3 = param_1;
  if (in_OF) {
    unaff_EBX = (char *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(0x40,(char)unaff_EBX));
    *param_1 = *param_1 + (char)param_3;
    *param_1 = *param_1 + (char)param_1;
    *(char *)(unaff_EDI + unaff_ESI) = *(char *)(unaff_EDI + unaff_ESI) + (char)((uint)param_1 >> 8)
    ;
    param_1[0x2b] = param_1[0x2b] + (char)((uint)param_3 >> 8);
    pcVar3 = (char *)(param_2 + 0x40 + unaff_EBP);
    cVar6 = (char)((uint)param_2 >> 8);
    *pcVar3 = *pcVar3 + cVar6;
    param_1[0x2c] = param_1[0x2c] + '@';
    pcVar3 = (char *)(param_2 + 0x40 + unaff_EBP);
    *pcVar3 = *pcVar3 + '@';
    param_1[0x2d] = param_1[0x2d] + cVar6;
    piVar4 = (int *)(param_1 + 4);
    *(char *)piVar4 = (char)*piVar4 + '@';
    *piVar4 = *piVar4 - (int)piVar4;
    *piVar4 = *piVar4 - (int)piVar4;
    pcVar3 = param_1 + 5;
    param_1[-0x28] = param_1[-0x28] + cVar6;
  }
  pcVar3 = pcVar3 + 1;
  unaff_EBX[param_2 * 8 + 0x40] = unaff_EBX[param_2 * 8 + 0x40] + (char)pcVar3;
  unaff_EBX[param_2 * 8 + 0x40] = unaff_EBX[param_2 * 8 + 0x40] + (char)param_2;
  unaff_EBX[param_2 * 8 + 0x40] = unaff_EBX[param_2 * 8 + 0x40] + (char)((uint)pcVar3 >> 8);
  *unaff_EBX = *unaff_EBX + (char)param_3;
  iStack_2c = unaff_ESI + 1;
  iStack_8 = *(int *)(unaff_EBP + 0x53) * 0x61657274;
  puStack_30 = unaff_EDI + 1;
  uVar1 = in((short)param_2);
  *unaff_EDI = uVar1;
  pcStack_34 = (code *)0x40b80d;
  pcStack_28 = unaff_EBX;
  piVar4 = (int *)FUN_0040bc28(DAT_00411618);
  pcStack_38 = thunk_FUN_00402e18;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  iVar7 = piVar4[2] + -1;
  pcStack_34 = (code *)&iStack_8;
  pcVar2 = (code *)&iStack_8;
  if (-1 < iVar7) {
    do {
      SVar9 = 0x1c;
      p_Var8 = &_Stack_24;
      pvVar5 = (LPCVOID)FUN_0040b9c0(piVar4,iVar7);
      VirtualQuery(pvVar5,p_Var8,SVar9);
      if ((pcVar3 == (char *)0x0) || (pcVar3 == _Stack_24.AllocationBase)) {
        FUN_0040b904(piVar4,iVar7);
      }
      iVar7 = iVar7 + -1;
      pcVar2 = pcStack_34;
    } while (iVar7 != -1);
  }
  pcStack_34 = pcVar2;
  iVar7 = (**(code **)(*DAT_0041161c + 0x14))();
  iVar7 = iVar7 + -1;
  if (-1 < iVar7) {
    do {
      SVar9 = 0x1c;
      p_Var8 = &_Stack_24;
      pvVar5 = (LPCVOID)(**(code **)(*DAT_0041161c + 0x18))(DAT_0041161c,iVar7);
      VirtualQuery(pvVar5,p_Var8,SVar9);
      if ((pcVar3 == (char *)0x0) || (pcVar3 == _Stack_24.AllocationBase)) {
        (**(code **)(*DAT_0041161c + 0x44))(DAT_0041161c,iVar7);
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != -1);
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0040b8b7;
  pcStack_38 = (code *)0x40b8af;
  FUN_0040bc3c(DAT_00411618);
  return;
}



/* ==== FUN_0040b7f8 @ 0040b7f8 ==== 
 * signature: undefined __register FUN_0040b7f8(PVOID param_1)
 * body: 0040b7f8-0040b8af
 */

void FUN_0040b7f8(PVOID param_1)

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
  
  pcStack_30 = (code *)0x40b80d;
  piVar2 = (int *)FUN_0040bc28(DAT_00411618);
  pcStack_34 = thunk_FUN_00402e18;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  iVar4 = piVar2[2] + -1;
  pcStack_30 = (code *)&stack0xfffffffc;
  pcVar1 = (code *)&stack0xfffffffc;
  if (-1 < iVar4) {
    do {
      SVar6 = 0x1c;
      p_Var5 = &local_20;
      pvVar3 = (LPCVOID)FUN_0040b9c0(piVar2,iVar4);
      VirtualQuery(pvVar3,p_Var5,SVar6);
      if ((param_1 == (PVOID)0x0) || (param_1 == local_20.AllocationBase)) {
        FUN_0040b904(piVar2,iVar4);
      }
      iVar4 = iVar4 + -1;
      pcVar1 = pcStack_30;
    } while (iVar4 != -1);
  }
  pcStack_30 = pcVar1;
  iVar4 = (**(code **)(*DAT_0041161c + 0x14))();
  iVar4 = iVar4 + -1;
  if (-1 < iVar4) {
    do {
      SVar6 = 0x1c;
      p_Var5 = &local_20;
      pvVar3 = (LPCVOID)(**(code **)(*DAT_0041161c + 0x18))(DAT_0041161c,iVar4);
      VirtualQuery(pvVar3,p_Var5,SVar6);
      if ((param_1 == (PVOID)0x0) || (param_1 == local_20.AllocationBase)) {
        (**(code **)(*DAT_0041161c + 0x44))(DAT_0041161c,iVar4);
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0040b8b7;
  pcStack_34 = (code *)0x40b8af;
  FUN_0040bc3c(DAT_00411618);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040b8b0 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040b8b0-0040b8b4
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040b8b7 @ 0040b8b7 ==== 
 * signature: undefined FUN_0040b8b7(void)
 * body: 0040b8b7-0040b8bd
 */

void FUN_0040b8b7(void)

{
  return;
}



/* ==== TList.Destroy @ 0040b8c0 ==== 
 * signature: undefined TList.Destroy(void)
 * body: 0040b8c0-0040b8e8
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  piVar1 = FUN_00402b04(param_1,param_2);
  FUN_00402a50(piVar1,extraout_EDX,extraout_ECX);
  if ('\0' < (char)extraout_EDX) {
    FUN_00402af4(piVar1);
  }
  return;
}



/* ==== TList.dyn_ffff @ 0040b8ec ==== 
 * signature: undefined TList.dyn_ffff(void)
 * body: 0040b8ec-0040b902
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TList_dyn_ffff(int *param_1)

{
  FUN_0040bacc(param_1,0);
  FUN_0040ba58(param_1,0);
  return;
}



/* ==== FUN_0040b904 @ 0040b904 ==== 
 * signature: undefined __register FUN_0040b904(int * param_1, int param_2)
 * body: 0040b904-0040b975
 */

void FUN_0040b904(int *param_1,int param_2)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 < 0) || (pcVar1 = (code *)&stack0xfffffffc, param_1[2] <= param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_0041043c,&local_8);
    (**(code **)(*param_1 + 4))(*param_1,local_8,param_2);
    pcVar1 = pcStack_14;
  }
  pcStack_14 = pcVar1;
  param_1[2] = param_1[2] + -1;
  if (param_2 < param_1[2]) {
    FUN_00402664((undefined4 *)(param_1[1] + 4 + param_2 * 4),
                 (undefined4 *)(param_1[1] + param_2 * 4),(param_1[2] - param_2) * 4);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040b97d;
  pcStack_18 = (code *)0x40b975;
  FUN_00403358(&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040b976 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040b976-0040b97a
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040b97d @ 0040b97d ==== 
 * signature: undefined FUN_0040b97d(void)
 * body: 0040b97d-0040b981
 */

void FUN_0040b97d(void)

{
  return;
}



/* ==== FUN_0040b984 @ 0040b984 ==== 
 * signature: undefined4 __register FUN_0040b984(void)
 * body: 0040b984-0040b987
 */

undefined4 FUN_0040b984(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 4);
}



/* ==== TList.vmt_004 @ 0040b988 ==== 
 * signature: undefined __register TList.vmt_004(undefined4 param_1, byte * param_2, undefined4 param_3)
 * body: 0040b988-0040b9b9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TList_vmt_004(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined1 local_c;
  
  FUN_0040b984();
  local_c = 0;
  local_10 = param_3;
  uVar1 = FUN_00408f48((int)&DAT_0040b2a8,'\x01',param_2,0,&local_10);
  FUN_00402e50(uVar1);
  return;
}



/* ==== FUN_0040b9c0 @ 0040b9c0 ==== 
 * signature: undefined __register FUN_0040b9c0(int * param_1, int param_2)
 * body: 0040b9c0-0040ba14
 */

void FUN_0040b9c0(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 < 0) || (param_1[2] <= param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_0041043c,&local_8);
    (**(code **)(*param_1 + 4))(*param_1,local_8,param_2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040ba1c;
  pcStack_18 = (code *)0x40ba14;
  FUN_00403358(&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040ba15 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040ba15-0040ba19
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040ba1c @ 0040ba1c ==== 
 * signature: undefined FUN_0040ba1c(void)
 * body: 0040ba1c-0040ba22
 */

void FUN_0040ba1c(void)

{
  return;
}



/* ==== TList.vmt_000 @ 0040ba24 ==== 
 * signature: undefined TList.vmt_000(void)
 * body: 0040ba24-0040ba54
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TList_vmt_000(int *param_1)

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
  FUN_0040ba58(param_1,iVar2 + iVar1);
  return;
}



/* ==== FUN_0040ba58 @ 0040ba58 ==== 
 * signature: undefined __register FUN_0040ba58(int * param_1, int param_2)
 * body: 0040ba58-0040babf
 */

void FUN_0040ba58(int *param_1,int param_2)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 < param_1[2]) || (pcVar1 = (code *)&stack0xfffffffc, 0x7ffffff < param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_004103f0,&local_8);
    (**(code **)(*param_1 + 4))(*param_1,local_8,param_2);
    pcVar1 = pcStack_14;
  }
  pcStack_14 = pcVar1;
  if (param_2 != param_1[3]) {
    FUN_00402588(param_1 + 1,param_2 << 2);
    param_1[3] = param_2;
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040bac7;
  pcStack_18 = (code *)0x40babf;
  FUN_00403358(&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040bac0 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040bac0-0040bac4
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040bac7 @ 0040bac7 ==== 
 * signature: undefined FUN_0040bac7(void)
 * body: 0040bac7-0040bacb
 */

void FUN_0040bac7(void)

{
  return;
}



/* ==== FUN_0040bacc @ 0040bacc ==== 
 * signature: undefined FUN_0040bacc(void)
 * body: 0040bacc-0040bb4c
 */

void FUN_0040bacc(int *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_18 = &UNK_0040bb4d;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 < 0) || (puVar2 = &stack0xfffffffc, 0x7ffffff < param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_004103b8,&iStack_8);
    (**(code **)(*param_1 + 4))(*param_1,iStack_8,param_2);
    puVar2 = puStack_14;
  }
  puStack_14 = puVar2;
  if (param_1[3] < param_2) {
    FUN_0040ba58(param_1,param_2);
  }
  iVar1 = param_1[2];
  if (iVar1 < param_2) {
    FUN_00402730((undefined4 *)(param_1[1] + iVar1 * 4),(param_2 - iVar1) * 4,0);
  }
  param_1[2] = param_2;
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_0040bb54;
  puStack_18 = (undefined *)0x40bb4c;
  FUN_00403358(&iStack_8);
  return;
}



/* ==== FUN_0040bb5c @ 0040bb5c ==== 
 * signature: int * __register FUN_0040bb5c(int * param_1, char param_2, undefined4 param_3)
 * body: 0040bb5c-0040bba8
 */

int * FUN_0040bb5c(int *param_1,char param_2,undefined4 param_3)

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
    param_1 = (int *)FUN_00402aa4((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00402974(param_1,'\0',param_3);
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  iVar1 = FUN_00402974((int *)&PTR_TList_vmt_000_0040b360,'\x01',extraout_ECX_00);
  param_1[1] = iVar1;
  if (cVar2 != '\0') {
    FUN_00402afc(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}



/* ==== TThreadList.Destroy @ 0040bbac ==== 
 * signature: undefined TThreadList.Destroy(void)
 * body: 0040bbac-0040bc0d
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TThreadList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  piVar1 = FUN_00402b04(param_1,param_2);
  FUN_0040bc28((int)piVar1);
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_004029a4((int *)piVar1[1]);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  *in_FS_OFFSET = uStackY_18;
  FUN_0040bc3c((int)piVar1);
  uStackY_18 = 0x40bc0d;
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040bc0e ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040bc0e-0040bc12
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040bc15 @ 0040bc15 ==== 
 * signature: undefined FUN_0040bc15(void)
 * body: 0040bc15-0040bc26
 */

void FUN_0040bc15(void)

{
  int unaff_EBP;
  
  if ('\0' < *(char *)(unaff_EBP + -5)) {
    FUN_00402af4(*(int **)(unaff_EBP + -4));
  }
  return;
}



/* ==== FUN_0040bc28 @ 0040bc28 ==== 
 * signature: undefined4 __register FUN_0040bc28(int param_1)
 * body: 0040bc28-0040bc38
 */

undefined4 FUN_0040bc28(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return *(undefined4 *)(param_1 + 4);
}



/* ==== FUN_0040bc3c @ 0040bc3c ==== 
 * signature: undefined __register FUN_0040bc3c(int param_1)
 * body: 0040bc3c-0040bc45
 */

void FUN_0040bc3c(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return;
}



/* ==== TPersistent.Destroy @ 0040bc48 ==== 
 * signature: undefined __register TPersistent.Destroy(int * param_1, char param_2)
 * body: 0040bc48-0040bc73
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TPersistent_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00402b04(param_1,param_2);
  FUN_0040d560((int)piVar1);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_00402af4(piVar1);
  }
  return;
}



/* ==== TPersistent.vmt_008 @ 0040bc74 ==== 
 * signature: undefined __register TPersistent.vmt_008(int * param_1, undefined4 * param_2)
 * body: 0040bc74-0040bc85
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPersistent_vmt_008(int *param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2,param_1);
    return;
  }
  FUN_0040bc88(param_1,(int *)0x0);
  return;
}



/* ==== FUN_0040bc88 @ 0040bc88 ==== 
 * signature: undefined __register FUN_0040bc88(int * param_1, int * param_2)
 * body: 0040bc88-0040bd5e
 */

void FUN_0040bc88(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  int *piVar3;
  code *pcStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  byte *local_11c;
  int local_118;
  undefined1 local_114;
  byte *local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_128 = &stack0xfffffffc;
  local_11c = (byte *)0x0;
  local_8 = 0;
  pcStack_12c = thunk_FUN_00402e18;
  pcStack_130 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_130;
  if (param_2 == (int *)0x0) {
    FUN_004033f0(&local_8,0x40bd74);
  }
  else {
    puStack_128 = &stack0xfffffffc;
    FUN_00402924(*param_2,local_108);
    FUN_00403578(&local_8,local_108);
  }
  local_118 = local_8;
  local_114 = 0xb;
  FUN_00402924(*param_1,local_108);
  local_110 = local_108;
  local_10c = 4;
  piVar3 = &local_118;
  uVar2 = 1;
  FUN_00404738((undefined4 *)PTR_PTR_004103c0,(int *)&local_11c);
  uVar1 = FUN_00408f48((int)&DAT_00405f6c,'\x01',local_11c,uVar2,piVar3);
  FUN_00402e50(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_130 = FUN_0040bd66;
  FUN_00403358((int *)&local_11c);
  FUN_00403358(&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040bd5f ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040bd5f-0040bd63
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040bd66 @ 0040bd66 ==== 
 * signature: undefined FUN_0040bd66(void)
 * body: 0040bd66-0040bd6b
 */

void FUN_0040bd66(void)

{
  return;
}



/* ==== TPersistent.vmt_000 @ 0040bd78 ==== 
 * signature: undefined TPersistent.vmt_000(void)
 * body: 0040bd78-0040bd7e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPersistent_vmt_000(int *param_1,int *param_2)

{
  FUN_0040bc88(param_2,param_1);
  return;
}



/* ==== TPersistent.vmt_004 @ 0040bd80 ==== 
 * signature: undefined TPersistent.vmt_004(void)
 * body: 0040bd80-0040bd80
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPersistent_vmt_004(void)

{
  return;
}



/* ==== TPersistent.dyn_fffe @ 0040bd84 ==== 
 * signature: undefined TPersistent.dyn_fffe(void)
 * body: 0040bd84-0040be18
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TPersistent_dyn_fffe(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *in_FS_OFFSET;
  int iStack_12c;
  int iStack_120;
  undefined *puStack_11c;
  undefined1 *puStack_118;
  byte abStack_108 [256];
  int iStack_8;
  
  puStack_118 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_11c = &UNK_0040be19;
  iStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_120;
  FUN_00402924(*param_1,abStack_108);
  FUN_00403578(param_2,abStack_108);
  iVar1 = FUN_00402a50(param_1,extraout_EDX,extraout_ECX);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00402a50(param_1,extraout_EDX_00,extraout_ECX_00);
    FUN_00402a50(piVar2,&iStack_8,extraout_ECX_01);
    if (iStack_8 != 0) {
      iStack_12c = *param_2;
      FUN_00403670(param_2,3);
    }
  }
  *in_FS_OFFSET = iStack_12c;
  FUN_00403358(&iStack_8);
  return;
}



/* ==== TPersistent.dyn_ffff @ 0040be34 ==== 
 * signature: undefined TPersistent.dyn_ffff(void)
 * body: 0040be34-0040be36
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

undefined4 TPersistent_dyn_ffff(void)

{
  return 0;
}



/* ==== TStrings.Destroy @ 0040be38 ==== 
 * signature: undefined __register TStrings.Destroy(int * param_1, char param_2)
 * body: 0040be38-0040be65
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TStrings_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00402b04(param_1,param_2);
  FUN_0040c87c((int)piVar1,(int *)0x0);
  TPersistent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_00402af4(piVar1);
  }
  return;
}



/* ==== TStrings.vmt_034 @ 0040be68 ==== 
 * signature: undefined TStrings.vmt_034(void)
 * body: 0040be68-0040be88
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



/* ==== TStrings.vmt_038 @ 0040be8c ==== 
 * signature: undefined TStrings.vmt_038(void)
 * body: 0040be8c-0040beac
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



/* ==== TStrings.vmt_03c @ 0040beb0 ==== 
 * signature: undefined TStrings.vmt_03c(void)
 * body: 0040beb0-0040bf39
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
  pcStack_24 = thunk_FUN_00402e18;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_2c = (code *)0x40beda;
  piStack_c = param_2;
  piStack_8 = param_1;
  FUN_0040bfd8(param_1);
  pcStack_30 = thunk_FUN_00402e18;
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
  pcStack_2c = FUN_0040bf41;
  pcStack_30 = (code *)0x40bf39;
  FUN_0040c094(piStack_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040bf3a ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040bf3a-0040bf3e
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040bf41 @ 0040bf41 ==== 
 * signature: undefined FUN_0040bf41(void)
 * body: 0040bf41-0040bf56
 */

void FUN_0040bf41(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040bf5e;
  uStack00000004 = 0x40bf56;
  FUN_00403358((int *)(unaff_EBP + -0xc));
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040bf57 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040bf57-0040bf5b
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040bf5e @ 0040bf5e ==== 
 * signature: undefined FUN_0040bf5e(void)
 * body: 0040bf5e-0040bf64
 */

void FUN_0040bf5e(void)

{
  return;
}



/* ==== TStrings.vmt_008 @ 0040bf68 ==== 
 * signature: undefined TStrings.vmt_008(void)
 * body: 0040bf68-0040bfc0;0040bfc8-0040bfd5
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
  
  puStack_10 = (undefined1 *)0x40bf7f;
  uVar1 = FUN_00402a08(param_2,(int)&PTR_TPersistent_vmt_000_0040b4ec);
  if ((char)uVar1 != '\0') {
    puStack_10 = (undefined1 *)0x40bf8b;
    FUN_0040bfd8(param_1);
    pcStack_14 = thunk_FUN_00402e18;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x40))();
    (**(code **)(*param_1 + 0x3c))(param_1,param_2);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x40bfd2;
    pcStack_14 = (code *)0x40bfc0;
    FUN_0040c094(param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x40bfd2;
  TPersistent_vmt_008(param_1,param_2);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040bfc1 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040bfc1-0040bfc5
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040bfd8 @ 0040bfd8 ==== 
 * signature: undefined __register FUN_0040bfd8(int * param_1)
 * body: 0040bfd8-0040bfee
 */

void FUN_0040bfd8(int *param_1)

{
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,1);
  }
  param_1[1] = param_1[1] + 1;
  return;
}



/* ==== FUN_0040bff0 @ 0040bff0 ==== 
 * signature: byte __register FUN_0040bff0(void)
 * body: 0040bff0-0040c044
 */

byte FUN_0040bff0(void)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int in_stack_00000004;
  
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar4 = (**(code **)(**(int **)(in_stack_00000004 + -8) + 0x14))();
    bVar2 = 0 < iVar4;
  }
  else {
    bVar2 = 1;
    uVar3 = FUN_00402a08(piVar1,(int)&PTR_TPersistent_vmt_000_0040b4ec);
    if ((char)uVar3 != '\0') {
      bVar2 = FUN_0040c0a8(*(int **)(in_stack_00000004 + -8),piVar1);
      bVar2 = bVar2 ^ 1;
    }
  }
  return bVar2;
}



/* ==== TStrings.vmt_004 @ 0040c048 ==== 
 * signature: undefined TStrings.vmt_004(void)
 * body: 0040c048-0040c080
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_004(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_0040c714;
  pcVar2 = FUN_0040ca68;
  uVar4 = param_1;
  bVar1 = FUN_0040bff0();
  (**(code **)*param_2)(param_2,"Strings",bVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}



/* ==== FUN_0040c094 @ 0040c094 ==== 
 * signature: undefined __register FUN_0040c094(int * param_1)
 * body: 0040c094-0040c0a4
 */

void FUN_0040c094(int *param_1)

{
  param_1[1] = param_1[1] + -1;
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,0);
  }
  return;
}



/* ==== FUN_0040c0a8 @ 0040c0a8 ==== 
 * signature: undefined __register FUN_0040c0a8(int * param_1, int * param_2)
 * body: 0040c0a8-0040c13c
 */

void FUN_0040c0a8(int *param_1,int *param_2)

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
  pcStack_2c = thunk_FUN_00402e18;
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
        FUN_004036c0(puVar1,local_18);
        if (!(bool)uVar4) goto LAB_0040c122;
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
        uVar4 = iVar2 == 0;
      } while (!(bool)uVar4);
    }
    local_d = 1;
  }
LAB_0040c122:
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0040c144;
  pcStack_2c = (code *)0x40c13c;
  FUN_0040337c((int *)&local_18,2);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c13d ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c13d-0040c141
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c144 @ 0040c144 ==== 
 * signature: undefined FUN_0040c144(void)
 * body: 0040c144-0040c14d
 */

undefined1 FUN_0040c144(void)

{
  int unaff_EBP;
  
  return *(undefined1 *)(unaff_EBP + -9);
}



/* ==== FUN_0040c150 @ 0040c150 ==== 
 * signature: undefined4 __register FUN_0040c150(void)
 * body: 0040c150-0040c153
 */

undefined4 FUN_0040c150(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 4);
}



/* ==== FUN_0040c154 @ 0040c154 ==== 
 * signature: undefined __register FUN_0040c154(undefined4 param_1, byte * param_2, undefined4 param_3)
 * body: 0040c154-0040c185
 */

void FUN_0040c154(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined1 local_c;
  
  FUN_0040c150();
  local_c = 0;
  local_10 = param_3;
  uVar1 = FUN_00408f48((int)&DAT_0040b300,'\x01',param_2,0,&local_10);
  FUN_00402e50(uVar1);
  return;
}



/* ==== TStrings.vmt_048 @ 0040c18c ==== 
 * signature: undefined __register TStrings.vmt_048(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040c18c-0040c241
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
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = 0;
  local_10 = 0;
  pcStack_28 = thunk_FUN_00402e18;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_30 = (code *)0x40c1ba;
  local_8 = param_1;
  FUN_0040bfd8(param_1);
  pcStack_34 = thunk_FUN_00402e18;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0xc))(local_8,param_2,&local_10);
  local_c = (**(code **)(*local_8 + 0x18))(local_8,param_2);
  (**(code **)(*local_8 + 0xc))(local_8,param_3,&local_14);
  (**(code **)(*local_8 + 0x20))(local_8,param_2,local_14);
  uVar1 = (**(code **)(*local_8 + 0x18))(local_8,param_3);
  (**(code **)(*local_8 + 0x24))(local_8,param_2,uVar1);
  (**(code **)(*local_8 + 0x20))(local_8,param_3,local_10);
  (**(code **)(*local_8 + 0x24))(local_8,param_3,local_c);
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0040c249;
  pcStack_34 = (code *)0x40c241;
  FUN_0040c094(local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c242 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c242-0040c246
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c249 @ 0040c249 ==== 
 * signature: undefined FUN_0040c249(void)
 * body: 0040c249-0040c263
 */

void FUN_0040c249(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040c26b;
  uStack00000004 = 0x40c263;
  FUN_0040337c((int *)(unaff_EBP + -0x10),2);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c264 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c264-0040c268
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c26b @ 0040c26b ==== 
 * signature: undefined FUN_0040c26b(void)
 * body: 0040c26b-0040c271
 */

void FUN_0040c26b(void)

{
  return;
}



/* ==== TStrings.vmt_010 @ 0040c274 ==== 
 * signature: undefined TStrings.vmt_010(void)
 * body: 0040c274-0040c279
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_010(int *param_1)

{
  (**(code **)(*param_1 + 0x14))();
  return;
}



/* ==== TStrings.vmt_018 @ 0040c27c ==== 
 * signature: undefined TStrings.vmt_018(void)
 * body: 0040c27c-0040c27e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TStrings_vmt_018(void)

{
  return 0;
}



/* ==== TStrings.vmt_04c @ 0040c280 ==== 
 * signature: undefined __register TStrings.vmt_04c(int * param_1)
 * body: 0040c280-0040c2c4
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
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  (**(code **)(*param_1 + 0x1c))(param_1,&local_8);
  pcVar1 = FUN_00403774(local_8);
  FUN_004068a4(pcVar1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040c2cc;
  pcStack_14 = (code *)0x40c2c4;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c2c5 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c2c5-0040c2c9
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c2cc @ 0040c2cc ==== 
 * signature: undefined FUN_0040c2cc(void)
 * body: 0040c2cc-0040c2d1
 */

void FUN_0040c2cc(void)

{
  return;
}



/* ==== TStrings.vmt_01c @ 0040c2d4 ==== 
 * signature: undefined TStrings.vmt_01c(void)
 * body: 0040c2d4-0040c3aa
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
  pcStack_30 = thunk_FUN_00402e18;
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
      iVar2 = FUN_004035b0(iStack_1c);
      uVar3 = uVar3 + iVar2 + 2;
      iStack_10 = iStack_10 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_0040343c(piStack_c,(undefined4 *)0x0,uVar3);
  puVar4 = (undefined4 *)*piStack_c;
  if (-1 < iStack_14 + -1) {
    iStack_10 = 0;
    iVar1 = iStack_14;
    do {
      (**(code **)(*piStack_8 + 0xc))(piStack_8,iStack_10,&puStack_18);
      uVar3 = FUN_004035b0((int)puStack_18);
      if (uVar3 != 0) {
        FUN_00402664(puStack_18,puVar4,uVar3);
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
  pcStack_2c = FUN_0040c3b2;
  pcStack_30 = (code *)0x40c3aa;
  FUN_0040337c(&iStack_1c,2);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c3ab ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c3ab-0040c3af
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c3b2 @ 0040c3b2 ==== 
 * signature: undefined FUN_0040c3b2(void)
 * body: 0040c3b2-0040c3b8
 */

void FUN_0040c3b2(void)

{
  return;
}



/* ==== TStrings.vmt_050 @ 0040c3bc ==== 
 * signature: undefined __register TStrings.vmt_050(int * param_1, undefined * param_2)
 * body: 0040c3bc-0040c428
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
  pcStack_24 = thunk_FUN_00402e18;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(*param_1 + 0x14))();
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      (**(code **)(*local_8 + 0xc))(local_8,iVar3,&local_10);
      iVar2 = FUN_00406438(local_10,local_c);
      if (iVar2 == 0) break;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040c430;
  pcStack_24 = (code *)0x40c428;
  FUN_00403358((int *)&local_10);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c429 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c429-0040c42d
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c430 @ 0040c430 ==== 
 * signature: undefined FUN_0040c430(void)
 * body: 0040c430-0040c438
 */

void FUN_0040c430(void)

{
  return;
}



/* ==== FUN_0040c43c @ 0040c43c ==== 
 * signature: undefined __register FUN_0040c43c(int * param_1, undefined * param_2)
 * body: 0040c43c-0040c4e2
 */

void FUN_0040c43c(int *param_1,undefined *param_2)

{
  int iVar1;
  PCNZCH pCVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined *local_18;
  undefined *local_14;
  int local_10;
  undefined *local_c;
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_18 = (undefined *)0x0;
  local_14 = (undefined *)0x0;
  pcStack_28 = thunk_FUN_00402e18;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(*param_1 + 0x14))();
  if (-1 < iVar1 + -1) {
    local_10 = 0;
    do {
      (**(code **)(*local_8 + 0xc))(local_8,local_10,&local_14);
      pCVar2 = FUN_00409950(&DAT_0040c4fc,local_14);
      if (pCVar2 != (PCNZCH)0x0) {
        FUN_004037b4((int)local_14,1,(uint)(pCVar2 + -1),(int *)&local_18);
        iVar3 = FUN_00406438(local_18,local_c);
        if (iVar3 == 0) goto LAB_0040c4c8;
      }
      local_10 = local_10 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  local_10 = -1;
LAB_0040c4c8:
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040c4ea;
  pcStack_28 = (code *)0x40c4e2;
  FUN_0040337c((int *)&local_18,2);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c4e3 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c4e3-0040c4e7
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c4ea @ 0040c4ea ==== 
 * signature: undefined FUN_0040c4ea(void)
 * body: 0040c4ea-0040c4f2
 */

undefined4 FUN_0040c4ea(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + -0xc);
}



/* ==== FUN_0040c500 @ 0040c500 ==== 
 * signature: undefined __register FUN_0040c500(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0040c500-0040c52d
 */

void FUN_0040c500(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*param_1 + 0x54))(param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x24))(param_1,param_2,param_4);
  return;
}



/* ==== TStrings.vmt_058 @ 0040c530 ==== 
 * signature: undefined TStrings.vmt_058(void)
 * body: 0040c530-0040c577
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_058(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x40c547;
  piVar1 = (int *)FUN_0040d390((int)FUN_0040b7dc,'\x01',param_2,0x20);
  pcStackY_18 = thunk_FUN_00402e18;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  pcStackY_14 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x5c))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_14 = FUN_0040c57f;
  pcStackY_18 = (code *)0x40c577;
  FUN_004029a4(piVar1);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c578 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c578-0040c57c
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c57f @ 0040c57f ==== 
 * signature: undefined FUN_0040c57f(void)
 * body: 0040c57f-0040c582
 */

void FUN_0040c57f(void)

{
  return;
}



/* ==== TStrings.vmt_05c @ 0040c584 ==== 
 * signature: undefined __register TStrings.vmt_05c(int * param_1, int * param_2)
 * body: 0040c584-0040c604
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
  pcStack_1c = thunk_FUN_00402e18;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_24 = (code *)0x40c5ac;
  local_8 = param_1;
  FUN_0040bfd8(param_1);
  pcStack_28 = thunk_FUN_00402e18;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  iVar1 = FUN_0040d290(param_2);
  iVar2 = FUN_0040d280(param_2);
  FUN_0040343c(&local_c,(undefined4 *)0x0,iVar1 - iVar2);
  (**(code **)(*param_2 + 4))(param_2,local_c,iVar1 - iVar2);
  (**(code **)(*local_8 + 0x2c))(local_8,local_c);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040c60c;
  pcStack_28 = (code *)0x40c604;
  FUN_0040c094(local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c605 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c605-0040c609
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c60c @ 0040c60c ==== 
 * signature: undefined FUN_0040c60c(void)
 * body: 0040c60c-0040c621
 */

void FUN_0040c60c(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040c629;
  uStack00000004 = 0x40c621;
  FUN_00403358((int *)(unaff_EBP + -8));
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c622 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c622-0040c626
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c629 @ 0040c629 ==== 
 * signature: undefined FUN_0040c629(void)
 * body: 0040c629-0040c62e
 */

void FUN_0040c629(void)

{
  return;
}



/* ==== TStrings.vmt_060 @ 0040c630 ==== 
 * signature: undefined __register TStrings.vmt_060(int * param_1, int param_2, int param_3)
 * body: 0040c630-0040c6b3;0040c6bb-0040c6d0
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
  pcStack_20 = thunk_FUN_00402e18;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  if (param_3 != param_2) {
    puStack_28 = (undefined1 *)0x40c65f;
    FUN_0040bfd8(param_1);
    pcStack_2c = thunk_FUN_00402e18;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    (**(code **)(*local_8 + 0xc))(local_8,param_2,&local_c);
    uVar1 = (**(code **)(*local_8 + 0x18))(local_8,param_2);
    (**(code **)(*local_8 + 0x44))(local_8,param_2);
    FUN_0040c500(local_8,param_3,local_c,uVar1);
    *in_FS_OFFSET = uStack_30;
    puStack_28 = (undefined1 *)0x40c6bb;
    pcStack_2c = (code *)0x40c6b3;
    FUN_0040c094(local_8);
    return;
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040c6d8;
  pcStack_20 = (code *)0x40c6d0;
  FUN_00403358(&local_c);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c6b4 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c6b4-0040c6b8
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== thunk_FUN_00402e18 @ 0040c6d1 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c6d1-0040c6d5
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c6d8 @ 0040c6d8 ==== 
 * signature: undefined FUN_0040c6d8(void)
 * body: 0040c6d8-0040c6de
 */

void FUN_0040c6d8(void)

{
  return;
}



/* ==== TStrings.vmt_020 @ 0040c6e0 ==== 
 * signature: undefined __register TStrings.vmt_020(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040c6e0-0040c70e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_020(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
  (**(code **)(*param_1 + 0x44))(param_1,param_2);
  FUN_0040c500(param_1,param_2,param_3,uVar1);
  return;
}



/* ==== TStrings.vmt_024 @ 0040c710 ==== 
 * signature: undefined TStrings.vmt_024(void)
 * body: 0040c710-0040c710
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_024(void)

{
  return;
}



/* ==== FUN_0040c714 @ 0040c714 ==== 
 * signature: undefined FUN_0040c714(void)
 * body: 0040c714-0040c792
 */

void FUN_0040c714(int *param_1,int param_2)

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
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x40c73b;
  iStack_c = param_2;
  piStack_8 = param_1;
  FUN_0040d750(param_2,param_2,0);
  pcStack_20 = (code *)0x40c743;
  FUN_0040bfd8(piStack_8);
  pcStack_24 = thunk_FUN_00402e18;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_8 + 0x40))();
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  while( true ) {
    bVar1 = FUN_0040d668(iStack_c,uVar3,uVar2);
    if (bVar1) break;
    FUN_0040d79c(iStack_c,&iStack_10,extraout_ECX_01);
    (**(code **)(*piStack_8 + 0x34))(piStack_8,iStack_10);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040c79a;
  pcStack_24 = (code *)0x40c792;
  FUN_0040c094(piStack_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c793 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c793-0040c797
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c79a @ 0040c79a ==== 
 * signature: undefined FUN_0040c79a(void)
 * body: 0040c79a-0040c7b7
 */

void FUN_0040c79a(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  FUN_0040d758(*(undefined4 *)(unaff_EBP + -8));
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00403358((int *)(unaff_EBP + -0xc));
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c7b8 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c7b8-0040c7bc
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c7bf @ 0040c7bf ==== 
 * signature: undefined FUN_0040c7bf(void)
 * body: 0040c7bf-0040c7c2
 */

void FUN_0040c7bf(void)

{
  return;
}



/* ==== TStrings.vmt_064 @ 0040c7c4 ==== 
 * signature: undefined __register TStrings.vmt_064(int * param_1, undefined * param_2)
 * body: 0040c7c4-0040c80e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_064(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x40c7de;
  piVar1 = (int *)FUN_0040d390((int)FUN_0040b7dc,'\x01',param_2,0xffff);
  pcStackY_18 = thunk_FUN_00402e18;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  pcStackY_14 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x68))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_14 = FUN_0040c816;
  pcStackY_18 = (code *)0x40c80e;
  FUN_004029a4(piVar1);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c80f ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c80f-0040c813
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c816 @ 0040c816 ==== 
 * signature: undefined FUN_0040c816(void)
 * body: 0040c816-0040c819
 */

void FUN_0040c816(void)

{
  return;
}



/* ==== TStrings.vmt_068 @ 0040c81c ==== 
 * signature: undefined TStrings.vmt_068(void)
 * body: 0040c81c-0040c868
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
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(*param_1 + 0x1c))(param_1,&iStack_8);
  iVar1 = FUN_004035b0(iStack_8);
  FUN_0040d2c8(param_2,iStack_8,iVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040c870;
  pcStack_18 = (code *)0x40c868;
  FUN_00403358(&iStack_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c869 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c869-0040c86d
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c870 @ 0040c870 ==== 
 * signature: undefined FUN_0040c870(void)
 * body: 0040c870-0040c874
 */

void FUN_0040c870(void)

{
  return;
}



/* ==== TStrings.vmt_028 @ 0040c878 ==== 
 * signature: undefined TStrings.vmt_028(void)
 * body: 0040c878-0040c878
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_028(void)

{
  return;
}



/* ==== FUN_0040c87c @ 0040c87c ==== 
 * signature: undefined __register FUN_0040c87c(int param_1, int * param_2)
 * body: 0040c87c-0040c8ac
 */

void FUN_0040c87c(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  }
  FUN_004047a8((int *)(param_1 + 8),param_2);
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),param_1);
  }
  return;
}



/* ==== TStrings.vmt_06c @ 0040c8b0 ==== 
 * signature: undefined TStrings.vmt_06c(void)
 * body: 0040c8b0-0040c8f2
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
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0040350c(&iStack_8,param_2);
  (**(code **)(*param_1 + 0x2c))(param_1,iStack_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040c8fa;
  pcStack_18 = (code *)0x40c8f2;
  FUN_00403358(&iStack_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c8f3 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c8f3-0040c8f7
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c8fa @ 0040c8fa ==== 
 * signature: undefined FUN_0040c8fa(void)
 * body: 0040c8fa-0040c8fe
 */

void FUN_0040c8fa(void)

{
  return;
}



/* ==== TStrings.vmt_02c @ 0040c900 ==== 
 * signature: undefined __register TStrings.vmt_02c(int * param_1, char * param_2)
 * body: 0040c900-0040c996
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
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x40c927;
  local_8 = param_1;
  FUN_0040bfd8(param_1);
  pcStack_24 = thunk_FUN_00402e18;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x40))();
  if (param_2 != (char *)0x0) {
    while (pcVar2 = param_2, *param_2 != '\0') {
      for (; ((cVar1 = *pcVar2, cVar1 != '\0' && (cVar1 != '\n')) && (cVar1 != '\r'));
          pcVar2 = pcVar2 + 1) {
      }
      FUN_0040343c(&local_c,(undefined4 *)param_2,(int)pcVar2 - (int)param_2);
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
  pcStack_20 = FUN_0040c99e;
  pcStack_24 = (code *)0x40c996;
  FUN_0040c094(local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c997 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c997-0040c99b
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c99e @ 0040c99e ==== 
 * signature: undefined FUN_0040c99e(void)
 * body: 0040c99e-0040c9b3
 */

void FUN_0040c99e(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040c9bb;
  uStack00000004 = 0x40c9b3;
  FUN_00403358((int *)(unaff_EBP + -8));
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040c9b4 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040c9b4-0040c9b8
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040c9bb @ 0040c9bb ==== 
 * signature: undefined FUN_0040c9bb(void)
 * body: 0040c9bb-0040c9bf
 */

void FUN_0040c9bb(void)

{
  return;
}



/* ==== TStrings.vmt_030 @ 0040c9c0 ==== 
 * signature: undefined TStrings.vmt_030(void)
 * body: 0040c9c0-0040c9c0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_030(void)

{
  return;
}



/* ==== FUN_0040c9c4 @ 0040c9c4 ==== 
 * signature: undefined __register FUN_0040c9c4(int * param_1, undefined * param_2, int param_3)
 * body: 0040c9c4-0040ca4d
 */

void FUN_0040c9c4(int *param_1,undefined *param_2,int param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int iVar2;
  undefined *puVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_20 = thunk_FUN_00402e18;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_3;
  iVar1 = FUN_0040c43c(param_1,param_2);
  if (local_8 == 0) {
    if (-1 < iVar1) {
      (**(code **)(*param_1 + 0x44))(param_1,iVar1);
    }
  }
  else {
    if (iVar1 < 0) {
      iVar1 = (**(code **)(*param_1 + 0x34))(param_1,0);
    }
    puVar3 = &DAT_0040ca64;
    iVar2 = local_8;
    FUN_00403670(&local_c,3);
    (**(code **)(*param_1 + 0x20))(param_1,iVar1,local_c,iVar2,puVar3,param_2);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040ca55;
  pcStack_20 = (code *)0x40ca4d;
  FUN_00403358(&local_c);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040ca4e ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040ca4e-0040ca52
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040ca55 @ 0040ca55 ==== 
 * signature: undefined FUN_0040ca55(void)
 * body: 0040ca55-0040ca5b
 */

void FUN_0040ca55(void)

{
  return;
}



/* ==== FUN_0040ca68 @ 0040ca68 ==== 
 * signature: undefined FUN_0040ca68(void)
 * body: 0040ca68-0040cadd
 */

void FUN_0040ca68(int *param_1,int param_2)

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
  pcStack_24 = thunk_FUN_00402e18;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iStack_c = param_2;
  piStack_8 = param_1;
  FUN_0040db08(param_2,param_2,0);
  iVar1 = (**(code **)(*piStack_8 + 0x14))();
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      (**(code **)(*piStack_8 + 0xc))(piStack_8,iVar4,&puStack_10);
      FUN_0040db18(iStack_c,puStack_10,extraout_ECX_00);
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
      uVar2 = extraout_ECX_01;
      uVar3 = extraout_EDX_00;
    } while (iVar1 != 0);
  }
  FUN_0040db10(iStack_c,uVar3,uVar2);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040cae5;
  pcStack_24 = (code *)0x40cadd;
  FUN_00403358((int *)&puStack_10);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040cade ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040cade-0040cae2
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040cae5 @ 0040cae5 ==== 
 * signature: undefined FUN_0040cae5(void)
 * body: 0040cae5-0040caeb
 */

void FUN_0040cae5(void)

{
  return;
}



/* ==== TStringList.Destroy @ 0040caec ==== 
 * signature: undefined TStringList.Destroy(void)
 * body: 0040caec-0040cb45
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TStringList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00402b04(param_1,param_2);
  piVar1[7] = 0;
  piVar1[8] = 0;
  piVar1[9] = 0;
  piVar1[10] = 0;
  TStrings_Destroy(piVar1,extraout_DL & 0xfc);
  if (piVar1[4] != 0) {
    FUN_0040397c((VARIANTARG *)piVar1[3],"\x0e\vTStringItem\b",piVar1[4]);
  }
  piVar1[4] = 0;
  (**(code **)(*piVar1 + 0x28))(piVar1,0);
  if ('\0' < (char)extraout_DL) {
    FUN_00402af4(piVar1);
  }
  return;
}



/* ==== TStringList.vmt_034 @ 0040cb48 ==== 
 * signature: undefined TStringList.vmt_034(void)
 * body: 0040cb48-0040cbcd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_034(int *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  byte *pbStack_c;
  int iStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  pbStack_c = (byte *)0x0;
  pcStack_20 = thunk_FUN_00402e18;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if ((char)param_1[6] == '\0') {
    iStack_8 = param_1[4];
    pcStack_1c = (code *)&stack0xfffffffc;
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x78))(param_1,param_2,&iStack_8);
    if (cVar1 != '\0') {
      if (*(char *)((int)param_1 + 0x19) == '\0') goto LAB_0040cbb8;
      if (*(char *)((int)param_1 + 0x19) == '\x02') {
        FUN_00404738((undefined4 *)PTR_PTR_00410360,(int *)&pbStack_c);
        FUN_0040c154(param_1,pbStack_c,0);
      }
    }
  }
  FUN_0040cff0(param_1,iStack_8,param_2);
LAB_0040cbb8:
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040cbd5;
  pcStack_20 = (code *)0x40cbcd;
  FUN_00403358((int *)&pbStack_c);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040cbce ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040cbce-0040cbd2
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040cbd5 @ 0040cbd5 ==== 
 * signature: undefined FUN_0040cbd5(void)
 * body: 0040cbd5-0040cbde
 */

undefined4 FUN_0040cbd5(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + -4);
}



/* ==== TStringList.vmt_070 @ 0040cbe0 ==== 
 * signature: undefined TStringList.vmt_070(void)
 * body: 0040cbe0-0040cbf9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_070(int param_1)

{
  if ((*(int *)(param_1 + 4) == 0) && (*(short *)(param_1 + 0x1e) != 0)) {
    (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x20),param_1);
  }
  return;
}



/* ==== TStringList.vmt_074 @ 0040cbfc ==== 
 * signature: undefined TStringList.vmt_074(void)
 * body: 0040cbfc-0040cc15
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_074(int param_1)

{
  if ((*(int *)(param_1 + 4) == 0) && (*(short *)(param_1 + 0x26) != 0)) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),param_1);
  }
  return;
}



/* ==== TStringList.vmt_040 @ 0040cc18 ==== 
 * signature: undefined TStringList.vmt_040(void)
 * body: 0040cc18-0040cc4f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_040(int *param_1)

{
  if (param_1[4] != 0) {
    (**(code **)(*param_1 + 0x74))();
    FUN_0040397c((VARIANTARG *)param_1[3],"\x0e\vTStringItem\b",param_1[4]);
    param_1[4] = 0;
    (**(code **)(*param_1 + 0x28))(param_1,0);
    (**(code **)(*param_1 + 0x70))();
  }
  return;
}



/* ==== TStringList.vmt_044 @ 0040cc50 ==== 
 * signature: undefined __register TStringList.vmt_044(int * param_1, int param_2)
 * body: 0040cc50-0040cce2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_044(int *param_1,int param_2)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  byte *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 < 0) || (pcVar1 = (code *)&stack0xfffffffc, param_1[4] <= param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_0041043c,(int *)&local_8);
    FUN_0040c154(param_1,local_8,param_2);
    pcVar1 = pcStack_14;
  }
  pcStack_14 = pcVar1;
  (**(code **)(*param_1 + 0x74))();
  FUN_00403a5c((VARIANTARG *)(param_1[3] + param_2 * 8),"\x0e\vTStringItem\b");
  param_1[4] = param_1[4] + -1;
  if (param_2 < param_1[4]) {
    FUN_00402664((undefined4 *)(param_1[3] + 8 + param_2 * 8),
                 (undefined4 *)(param_1[3] + param_2 * 8),(param_1[4] - param_2) * 8);
  }
  (**(code **)(*param_1 + 0x70))();
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040ccea;
  pcStack_18 = (code *)0x40cce2;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040cce3 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040cce3-0040cce7
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040ccea @ 0040ccea ==== 
 * signature: undefined FUN_0040ccea(void)
 * body: 0040ccea-0040ccee
 */

void FUN_0040ccea(void)

{
  return;
}



/* ==== TStringList.vmt_048 @ 0040ccf0 ==== 
 * signature: undefined __register TStringList.vmt_048(int * param_1, int param_2, int param_3)
 * body: 0040ccf0-0040cd7e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_048(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((param_2 < 0) || (pcVar1 = (code *)&stack0xfffffffc, param_1[4] <= param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_0041043c,(int *)&local_8);
    FUN_0040c154(param_1,local_8,param_2);
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  if ((param_3 < 0) || (param_1[4] <= param_3)) {
    FUN_00404738((undefined4 *)PTR_PTR_0041043c,(int *)&local_8);
    FUN_0040c154(param_1,local_8,param_3);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_0040cd8c((int)param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x70))();
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040cd86;
  pcStack_1c = (code *)0x40cd7e;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040cd7f ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040cd7f-0040cd83
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040cd86 @ 0040cd86 ==== 
 * signature: undefined FUN_0040cd86(void)
 * body: 0040cd86-0040cd8b
 */

void FUN_0040cd86(void)

{
  return;
}



/* ==== FUN_0040cd8c @ 0040cd8c ==== 
 * signature: undefined __register FUN_0040cd8c(int param_1, int param_2, int param_3)
 * body: 0040cd8c-0040cdae
 */

void FUN_0040cd8c(int param_1,int param_2,int param_3)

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



/* ==== TStringList.vmt_078 @ 0040cdb0 ==== 
 * signature: undefined1 __register TStringList.vmt_078(int param_1, undefined * param_2, uint * param_3)
 * body: 0040cdb0-0040ce14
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
      iVar1 = FUN_00406438(*(undefined **)(*(int *)(param_1 + 0xc) + uVar2 * 8),param_2);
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



/* ==== TStringList.vmt_00c @ 0040ce18 ==== 
 * signature: undefined TStringList.vmt_00c(void)
 * body: 0040ce18-0040ce78
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_00c(int param_1,int param_2,int *param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *pbStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((param_2 < 0) || (pcVar1 = (code *)&stack0xfffffffc, *(int *)(param_1 + 0x10) <= param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_0041043c,(int *)&pbStack_8);
    FUN_0040c154(param_1,pbStack_8,param_2);
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  FUN_004033f0(param_3,*(int *)(*(int *)(param_1 + 0xc) + param_2 * 8));
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040ce80;
  pcStack_1c = (code *)0x40ce78;
  FUN_00403358((int *)&pbStack_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040ce79 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040ce79-0040ce7d
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040ce80 @ 0040ce80 ==== 
 * signature: undefined FUN_0040ce80(void)
 * body: 0040ce80-0040ce85
 */

void FUN_0040ce80(void)

{
  return;
}



/* ==== TStringList.vmt_010 @ 0040ce88 ==== 
 * signature: undefined TStringList.vmt_010(void)
 * body: 0040ce88-0040ce8b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TStringList_vmt_010(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



/* ==== TStringList.vmt_014 @ 0040ce8c ==== 
 * signature: undefined TStringList.vmt_014(void)
 * body: 0040ce8c-0040ce8f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TStringList_vmt_014(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



/* ==== TStringList.vmt_018 @ 0040ce90 ==== 
 * signature: undefined TStringList.vmt_018(void)
 * body: 0040ce90-0040cee7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_018(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  byte *pbStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 < 0) || (*(int *)(param_1 + 0x10) <= param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_0041043c,(int *)&pbStack_8);
    FUN_0040c154(param_1,pbStack_8,param_2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040ceef;
  pcStack_18 = (code *)0x40cee7;
  FUN_00403358((int *)&pbStack_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040cee8 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040cee8-0040ceec
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040ceef @ 0040ceef ==== 
 * signature: undefined FUN_0040ceef(void)
 * body: 0040ceef-0040cef5
 */

void FUN_0040ceef(void)

{
  return;
}



/* ==== FUN_0040cef8 @ 0040cef8 ==== 
 * signature: undefined __register FUN_0040cef8(int * param_1)
 * body: 0040cef8-0040cf2a
 */

void FUN_0040cef8(int *param_1)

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



/* ==== TStringList.vmt_050 @ 0040cf2c ==== 
 * signature: undefined TStringList.vmt_050(void)
 * body: 0040cf2c-0040cf63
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



/* ==== TStringList.vmt_054 @ 0040cf64 ==== 
 * signature: undefined __register TStringList.vmt_054(int * param_1, int param_2, undefined4 * param_3)
 * body: 0040cf64-0040cfe1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_054(int *param_1,int param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcVar1 = (code *)&stack0xfffffffc;
  if ((char)param_1[6] != '\0') {
    FUN_00404738((undefined4 *)PTR_PTR_004103b4,(int *)&local_8);
    FUN_0040c154(param_1,local_8,0);
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  if ((param_2 < 0) || (param_1[4] < param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_0041043c,(int *)&local_8);
    FUN_0040c154(param_1,local_8,param_2);
  }
  FUN_0040cff0(param_1,param_2,param_3);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040cfe9;
  pcStack_1c = (code *)0x40cfe1;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040cfe2 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040cfe2-0040cfe6
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040cfe9 @ 0040cfe9 ==== 
 * signature: undefined FUN_0040cfe9(void)
 * body: 0040cfe9-0040cfee
 */

void FUN_0040cfe9(void)

{
  return;
}



/* ==== FUN_0040cff0 @ 0040cff0 ==== 
 * signature: undefined __register FUN_0040cff0(int * param_1, int param_2, undefined4 * param_3)
 * body: 0040cff0-0040d055
 */

void FUN_0040cff0(int *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x74))();
  if (param_1[4] == param_1[5]) {
    FUN_0040cef8(param_1);
  }
  if (param_2 < param_1[4]) {
    FUN_00402664((undefined4 *)(param_1[3] + param_2 * 8),
                 (undefined4 *)(param_1[3] + 8 + param_2 * 8),(param_1[4] - param_2) * 8);
  }
  piVar1 = (int *)(param_1[3] + param_2 * 8);
  *piVar1 = 0;
  piVar1[1] = 0;
  FUN_004033ac(piVar1,param_3);
  param_1[4] = param_1[4] + 1;
  (**(code **)(*param_1 + 0x70))();
  return;
}



/* ==== TStringList.vmt_020 @ 0040d058 ==== 
 * signature: undefined TStringList.vmt_020(void)
 * body: 0040d058-0040d0e5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_020(int *param_1,int param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *pbStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcVar1 = (code *)&stack0xfffffffc;
  if ((char)param_1[6] != '\0') {
    FUN_00404738((undefined4 *)PTR_PTR_004103b4,(int *)&pbStack_8);
    FUN_0040c154(param_1,pbStack_8,0);
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_0041043c,(int *)&pbStack_8);
    FUN_0040c154(param_1,pbStack_8,param_2);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_004033ac((int *)(param_1[3] + param_2 * 8),param_3);
  (**(code **)(*param_1 + 0x70))();
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040d0ed;
  pcStack_1c = (code *)0x40d0e5;
  FUN_00403358((int *)&pbStack_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040d0e6 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040d0e6-0040d0ea
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040d0ed @ 0040d0ed ==== 
 * signature: undefined FUN_0040d0ed(void)
 * body: 0040d0ed-0040d0f2
 */

void FUN_0040d0ed(void)

{
  return;
}



/* ==== TStringList.vmt_024 @ 0040d0f4 ==== 
 * signature: undefined __register TStringList.vmt_024(int * param_1, int param_2, undefined4 param_3)
 * body: 0040d0f4-0040d15c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_024(int *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((param_2 < 0) || (pcVar1 = (code *)&stack0xfffffffc, param_1[4] <= param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_0041043c,(int *)&local_8);
    FUN_0040c154(param_1,local_8,param_2);
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  (**(code **)(*param_1 + 0x74))();
  *(undefined4 *)(param_1[3] + 4 + param_2 * 8) = param_3;
  (**(code **)(*param_1 + 0x70))();
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040d164;
  pcStack_1c = (code *)0x40d15c;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040d15d ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040d15d-0040d161
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040d164 @ 0040d164 ==== 
 * signature: undefined FUN_0040d164(void)
 * body: 0040d164-0040d169
 */

void FUN_0040d164(void)

{
  return;
}



/* ==== FUN_0040d16c @ 0040d16c ==== 
 * signature: undefined __register FUN_0040d16c(int param_1, int param_2, int param_3)
 * body: 0040d16c-0040d219
 */

void FUN_0040d16c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *local_10;
  int local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_00402e18;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_3;
  local_8 = param_2;
  do {
    iVar2 = local_8;
    iVar3 = local_c;
    FUN_004033f0((int *)&local_10,
                 *(int *)(*(int *)(param_1 + 0xc) + ((uint)(local_8 + local_c) >> 1) * 8));
    do {
      while (iVar1 = FUN_00406438(*(undefined **)(*(int *)(param_1 + 0xc) + iVar2 * 8),local_10),
            iVar1 < 0) {
        iVar2 = iVar2 + 1;
      }
      while (iVar1 = FUN_00406438(*(undefined **)(*(int *)(param_1 + 0xc) + iVar3 * 8),local_10),
            0 < iVar1) {
        iVar3 = iVar3 + -1;
      }
      if (iVar2 <= iVar3) {
        FUN_0040cd8c(param_1,iVar2,iVar3);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + -1;
      }
    } while (iVar2 <= iVar3);
    if (local_8 < iVar3) {
      FUN_0040d16c(param_1,local_8,iVar3);
    }
    local_8 = iVar2;
  } while (iVar2 < local_c);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040d221;
  pcStack_24 = (code *)0x40d219;
  FUN_00403358((int *)&local_10);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040d21a ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040d21a-0040d21e
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040d221 @ 0040d221 ==== 
 * signature: undefined FUN_0040d221(void)
 * body: 0040d221-0040d227
 */

void FUN_0040d221(void)

{
  return;
}



/* ==== TStringList.vmt_028 @ 0040d228 ==== 
 * signature: undefined TStringList.vmt_028(void)
 * body: 0040d228-0040d240
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_028(int param_1,int param_2)

{
  FUN_00402588((int *)(param_1 + 0xc),param_2 << 3);
  *(int *)(param_1 + 0x14) = param_2;
  return;
}



/* ==== TStringList.vmt_030 @ 0040d244 ==== 
 * signature: undefined TStringList.vmt_030(void)
 * body: 0040d244-0040d253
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



/* ==== TStringList.vmt_07c @ 0040d254 ==== 
 * signature: undefined TStringList.vmt_07c(void)
 * body: 0040d254-0040d27f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_07c(int *param_1)

{
  if (((char)param_1[6] == '\0') && (1 < param_1[4])) {
    (**(code **)(*param_1 + 0x74))();
    FUN_0040d16c((int)param_1,0,param_1[4] + -1);
    (**(code **)(*param_1 + 0x70))();
  }
  return;
}



/* ==== FUN_0040d280 @ 0040d280 ==== 
 * signature: undefined __register FUN_0040d280(int * param_1)
 * body: 0040d280-0040d28d
 */

void FUN_0040d280(int *param_1)

{
  (**(code **)(*param_1 + 0xc))(param_1,0,1);
  return;
}



/* ==== FUN_0040d290 @ 0040d290 ==== 
 * signature: undefined4 __register FUN_0040d290(int * param_1)
 * body: 0040d290-0040d2c3
 */

undefined4 FUN_0040d290(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1,0,1);
  uVar2 = (**(code **)(*param_1 + 0xc))(param_1,0,CONCAT22(extraout_var,2));
  (**(code **)(*param_1 + 0xc))(param_1,uVar1,0);
  return uVar2;
}



/* ==== TStream.vmt_000 @ 0040d2c4 ==== 
 * signature: undefined TStream.vmt_000(void)
 * body: 0040d2c4-0040d2c4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStream_vmt_000(void)

{
  return;
}



/* ==== FUN_0040d2c8 @ 0040d2c8 ==== 
 * signature: undefined __register FUN_0040d2c8(int * param_1, undefined4 param_2, int param_3)
 * body: 0040d2c8-0040d334
 */

void FUN_0040d2c8(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_c;
  undefined4 local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_8 = param_2;
  if (param_3 != 0) {
    iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
    if (param_3 != iVar1) {
      FUN_00404738((undefined4 *)PTR_PTR_004103d8,(int *)&local_c);
      piVar2 = FUN_00408f0c((int *)&DAT_0040b250,'\x01',local_c);
      FUN_00402e50(piVar2);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040d33c;
  pcStack_1c = (code *)0x40d334;
  FUN_00403358((int *)&local_c);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040d335 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040d335-0040d339
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040d33c @ 0040d33c ==== 
 * signature: undefined FUN_0040d33c(void)
 * body: 0040d33c-0040d341
 */

void FUN_0040d33c(void)

{
  return;
}



/* ==== THandleStream.vmt_004 @ 0040d344 ==== 
 * signature: undefined THandleStream.vmt_004(void)
 * body: 0040d344-0040d353
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

DWORD THandleStream_vmt_004(int param_1,LPVOID param_2,DWORD param_3)

{
  DWORD DVar1;
  
  DVar1 = FUN_0040656c(*(HANDLE *)(param_1 + 4),param_2,param_3);
  if (DVar1 == 0xffffffff) {
    DVar1 = 0;
  }
  return DVar1;
}



/* ==== THandleStream.vmt_008 @ 0040d354 ==== 
 * signature: undefined THandleStream.vmt_008(void)
 * body: 0040d354-0040d363
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

DWORD THandleStream_vmt_008(int param_1,LPCVOID param_2,DWORD param_3)

{
  DWORD DVar1;
  
  DVar1 = FUN_00406598(*(HANDLE *)(param_1 + 4),param_2,param_3);
  if (DVar1 == 0xffffffff) {
    DVar1 = 0;
  }
  return DVar1;
}



/* ==== THandleStream.vmt_00c @ 0040d364 ==== 
 * signature: undefined THandleStream.vmt_00c(void)
 * body: 0040d364-0040d36f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THandleStream_vmt_00c(int param_1,LONG param_2,uint param_3)

{
  FUN_004065c4(*(HANDLE *)(param_1 + 4),param_2,param_3 & 0xffff);
  return;
}



/* ==== THandleStream.vmt_000 @ 0040d370 ==== 
 * signature: undefined __register THandleStream.vmt_000(int * param_1, undefined4 param_2)
 * body: 0040d370-0040d38d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THandleStream_vmt_000(int *param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  (**(code **)(*param_1 + 0xc))(param_1,param_2,0);
  BVar1 = SetEndOfFile((HANDLE)param_1[1]);
  FUN_00409f70(BVar1);
  return;
}



/* ==== FUN_0040d390 @ 0040d390 ==== 
 * signature: undefined __register FUN_0040d390(int param_1, char param_2, undefined * param_3, ushort param_4)
 * body: 0040d390-0040d45f
 */

void FUN_0040d390(int param_1,char param_2,undefined *param_3,ushort param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined *extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffbc;
  undefined **ppuVar3;
  code *pcStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 in_stack_ffffffd0;
  undefined4 in_stack_ffffffd4;
  byte *local_14;
  undefined *local_10;
  undefined1 local_c;
  undefined1 local_5;
  
  local_14 = (byte *)0x0;
  local_5 = 0;
  if (param_2 != '\0') {
    puStack_34 = (undefined1 *)0x40d3aa;
    param_1 = FUN_00402aa4(param_1,param_2,param_3,in_stack_ffffffd0,in_stack_ffffffd4);
    param_3 = extraout_ECX;
    local_5 = extraout_DL;
  }
  pcStack_38 = thunk_FUN_00402e18;
  pcStack_3c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_3c;
  if (param_4 == 0xffff) {
    puStack_34 = &stack0xfffffffc;
    iVar1 = FUN_00406548(param_3);
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 < 0) {
      local_c = 0xb;
      ppuVar3 = &local_10;
      in_stack_ffffffbc = 0;
      local_10 = param_3;
      FUN_00404738((undefined4 *)PTR_PTR_00410448,(int *)&local_14);
      uVar2 = FUN_00408f48((int)&DAT_0040b0ec,'\x01',local_14,in_stack_ffffffbc,ppuVar3);
      FUN_00402e50(uVar2);
    }
  }
  else {
    puStack_34 = &stack0xfffffffc;
    uVar2 = FUN_00406508(param_3,(uint)param_4);
    *(undefined4 *)(param_1 + 4) = uVar2;
    if (*(int *)(param_1 + 4) < 0) {
      local_c = 0xb;
      ppuVar3 = &local_10;
      in_stack_ffffffbc = 0;
      local_10 = param_3;
      FUN_00404738((undefined4 *)PTR_PTR_00410450,(int *)&local_14);
      uVar2 = FUN_00408f48((int)&DAT_0040b148,'\x01',local_14,in_stack_ffffffbc,ppuVar3);
      FUN_00402e50(uVar2);
    }
  }
  *in_FS_OFFSET = in_stack_ffffffbc;
  pcStack_3c = FUN_0040d467;
  FUN_00403358((int *)&local_14);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040d460 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040d460-0040d464
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040d467 @ 0040d467 ==== 
 * signature: undefined FUN_0040d467(void)
 * body: 0040d467-0040d488
 */

void FUN_0040d467(void)

{
  int *unaff_EBX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (*(char *)(unaff_EBP + -1) != '\0') {
    FUN_00402afc(unaff_EBX);
    *in_FS_OFFSET = in_stack_00000000;
  }
  return;
}



/* ==== TFileStream.Destroy @ 0040d48c ==== 
 * signature: undefined TFileStream.Destroy(void)
 * body: 0040d48c-0040d4b0
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFileStream_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_00402b04(param_1,param_2);
  if (-1 < piVar1[1]) {
    FUN_004065d0();
  }
  if ('\0' < extraout_DL) {
    FUN_00402af4(piVar1);
  }
  return;
}



/* ==== FUN_0040d4b4 @ 0040d4b4 ==== 
 * signature: undefined __register FUN_0040d4b4(int param_1, char * param_2)
 * body: 0040d4b4-0040d54e;0040d556-0040d55c
 */

void FUN_0040d4b4(int param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (DAT_00411624 == 0) {
    return;
  }
  puStack_1c = (undefined1 *)0x40d4da;
  piVar1 = (int *)FUN_0040bc28(DAT_00411624);
  pcStack_20 = thunk_FUN_00402e18;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar4 = piVar1[2] + -1;
  puStack_1c = &stack0xfffffffc;
  if (-1 < iVar4) {
    do {
      piVar2 = (int *)FUN_0040b9c0(piVar1,iVar4);
      if ((param_1 == 0) || (piVar2[2] == param_1)) {
        if (param_2 != (char *)0x0) {
          iVar3 = FUN_004063e4(param_2,(char *)piVar2[4]);
          if (iVar3 != 0) goto LAB_0040d531;
        }
        FUN_0040b904(piVar1,iVar4);
        FUN_004029a4(piVar2);
      }
LAB_0040d531:
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = (undefined1 *)0x40d556;
  pcStack_20 = (code *)0x40d54e;
  FUN_0040bc3c(DAT_00411624);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040d54f ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040d54f-0040d553
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040d560 @ 0040d560 ==== 
 * signature: undefined __register FUN_0040d560(int param_1)
 * body: 0040d560-0040d5d6;0040d5de-0040d5e3
 */

void FUN_0040d560(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  if (DAT_00411624 != 0) {
    puStack_18 = (undefined1 *)0x40d57d;
    piVar1 = (int *)FUN_0040bc28(DAT_00411624);
    pcStack_1c = thunk_FUN_00402e18;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    iVar3 = piVar1[2] + -1;
    puStack_18 = &stack0xfffffffc;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_0040b9c0(piVar1,iVar3);
        if (piVar2[1] == param_1) {
          FUN_0040b904(piVar1,iVar3);
          FUN_004029a4(piVar2);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x40d5de;
    pcStack_1c = (code *)0x40d5d6;
    FUN_0040bc3c(DAT_00411624);
    return;
  }
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040d5d7 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040d5d7-0040d5db
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040d5e4 @ 0040d5e4 ==== 
 * signature: undefined __register FUN_0040d5e4(undefined4 * param_1)
 * body: 0040d5e4-0040d5fb
 */

void FUN_0040d5e4(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = FUN_00408f0c((int *)&DAT_0040b1f8,'\x01',param_1);
  FUN_00402e50(piVar1);
  return;
}



/* ==== FUN_0040d5fc @ 0040d5fc ==== 
 * signature: undefined __register FUN_0040d5fc(void)
 * body: 0040d5fc-0040d639
 */

void FUN_0040d5fc(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_00402e18;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00404738((undefined4 *)PTR_PTR_0041040c,(int *)&local_8);
  FUN_0040d5e4(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0040d641;
  pcStack_10 = (code *)0x40d639;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040d63a ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040d63a-0040d63e
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040d641 @ 0040d641 ==== 
 * signature: undefined FUN_0040d641(void)
 * body: 0040d641-0040d643
 */

void FUN_0040d641(void)

{
  return;
}



/* ==== FUN_0040d644 @ 0040d644 ==== 
 * signature: undefined __register FUN_0040d644(int param_1, undefined4 param_2, uint param_3)
 * body: 0040d644-0040d666
 */

void FUN_0040d644(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  
  uVar1 = FUN_0040d7fc(param_1,param_2,param_3);
  if ((char)param_2 != (char)uVar1) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_0040d95c(param_1,extraout_EDX,extraout_ECX);
    FUN_0040d5fc();
  }
  return;
}



/* ==== FUN_0040d668 @ 0040d668 ==== 
 * signature: bool __register FUN_0040d668(int param_1, undefined4 param_2, uint param_3)
 * body: 0040d668-0040d67b
 */

bool FUN_0040d668(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_0040d7fc(param_1,param_2,param_3);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  return (char)uVar1 == '\0';
}



/* ==== FUN_0040d67c @ 0040d67c ==== 
 * signature: undefined __register FUN_0040d67c(int param_1, undefined4 param_2, uint param_3)
 * body: 0040d67c-0040d68a
 */

void FUN_0040d67c(int param_1,undefined4 param_2,uint param_3)

{
  FUN_0040d7fc(param_1,param_2,param_3);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  return;
}



/* ==== FUN_0040d68c @ 0040d68c ==== 
 * signature: undefined __register FUN_0040d68c(int param_1, undefined4 * param_2, uint param_3)
 * body: 0040d68c-0040d6d4
 */

void FUN_0040d68c(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  while (param_3 != 0) {
    uVar2 = *(uint *)(param_1 + 0x14) - *(uint *)(param_1 + 0x10);
    if (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x10) || uVar2 == 0) {
      FUN_0040d6d8(param_1);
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



/* ==== FUN_0040d6d8 @ 0040d6d8 ==== 
 * signature: undefined __register FUN_0040d6d8(int param_1)
 * body: 0040d6d8-0040d741
 */

void FUN_0040d6d8(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))
                    (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc));
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 == 0) {
    FUN_00404738((undefined4 *)PTR_PTR_0041046c,(int *)&local_8);
    piVar2 = FUN_00408f0c((int *)&DAT_0040b1f8,'\x01',local_8);
    FUN_00402e50(piVar2);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040d749;
  pcStack_18 = (code *)0x40d741;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040d742 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040d742-0040d746
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040d749 @ 0040d749 ==== 
 * signature: undefined FUN_0040d749(void)
 * body: 0040d749-0040d74d
 */

void FUN_0040d749(void)

{
  return;
}



/* ==== FUN_0040d750 @ 0040d750 ==== 
 * signature: undefined __register FUN_0040d750(int param_1, undefined4 param_2, uint param_3)
 * body: 0040d750-0040d757
 */

void FUN_0040d750(int param_1,undefined4 param_2,uint param_3)

{
  FUN_0040d644(param_1,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  return;
}



/* ==== FUN_0040d758 @ 0040d758 ==== 
 * signature: undefined __register FUN_0040d758(undefined4 param_1)
 * body: 0040d758-0040d75f
 */

void FUN_0040d758(int param_1)

{
  uint in_ECX;
  
  FUN_0040d644(param_1,0,in_ECX);
  return;
}



/* ==== FUN_0040d760 @ 0040d760 ==== 
 * signature: undefined __register FUN_0040d760(int param_1, int * param_2, uint param_3)
 * body: 0040d760-0040d79b
 */

void FUN_0040d760(int param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint local_c;
  
  local_c = param_3;
  FUN_0040d68c(param_1,&local_c,1);
  FUN_0040343c(param_2,(undefined4 *)0x0,local_c & 0xff);
  puVar1 = (undefined4 *)FUN_00403780(param_2);
  FUN_0040d68c(param_1,puVar1,local_c & 0xff);
  return;
}



/* ==== FUN_0040d79c @ 0040d79c ==== 
 * signature: undefined __register FUN_0040d79c(int param_1, int * param_2, uint param_3)
 * body: 0040d79c-0040d7f9
 */

void FUN_0040d79c(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint local_c;
  
  local_c = 0;
  uVar1 = FUN_0040d7fc(param_1,param_2,param_3);
  if ((char)uVar1 == '\x06') {
    FUN_0040d68c(param_1,&local_c,1);
  }
  else if ((char)uVar1 == '\f') {
    FUN_0040d68c(param_1,&local_c,4);
  }
  else {
    FUN_0040d5fc();
  }
  FUN_0040343c(param_2,(undefined4 *)0x0,local_c);
  FUN_0040d68c(param_1,(undefined4 *)*param_2,local_c);
  return;
}



/* ==== FUN_0040d7fc @ 0040d7fc ==== 
 * signature: uint __register FUN_0040d7fc(int param_1, undefined4 param_2, uint param_3)
 * body: 0040d7fc-0040d80d
 */

uint FUN_0040d7fc(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint local_4;
  
  local_4 = param_3;
  uVar1 = FUN_0040d68c(param_1,&local_4,1);
  return CONCAT31((int3)((uint)uVar1 >> 8),(undefined1)local_4);
}



/* ==== FUN_0040d810 @ 0040d810 ==== 
 * signature: undefined __register FUN_0040d810(int param_1, undefined4 param_2, uint param_3)
 * body: 0040d810-0040d84b
 */

void FUN_0040d810(int param_1,undefined4 param_2,uint param_3)

{
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  do {
    FUN_0040d760(param_1,&local_8,param_3);
    param_3 = extraout_ECX;
  } while (local_8 != 0);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040d853;
  pcStack_14 = (code *)0x40d84b;
  FUN_00403358(&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040d84c ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040d84c-0040d850
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040d853 @ 0040d853 ==== 
 * signature: undefined FUN_0040d853(void)
 * body: 0040d853-0040d856
 */

void FUN_0040d853(void)

{
  return;
}



/* ==== FUN_0040d858 @ 0040d858 ==== 
 * signature: undefined __register FUN_0040d858(undefined4 param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 0040d858-0040d87f
 */

void FUN_0040d858(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *piVar2;
  
  piVar2 = (int *)(param_4 + -4);
  while( true ) {
    bVar1 = FUN_0040d668(*piVar2,param_2,param_3);
    if (bVar1) break;
    FUN_0040d95c(*piVar2,extraout_EDX_00,extraout_ECX_00);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_0040d758(*piVar2);
  return;
}



/* ==== FUN_0040d880 @ 0040d880 ==== 
 * signature: undefined __register FUN_0040d880(uint param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040d880-0040d8d3
 */

void FUN_0040d880(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 local_104 [64];
  
  while (0 < (int)param_1) {
    if ((int)param_1 < 0x101) {
      FUN_0040d68c(*(int *)(param_4 + -4),local_104,param_1);
      param_1 = 0;
    }
    else {
      FUN_0040d68c(*(int *)(param_4 + -4),local_104,0x100);
      param_1 = param_1 - 0x100;
    }
  }
  return;
}



/* ==== FUN_0040d8d4 @ 0040d8d4 ==== 
 * signature: undefined __register FUN_0040d8d4(undefined4 param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 0040d8d4-0040d8fa
 */

void FUN_0040d8d4(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint local_8;
  
  local_8 = param_3;
  FUN_0040d68c(*(int *)(param_4 + -4),&local_8,4);
  FUN_0040d880(local_8,extraout_EDX,extraout_ECX,param_4);
  return;
}



/* ==== FUN_0040d8fc @ 0040d8fc ==== 
 * signature: undefined __register FUN_0040d8fc(undefined4 param_1, undefined4 param_2, uint param_3, uint param_4)
 * body: 0040d8fc-0040d95a
 */

void FUN_0040d8fc(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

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
    bVar2 = FUN_0040d668(*piVar6,param_2,param_3);
    if (bVar2) break;
    cVar1 = FUN_0040d67c(*piVar6,extraout_EDX_05,extraout_ECX_04);
    uVar3 = extraout_ECX;
    uVar5 = extraout_EDX;
    if ((byte)(cVar1 - 2U) < 3) {
      FUN_0040d95c(*piVar6,extraout_EDX,extraout_ECX);
      uVar3 = extraout_ECX_00;
      uVar5 = extraout_EDX_00;
    }
    uVar4 = param_4;
    FUN_0040d880(1,uVar5,uVar3,param_4);
    uVar5 = extraout_EDX_01;
    while( true ) {
      bVar2 = FUN_0040d668(*piVar6,uVar5,uVar4);
      if (bVar2) break;
      FUN_0040da5c(*piVar6,extraout_EDX_03,extraout_ECX_02);
      uVar4 = extraout_ECX_01;
      uVar5 = extraout_EDX_02;
    }
    FUN_0040d758(*piVar6);
    param_3 = extraout_ECX_03;
    param_2 = extraout_EDX_04;
  }
  FUN_0040d758(*piVar6);
  return;
}



/* ==== FUN_0040d95c @ 0040d95c ==== 
 * signature: undefined __register FUN_0040d95c(int param_1, undefined4 param_2, uint param_3)
 * body: 0040d95c-0040d992;0040d9d1-0040da4e
 */

void FUN_0040d95c(int param_1,undefined4 param_2,uint param_3)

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
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  uVar1 = FUN_0040d7fc(param_1,0,param_3);
  uVar1 = uVar1 & 0x7f;
  switch(uVar1) {
  case 1:
    FUN_0040d858(uVar1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 2:
    FUN_0040d880(1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 3:
    FUN_0040d880(2,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 4:
    FUN_0040d880(4,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 5:
    FUN_0040d880(10,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 6:
  case 7:
    FUN_0040d760(local_8,&local_c,extraout_ECX);
    break;
  case 10:
    FUN_0040d8d4(uVar1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 0xb:
    FUN_0040d810(local_8,extraout_EDX,extraout_ECX);
    break;
  case 0xe:
    FUN_0040d8fc(uVar1,extraout_EDX,extraout_ECX,(uint)&stack0xfffffffc);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040da56;
  pcStack_14 = (code *)0x40da4e;
  FUN_00403358(&local_c);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040da4f ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040da4f-0040da53
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040da56 @ 0040da56 ==== 
 * signature: undefined FUN_0040da56(void)
 * body: 0040da56-0040da59
 */

void FUN_0040da56(void)

{
  return;
}



/* ==== FUN_0040da5c @ 0040da5c ==== 
 * signature: undefined __register FUN_0040da5c(int param_1, undefined4 param_2, uint param_3)
 * body: 0040da5c-0040da98
 */

void FUN_0040da5c(int param_1,undefined4 param_2,uint param_3)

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
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0040d760(param_1,&local_8,param_3);
  FUN_0040d95c(param_1,extraout_EDX,extraout_ECX);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040daa0;
  pcStack_14 = (code *)0x40da98;
  FUN_00403358(&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040da99 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040da99-0040da9d
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040daa0 @ 0040daa0 ==== 
 * signature: undefined FUN_0040daa0(void)
 * body: 0040daa0-0040daa3
 */

void FUN_0040daa0(void)

{
  return;
}



/* ==== FUN_0040daa4 @ 0040daa4 ==== 
 * signature: undefined __register FUN_0040daa4(int param_1, undefined4 * param_2, uint param_3)
 * body: 0040daa4-0040daec
 */

void FUN_0040daa4(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  while (param_3 != 0) {
    uVar2 = *(uint *)(param_1 + 0xc) - *(uint *)(param_1 + 0x10);
    if (*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 0x10) || uVar2 == 0) {
      FUN_0040daf0(param_1);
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



/* ==== FUN_0040daf0 @ 0040daf0 ==== 
 * signature: undefined __register FUN_0040daf0(int param_1)
 * body: 0040daf0-0040db07
 */

void FUN_0040daf0(int param_1)

{
  FUN_0040d2c8(*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* ==== FUN_0040db08 @ 0040db08 ==== 
 * signature: undefined __register FUN_0040db08(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040db08-0040db0f
 */

void FUN_0040db08(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0040db74(param_1,1,param_3);
  return;
}



/* ==== FUN_0040db10 @ 0040db10 ==== 
 * signature: undefined __register FUN_0040db10(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040db10-0040db17
 */

void FUN_0040db10(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0040db74(param_1,0,param_3);
  return;
}



/* ==== FUN_0040db18 @ 0040db18 ==== 
 * signature: undefined __register FUN_0040db18(int param_1, undefined4 * param_2, uint param_3)
 * body: 0040db18-0040db71
 */

void FUN_0040db18(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 extraout_ECX;
  uint local_c;
  
  local_c = param_3;
  local_c = FUN_004035b0((int)param_2);
  if ((int)local_c < 0x100) {
    FUN_0040db74(param_1,6,extraout_ECX);
    FUN_0040daa4(param_1,&local_c,1);
  }
  else {
    FUN_0040db74(param_1,0xc,extraout_ECX);
    FUN_0040daa4(param_1,&local_c,4);
  }
  FUN_0040daa4(param_1,param_2,local_c);
  return;
}



/* ==== FUN_0040db74 @ 0040db74 ==== 
 * signature: undefined __register FUN_0040db74(int param_1, undefined1 param_2, undefined4 param_3)
 * body: 0040db74-0040db85
 */

void FUN_0040db74(int param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 local_4;
  undefined3 uStack_3;
  
  _local_4 = CONCAT31((int3)((uint)param_3 >> 8),param_2);
  FUN_0040daa4(param_1,(undefined4 *)&local_4,1);
  return;
}



/* ==== FUN_0040db88 @ 0040db88 ==== 
 * signature: undefined __register FUN_0040db88(void)
 * body: 0040db88-0040dba3
 */

void FUN_0040db88(void)

{
  if (DAT_00411628 != (HWND)0x0) {
    DestroyWindow(DAT_00411628);
    DAT_00411628 = (HWND)0x0;
  }
  return;
}



/* ==== FUN_0040dba4 @ 0040dba4 ==== 
 * signature: undefined __register FUN_0040dba4(void)
 * body: 0040dba4-0040dbf8
 */

void FUN_0040dba4(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x40dbb4;
  piVar1 = (int *)FUN_0040bc28(DAT_00411620);
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = piVar1[2];
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    pcStack_14 = (code *)&stack0xfffffffc;
    do {
      piVar2 = (int *)FUN_0040b9c0(piVar1,iVar4);
      FUN_004029a4(piVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040dc00;
  pcStack_18 = (code *)0x40dbf8;
  FUN_0040bc3c(DAT_00411620);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040dbf9 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040dbf9-0040dbfd
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040dc00 @ 0040dc00 ==== 
 * signature: undefined FUN_0040dc00(void)
 * body: 0040dc00-0040dc0e
 */

void FUN_0040dc00(void)

{
  FUN_004029a4(DAT_00411620);
  return;
}



/* ==== FUN_0040dc10 @ 0040dc10 ==== 
 * signature: undefined FUN_0040dc10(void)
 * body: 0040dc10-0040dc15
 */

void FUN_0040dc10(PVOID param_1)

{
  FUN_0040b7f8(param_1);
  return;
}



/* ==== unit_010_finalization @ 0040dc18 ==== 
 * signature: undefined unit_010_finalization(void)
 * body: 0040dc18-0040dcb7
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
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00411614 = _DAT_00411614 + 1;
  if (_DAT_00411614 == 0) {
    FUN_0040b7f8(*(PVOID *)PTR_DAT_004103e0);
    FUN_0040a0e0((int)DAT_00411610);
    FUN_0040dba4();
    FUN_004029a4(DAT_00411618);
    FUN_004029a4(DAT_0041161c);
    FUN_0040d4b4(0,(char *)0x0);
    FUN_004029a4(DAT_00411624);
    DAT_00411624 = (int *)0x0;
    pvVar1 = FUN_004053a8();
    FUN_004029a4(*(int **)((int)pvVar1 + 8));
    FUN_0040db88();
    FUN_004029a4(DAT_00411610);
    DAT_00411610 = (int *)0x0;
    FUN_004045fc(0x40dc10);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040dcb8 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040dcb8-0040dcbc
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040dcbf @ 0040dcbf ==== 
 * signature: undefined FUN_0040dcbf(void)
 * body: 0040dcbf-0040dcc0
 */

void FUN_0040dcbf(void)

{
  return;
}



/* ==== unit_010_initialization @ 0040dcc4 ==== 
 * signature: undefined unit_010_initialization(void)
 * body: 0040dcc4-0040dd2c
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
  
  bVar1 = _DAT_00411614 == 0;
  _DAT_00411614 = _DAT_00411614 + -1;
  if (bVar1) {
    FUN_004045dc(FUN_0040dc10);
    DAT_00411610 = FUN_00409ffc((int *)&DAT_00406330,'\x01',extraout_ECX);
    DAT_00411618 = FUN_0040bb5c((int *)&DAT_0040b3c4,'\x01',extraout_ECX_00);
    DAT_0041161c = FUN_00402974((int *)&PTR_TPersistent_vmt_000_0040b60c,'\x01',extraout_ECX_01);
    DAT_00411620 = FUN_0040bb5c((int *)&DAT_0040b3c4,'\x01',extraout_ECX_02);
    DAT_00411624 = FUN_0040bb5c((int *)&DAT_0040b3c4,'\x01',extraout_ECX_03);
  }
  return;
}



/* ==== FUN_0040de98 @ 0040de98 ==== 
 * signature: int * __register FUN_0040de98(int * param_1, char param_2, undefined4 * param_3)
 * body: 0040de98-0040ded1
 */

int * FUN_0040de98(int *param_1,char param_2,undefined4 *param_3)

{
  undefined4 *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00402aa4((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_004033ac(param_1 + 1,param_3);
  if (cVar1 != '\0') {
    FUN_00402afc(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}



/* ==== TCustomIniFile.vmt_008 @ 0040ded4 ==== 
 * signature: undefined TCustomIniFile.vmt_008(void)
 * body: 0040ded4-0040df77
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomIniFile_vmt_008
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar2;
  int *in_FS_OFFSET;
  byte **ppbVar3;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 *puStack_10;
  byte *pbStack_c;
  undefined4 uStack_8;
  
  puStack_1c = &stack0xfffffffc;
  pbStack_c = (byte *)0x0;
  puStack_10 = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_00402e18;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_24;
  ppbVar3 = &pbStack_c;
  uStack_8 = param_3;
  (**(code **)*param_1)(param_1,param_2,param_3,ppbVar3,0);
  iVar1 = FUN_004035b0((int)pbStack_c);
  iVar2 = extraout_ECX;
  if (((2 < iVar1) && (*pbStack_c == 0x30)) && ((pbStack_c[1] == 0x58 || (pbStack_c[1] == 0x78)))) {
    FUN_004037b4((int)pbStack_c,3,0x7fffffff,(int *)&puStack_10);
    FUN_004035fc((int *)&pbStack_c,(undefined4 *)&DAT_0040df94,puStack_10);
    iVar2 = extraout_ECX_00;
  }
  FUN_004064f0(pbStack_c,param_4,iVar2);
  *in_FS_OFFSET = (int)ppbVar3;
  pcStack_24 = FUN_0040df7f;
  FUN_0040337c((int *)&puStack_10,2);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040df78 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040df78-0040df7c
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040df7f @ 0040df7f ==== 
 * signature: undefined FUN_0040df7f(void)
 * body: 0040df7f-0040df88
 */

void FUN_0040df7f(void)

{
  return;
}



/* ==== TCustomIniFile.vmt_00c @ 0040df98 ==== 
 * signature: undefined TCustomIniFile.vmt_00c(void)
 * body: 0040df98-0040dfe3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomIniFile_vmt_00c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *in_FS_OFFSET;
  int iStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iStack_8 = 0;
  pcStack_1c = thunk_FUN_00402e18;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  FUN_004064c0(param_4,&iStack_8);
  iVar1 = iStack_8;
  (**(code **)(*param_1 + 4))(param_1,param_2,param_3);
  *in_FS_OFFSET = iVar1;
  pcStack_1c = FUN_0040dfeb;
  iStack_20 = 0x40dfe3;
  FUN_00403358(&iStack_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040dfe4 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040dfe4-0040dfe8
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040dfeb @ 0040dfeb ==== 
 * signature: undefined FUN_0040dfeb(void)
 * body: 0040dfeb-0040dff2
 */

void FUN_0040dfeb(void)

{
  return;
}



/* ==== TCustomIniFile.vmt_010 @ 0040dff4 ==== 
 * signature: bool __register TCustomIniFile.vmt_010(int * param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4)
 * body: 0040dff4-0040e01e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TCustomIniFile_vmt_010(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,param_3,param_4);
  return iVar1 != 0;
}



/* ==== TCustomIniFile.vmt_018 @ 0040e020 ==== 
 * signature: undefined __register TCustomIniFile.vmt_018(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040e020-0040e089;0040e0af-0040e0c4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomIniFile_vmt_018
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int *in_FS_OFFSET;
  float10 in_ST0;
  int iStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_00402e18;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_2c;
  uStack_30 = 0;
  piStack_34 = &local_14;
  puStack_38 = (undefined1 *)0x40e054;
  local_8 = param_3;
  (**(code **)*param_1)(param_1,param_2,param_3);
  local_10 = (double)CONCAT44(param_5,param_4);
  if (local_14 != 0) {
    pcStack_3c = thunk_FUN_00402ce0;
    iStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_40;
    puStack_38 = &stack0xfffffffc;
    FUN_004085b0(local_14);
    local_10 = (double)in_ST0;
    *in_FS_OFFSET = iStack_40;
  }
  *in_FS_OFFSET = (int)piStack_34;
  pcStack_2c = FUN_0040e0cc;
  uStack_30 = 0x40e0c4;
  FUN_00403358(&local_14);
  return;
}



/* ==== thunk_FUN_00402ce0 @ 0040e08a ==== 
 * signature: undefined thunk_FUN_00402ce0(void)
 * body: 0040e08a-0040e08e
 * thunk to: FUN_00402ce0
 */

undefined4 thunk_FUN_00402ce0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *in_FS_OFFSET;
  bool bVar11;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  int *piStack_24;
  PVOID pvStack_20;
  ULONG_PTR UStack_1c;
  PEXCEPTION_RECORD pEStack_18;
  undefined4 uStack_14;
  
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    if (in_stack_00000004->ExceptionCode == 0xeedfade) {
      iVar3 = *(int *)in_stack_00000004->ExceptionInformation[1];
    }
    else {
      FUN_00402918();
      if (DAT_00411008 == (code *)0x0) {
        return 1;
      }
      iVar3 = (*DAT_00411008)();
      if (iVar3 == 0) {
        return 1;
      }
    }
    iVar8 = *(int *)(*(int *)((int)in_stack_00000008 + 4) + 5);
    piVar9 = (int *)(*(int *)((int)in_stack_00000008 + 4) + 9);
    do {
      piVar4 = (int *)*piVar9;
      iVar10 = iVar3;
      if (piVar4 == (int *)0x0) {
LAB_00402d79:
        UStack_1c = in_stack_00000004->ExceptionInformation[1];
        pvStack_20 = (PVOID)in_stack_00000004->ExceptionInformation[0];
        if (in_stack_00000004->ExceptionCode != 0xeedfade) {
          uStack_14 = 0x402d91;
          uVar5 = (*DAT_0041100c)();
          uStack_14 = 0x402d9a;
          UStack_1c = FUN_00402b30(uVar5,in_stack_0000000c);
          pvStack_20 = in_stack_00000004->ExceptionAddress;
        }
        uStack_14 = *in_FS_OFFSET;
        pEStack_18 = in_stack_00000004;
        in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
        piStack_24 = piVar9;
        RtlUnwind(in_stack_00000008,(PVOID)0x402dc3,in_stack_00000004,(PVOID)0x0);
        piVar9 = piStack_24;
        piStack_24 = (int *)0x402dcd;
        puVar6 = FUN_004053a8();
        piStack_24 = (int *)*puVar6;
        *puVar6 = &piStack_24;
        *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402e18;
        FUN_00402b64();
                    /* WARNING: Could not recover jumptable at 0x00402dec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*(code *)piVar9[1])();
        return uVar5;
      }
      while( true ) {
        iVar2 = *piVar4;
        if (iVar2 == iVar10) goto LAB_00402d79;
        if (*(int *)(iVar2 + -0x28) == *(int *)(iVar10 + -0x28)) {
          bVar1 = **(byte **)(iVar2 + -0x2c);
          if (bVar1 == **(byte **)(iVar10 + -0x2c)) {
            pbVar7 = *(byte **)(iVar10 + -0x2c) + 1;
            bVar11 = pbVar7 == (byte *)0x0;
            uStack_14 = 0x402d5f;
            FUN_004026c0((int *)(*(byte **)(iVar2 + -0x2c) + 1),(int *)pbVar7,(uint)bVar1);
            if (bVar11) goto LAB_00402d79;
          }
        }
        piVar4 = (int *)*piVar9;
        if (*(int **)(iVar10 + -0x24) == (int *)0x0) break;
        iVar10 = **(int **)(iVar10 + -0x24);
      }
      piVar9 = piVar9 + 2;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return 1;
}



/* ==== thunk_FUN_00402e18 @ 0040e0c5 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e0c5-0040e0c9
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e0cc @ 0040e0cc ==== 
 * signature: undefined FUN_0040e0cc(void)
 * body: 0040e0cc-0040e0d7
 */

void FUN_0040e0cc(void)

{
  return;
}



/* ==== TCustomIniFile.vmt_01c @ 0040e0d8 ==== 
 * signature: undefined __register TCustomIniFile.vmt_01c(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040e0d8-0040e141;0040e167-0040e17c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomIniFile_vmt_01c
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int *in_FS_OFFSET;
  float10 in_ST0;
  int iStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_00402e18;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_2c;
  uStack_30 = 0;
  piStack_34 = &local_14;
  puStack_38 = (undefined1 *)0x40e10c;
  local_8 = param_3;
  (**(code **)*param_1)(param_1,param_2,param_3);
  local_10 = (double)CONCAT44(param_5,param_4);
  if (local_14 != 0) {
    pcStack_3c = thunk_FUN_00402ce0;
    iStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_40;
    puStack_38 = &stack0xfffffffc;
    FUN_004086c0(local_14);
    local_10 = (double)in_ST0;
    *in_FS_OFFSET = iStack_40;
  }
  *in_FS_OFFSET = (int)piStack_34;
  pcStack_2c = FUN_0040e184;
  uStack_30 = 0x40e17c;
  FUN_00403358(&local_14);
  return;
}



/* ==== thunk_FUN_00402ce0 @ 0040e142 ==== 
 * signature: undefined thunk_FUN_00402ce0(void)
 * body: 0040e142-0040e146
 * thunk to: FUN_00402ce0
 */

undefined4 thunk_FUN_00402ce0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *in_FS_OFFSET;
  bool bVar11;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  int *piStack_24;
  PVOID pvStack_20;
  ULONG_PTR UStack_1c;
  PEXCEPTION_RECORD pEStack_18;
  undefined4 uStack_14;
  
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    if (in_stack_00000004->ExceptionCode == 0xeedfade) {
      iVar3 = *(int *)in_stack_00000004->ExceptionInformation[1];
    }
    else {
      FUN_00402918();
      if (DAT_00411008 == (code *)0x0) {
        return 1;
      }
      iVar3 = (*DAT_00411008)();
      if (iVar3 == 0) {
        return 1;
      }
    }
    iVar8 = *(int *)(*(int *)((int)in_stack_00000008 + 4) + 5);
    piVar9 = (int *)(*(int *)((int)in_stack_00000008 + 4) + 9);
    do {
      piVar4 = (int *)*piVar9;
      iVar10 = iVar3;
      if (piVar4 == (int *)0x0) {
LAB_00402d79:
        UStack_1c = in_stack_00000004->ExceptionInformation[1];
        pvStack_20 = (PVOID)in_stack_00000004->ExceptionInformation[0];
        if (in_stack_00000004->ExceptionCode != 0xeedfade) {
          uStack_14 = 0x402d91;
          uVar5 = (*DAT_0041100c)();
          uStack_14 = 0x402d9a;
          UStack_1c = FUN_00402b30(uVar5,in_stack_0000000c);
          pvStack_20 = in_stack_00000004->ExceptionAddress;
        }
        uStack_14 = *in_FS_OFFSET;
        pEStack_18 = in_stack_00000004;
        in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
        piStack_24 = piVar9;
        RtlUnwind(in_stack_00000008,(PVOID)0x402dc3,in_stack_00000004,(PVOID)0x0);
        piVar9 = piStack_24;
        piStack_24 = (int *)0x402dcd;
        puVar6 = FUN_004053a8();
        piStack_24 = (int *)*puVar6;
        *puVar6 = &piStack_24;
        *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402e18;
        FUN_00402b64();
                    /* WARNING: Could not recover jumptable at 0x00402dec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*(code *)piVar9[1])();
        return uVar5;
      }
      while( true ) {
        iVar2 = *piVar4;
        if (iVar2 == iVar10) goto LAB_00402d79;
        if (*(int *)(iVar2 + -0x28) == *(int *)(iVar10 + -0x28)) {
          bVar1 = **(byte **)(iVar2 + -0x2c);
          if (bVar1 == **(byte **)(iVar10 + -0x2c)) {
            pbVar7 = *(byte **)(iVar10 + -0x2c) + 1;
            bVar11 = pbVar7 == (byte *)0x0;
            uStack_14 = 0x402d5f;
            FUN_004026c0((int *)(*(byte **)(iVar2 + -0x2c) + 1),(int *)pbVar7,(uint)bVar1);
            if (bVar11) goto LAB_00402d79;
          }
        }
        piVar4 = (int *)*piVar9;
        if (*(int **)(iVar10 + -0x24) == (int *)0x0) break;
        iVar10 = **(int **)(iVar10 + -0x24);
      }
      piVar9 = piVar9 + 2;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return 1;
}



/* ==== thunk_FUN_00402e18 @ 0040e17d ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e17d-0040e181
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e184 @ 0040e184 ==== 
 * signature: undefined FUN_0040e184(void)
 * body: 0040e184-0040e18f
 */

void FUN_0040e184(void)

{
  return;
}



/* ==== TCustomIniFile.vmt_020 @ 0040e190 ==== 
 * signature: undefined __register TCustomIniFile.vmt_020(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040e190-0040e1f9;0040e21f-0040e234
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomIniFile_vmt_020
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int *in_FS_OFFSET;
  float10 in_ST0;
  int iStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined **ppuStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined *local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = (undefined *)0x0;
  pcStack_28 = thunk_FUN_00402e18;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_2c;
  uStack_30 = 0;
  ppuStack_34 = &local_14;
  puStack_38 = (undefined1 *)0x40e1c4;
  local_8 = param_3;
  (**(code **)*param_1)(param_1,param_2,param_3);
  local_10 = (double)CONCAT44(param_5,param_4);
  if (local_14 != (undefined *)0x0) {
    pcStack_3c = thunk_FUN_00402ce0;
    iStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_40;
    puStack_38 = &stack0xfffffffc;
    FUN_00406e80(local_14);
    local_10 = (double)in_ST0;
    *in_FS_OFFSET = iStack_40;
  }
  *in_FS_OFFSET = (int)ppuStack_34;
  pcStack_2c = FUN_0040e23c;
  uStack_30 = 0x40e234;
  FUN_00403358((int *)&local_14);
  return;
}



/* ==== thunk_FUN_00402ce0 @ 0040e1fa ==== 
 * signature: undefined thunk_FUN_00402ce0(void)
 * body: 0040e1fa-0040e1fe
 * thunk to: FUN_00402ce0
 */

undefined4 thunk_FUN_00402ce0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *in_FS_OFFSET;
  bool bVar11;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  int *piStack_24;
  PVOID pvStack_20;
  ULONG_PTR UStack_1c;
  PEXCEPTION_RECORD pEStack_18;
  undefined4 uStack_14;
  
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    if (in_stack_00000004->ExceptionCode == 0xeedfade) {
      iVar3 = *(int *)in_stack_00000004->ExceptionInformation[1];
    }
    else {
      FUN_00402918();
      if (DAT_00411008 == (code *)0x0) {
        return 1;
      }
      iVar3 = (*DAT_00411008)();
      if (iVar3 == 0) {
        return 1;
      }
    }
    iVar8 = *(int *)(*(int *)((int)in_stack_00000008 + 4) + 5);
    piVar9 = (int *)(*(int *)((int)in_stack_00000008 + 4) + 9);
    do {
      piVar4 = (int *)*piVar9;
      iVar10 = iVar3;
      if (piVar4 == (int *)0x0) {
LAB_00402d79:
        UStack_1c = in_stack_00000004->ExceptionInformation[1];
        pvStack_20 = (PVOID)in_stack_00000004->ExceptionInformation[0];
        if (in_stack_00000004->ExceptionCode != 0xeedfade) {
          uStack_14 = 0x402d91;
          uVar5 = (*DAT_0041100c)();
          uStack_14 = 0x402d9a;
          UStack_1c = FUN_00402b30(uVar5,in_stack_0000000c);
          pvStack_20 = in_stack_00000004->ExceptionAddress;
        }
        uStack_14 = *in_FS_OFFSET;
        pEStack_18 = in_stack_00000004;
        in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
        piStack_24 = piVar9;
        RtlUnwind(in_stack_00000008,(PVOID)0x402dc3,in_stack_00000004,(PVOID)0x0);
        piVar9 = piStack_24;
        piStack_24 = (int *)0x402dcd;
        puVar6 = FUN_004053a8();
        piStack_24 = (int *)*puVar6;
        *puVar6 = &piStack_24;
        *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402e18;
        FUN_00402b64();
                    /* WARNING: Could not recover jumptable at 0x00402dec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*(code *)piVar9[1])();
        return uVar5;
      }
      while( true ) {
        iVar2 = *piVar4;
        if (iVar2 == iVar10) goto LAB_00402d79;
        if (*(int *)(iVar2 + -0x28) == *(int *)(iVar10 + -0x28)) {
          bVar1 = **(byte **)(iVar2 + -0x2c);
          if (bVar1 == **(byte **)(iVar10 + -0x2c)) {
            pbVar7 = *(byte **)(iVar10 + -0x2c) + 1;
            bVar11 = pbVar7 == (byte *)0x0;
            uStack_14 = 0x402d5f;
            FUN_004026c0((int *)(*(byte **)(iVar2 + -0x2c) + 1),(int *)pbVar7,(uint)bVar1);
            if (bVar11) goto LAB_00402d79;
          }
        }
        piVar4 = (int *)*piVar9;
        if (*(int **)(iVar10 + -0x24) == (int *)0x0) break;
        iVar10 = **(int **)(iVar10 + -0x24);
      }
      piVar9 = piVar9 + 2;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return 1;
}



/* ==== thunk_FUN_00402e18 @ 0040e235 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e235-0040e239
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e23c @ 0040e23c ==== 
 * signature: undefined FUN_0040e23c(void)
 * body: 0040e23c-0040e247
 */

void FUN_0040e23c(void)

{
  return;
}



/* ==== TCustomIniFile.vmt_024 @ 0040e248 ==== 
 * signature: undefined __register TCustomIniFile.vmt_024(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040e248-0040e2b1;0040e2d7-0040e2ec
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomIniFile_vmt_024
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int *in_FS_OFFSET;
  float10 in_ST0;
  int iStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_00402e18;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_2c;
  uStack_30 = 0;
  piStack_34 = &local_14;
  puStack_38 = (undefined1 *)0x40e27c;
  local_8 = param_3;
  (**(code **)*param_1)(param_1,param_2,param_3);
  local_10 = (double)CONCAT44(param_5,param_4);
  if (local_14 != 0) {
    pcStack_3c = thunk_FUN_00402ce0;
    iStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_40;
    puStack_38 = &stack0xfffffffc;
    FUN_00408638(local_14);
    local_10 = (double)in_ST0;
    *in_FS_OFFSET = iStack_40;
  }
  *in_FS_OFFSET = (int)piStack_34;
  pcStack_2c = FUN_0040e2f4;
  uStack_30 = 0x40e2ec;
  FUN_00403358(&local_14);
  return;
}



/* ==== thunk_FUN_00402ce0 @ 0040e2b2 ==== 
 * signature: undefined thunk_FUN_00402ce0(void)
 * body: 0040e2b2-0040e2b6
 * thunk to: FUN_00402ce0
 */

undefined4 thunk_FUN_00402ce0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *in_FS_OFFSET;
  bool bVar11;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  int *piStack_24;
  PVOID pvStack_20;
  ULONG_PTR UStack_1c;
  PEXCEPTION_RECORD pEStack_18;
  undefined4 uStack_14;
  
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    if (in_stack_00000004->ExceptionCode == 0xeedfade) {
      iVar3 = *(int *)in_stack_00000004->ExceptionInformation[1];
    }
    else {
      FUN_00402918();
      if (DAT_00411008 == (code *)0x0) {
        return 1;
      }
      iVar3 = (*DAT_00411008)();
      if (iVar3 == 0) {
        return 1;
      }
    }
    iVar8 = *(int *)(*(int *)((int)in_stack_00000008 + 4) + 5);
    piVar9 = (int *)(*(int *)((int)in_stack_00000008 + 4) + 9);
    do {
      piVar4 = (int *)*piVar9;
      iVar10 = iVar3;
      if (piVar4 == (int *)0x0) {
LAB_00402d79:
        UStack_1c = in_stack_00000004->ExceptionInformation[1];
        pvStack_20 = (PVOID)in_stack_00000004->ExceptionInformation[0];
        if (in_stack_00000004->ExceptionCode != 0xeedfade) {
          uStack_14 = 0x402d91;
          uVar5 = (*DAT_0041100c)();
          uStack_14 = 0x402d9a;
          UStack_1c = FUN_00402b30(uVar5,in_stack_0000000c);
          pvStack_20 = in_stack_00000004->ExceptionAddress;
        }
        uStack_14 = *in_FS_OFFSET;
        pEStack_18 = in_stack_00000004;
        in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
        piStack_24 = piVar9;
        RtlUnwind(in_stack_00000008,(PVOID)0x402dc3,in_stack_00000004,(PVOID)0x0);
        piVar9 = piStack_24;
        piStack_24 = (int *)0x402dcd;
        puVar6 = FUN_004053a8();
        piStack_24 = (int *)*puVar6;
        *puVar6 = &piStack_24;
        *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402e18;
        FUN_00402b64();
                    /* WARNING: Could not recover jumptable at 0x00402dec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*(code *)piVar9[1])();
        return uVar5;
      }
      while( true ) {
        iVar2 = *piVar4;
        if (iVar2 == iVar10) goto LAB_00402d79;
        if (*(int *)(iVar2 + -0x28) == *(int *)(iVar10 + -0x28)) {
          bVar1 = **(byte **)(iVar2 + -0x2c);
          if (bVar1 == **(byte **)(iVar10 + -0x2c)) {
            pbVar7 = *(byte **)(iVar10 + -0x2c) + 1;
            bVar11 = pbVar7 == (byte *)0x0;
            uStack_14 = 0x402d5f;
            FUN_004026c0((int *)(*(byte **)(iVar2 + -0x2c) + 1),(int *)pbVar7,(uint)bVar1);
            if (bVar11) goto LAB_00402d79;
          }
        }
        piVar4 = (int *)*piVar9;
        if (*(int **)(iVar10 + -0x24) == (int *)0x0) break;
        iVar10 = **(int **)(iVar10 + -0x24);
      }
      piVar9 = piVar9 + 2;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return 1;
}



/* ==== thunk_FUN_00402e18 @ 0040e2ed ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e2ed-0040e2f1
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e2f4 @ 0040e2f4 ==== 
 * signature: undefined FUN_0040e2f4(void)
 * body: 0040e2f4-0040e2ff
 */

void FUN_0040e2f4(void)

{
  return;
}



/* ==== TCustomIniFile.vmt_028 @ 0040e300 ==== 
 * signature: undefined __register TCustomIniFile.vmt_028(int * param_1, undefined4 param_2, undefined1 * param_3)
 * body: 0040e300-0040e34e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomIniFile_vmt_028(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int *in_FS_OFFSET;
  int iStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_00402e18;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  FUN_00407dc4(&local_8,param_2,param_3);
  iVar1 = local_8;
  (**(code **)(*param_1 + 4))(param_1,param_2,param_3);
  *in_FS_OFFSET = iVar1;
  pcStack_1c = FUN_0040e356;
  iStack_20 = 0x40e34e;
  FUN_00403358(&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040e34f ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e34f-0040e353
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e356 @ 0040e356 ==== 
 * signature: undefined FUN_0040e356(void)
 * body: 0040e356-0040e35d
 */

void FUN_0040e356(void)

{
  return;
}



/* ==== TCustomIniFile.vmt_02c @ 0040e360 ==== 
 * signature: undefined TCustomIniFile.vmt_02c(void)
 * body: 0040e360-0040e3ae
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomIniFile_vmt_02c(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int *in_FS_OFFSET;
  int iStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iStack_8 = 0;
  pcStack_1c = thunk_FUN_00402e18;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  FUN_00407df4(&iStack_8,param_2,param_3);
  iVar1 = iStack_8;
  (**(code **)(*param_1 + 4))(param_1,param_2,param_3);
  *in_FS_OFFSET = iVar1;
  pcStack_1c = FUN_0040e3b6;
  iStack_20 = 0x40e3ae;
  FUN_00403358(&iStack_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040e3af ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e3af-0040e3b3
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e3b6 @ 0040e3b6 ==== 
 * signature: undefined FUN_0040e3b6(void)
 * body: 0040e3b6-0040e3bd
 */

void FUN_0040e3b6(void)

{
  return;
}



/* ==== TCustomIniFile.vmt_030 @ 0040e3c0 ==== 
 * signature: undefined TCustomIniFile.vmt_030(void)
 * body: 0040e3c0-0040e412
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomIniFile_vmt_030(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *in_FS_OFFSET;
  int iStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iStack_8 = 0;
  pcStack_1c = thunk_FUN_00402e18;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  FUN_00406e50(&iStack_8);
  iVar1 = iStack_8;
  (**(code **)(*param_1 + 4))(param_1,param_2,param_3);
  *in_FS_OFFSET = iVar1;
  pcStack_1c = FUN_0040e41a;
  iStack_20 = 0x40e412;
  FUN_00403358(&iStack_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040e413 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e413-0040e417
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e41a @ 0040e41a ==== 
 * signature: undefined FUN_0040e41a(void)
 * body: 0040e41a-0040e421
 */

void FUN_0040e41a(void)

{
  return;
}



/* ==== TCustomIniFile.vmt_034 @ 0040e424 ==== 
 * signature: undefined TCustomIniFile.vmt_034(void)
 * body: 0040e424-0040e472
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomIniFile_vmt_034(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int *in_FS_OFFSET;
  int iStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iStack_8 = 0;
  pcStack_1c = thunk_FUN_00402e18;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  FUN_00407ddc(&iStack_8,param_2,param_3);
  iVar1 = iStack_8;
  (**(code **)(*param_1 + 4))(param_1,param_2,param_3);
  *in_FS_OFFSET = iVar1;
  pcStack_1c = FUN_0040e47a;
  iStack_20 = 0x40e472;
  FUN_00403358(&iStack_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040e473 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e473-0040e477
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e47a @ 0040e47a ==== 
 * signature: undefined FUN_0040e47a(void)
 * body: 0040e47a-0040e481
 */

void FUN_0040e47a(void)

{
  return;
}



/* ==== FUN_0040e498 @ 0040e498 ==== 
 * signature: undefined FUN_0040e498(void)
 * body: 0040e498-0040e49b
 */

void FUN_0040e498(uint *param_1)

{
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  (**(code **)(*param_1 + 4))();
  return;
}



/* ==== TCustomIniFile.vmt_014 @ 0040e49c ==== 
 * signature: undefined TCustomIniFile.vmt_014(void)
 * body: 0040e49c-0040e4b6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomIniFile_vmt_014(int *param_1)

{
  (**(code **)(*param_1 + 4))();
  return;
}



/* ==== TIniFile.vmt_000 @ 0040e4b8 ==== 
 * signature: undefined __register TIniFile.vmt_000(int param_1, undefined * param_2, undefined * param_3, int * param_4, undefined * param_5)
 * body: 0040e4b8-0040e515
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_000(int param_1,undefined *param_2,undefined *param_3,int *param_4,
                     undefined *param_5)

{
  LPCSTR lpFileName;
  LPCSTR lpDefault;
  LPCSTR lpKeyName;
  LPCSTR lpAppName;
  CHAR *lpReturnedString;
  DWORD DVar1;
  CHAR local_804 [2048];
  
  lpFileName = FUN_00403774(*(undefined **)(param_1 + 4));
  DVar1 = 0x800;
  lpReturnedString = local_804;
  lpDefault = FUN_00403774(param_5);
  lpKeyName = FUN_00403774(param_3);
  lpAppName = FUN_00403774(param_2);
  DVar1 = GetPrivateProfileStringA(lpAppName,lpKeyName,lpDefault,lpReturnedString,DVar1,lpFileName);
  FUN_0040343c(param_4,(undefined4 *)local_804,DVar1);
  return;
}



/* ==== TIniFile.vmt_004 @ 0040e518 ==== 
 * signature: undefined TIniFile.vmt_004(void)
 * body: 0040e518-0040e5ab
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_004(int param_1,undefined *param_2,undefined *param_3,undefined *param_4)

{
  LPCSTR lpFileName;
  LPCSTR lpString;
  LPCSTR lpKeyName;
  LPCSTR lpAppName;
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar3;
  code *pcStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  byte *pbStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  puStack_20 = &stack0xfffffffc;
  pbStack_10 = (byte *)0x0;
  pcStack_24 = thunk_FUN_00402e18;
  pcStack_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_28;
  lpFileName = FUN_00403774(*(undefined **)(param_1 + 4));
  lpString = FUN_00403774(param_4);
  lpKeyName = FUN_00403774(param_3);
  lpAppName = FUN_00403774(param_2);
  BVar1 = WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  if (BVar1 == 0) {
    uStack_c = *(undefined4 *)(param_1 + 4);
    uStack_8 = 0xb;
    puVar3 = &uStack_c;
    lpString = (LPCSTR)0x0;
    FUN_00404738((undefined4 *)PTR_PTR_00410444,(int *)&pbStack_10);
    uVar2 = FUN_00408f48((int)&DAT_00405968,'\x01',pbStack_10,lpString,puVar3);
    FUN_00402e50(uVar2);
  }
  *in_FS_OFFSET = lpString;
  pcStack_28 = FUN_0040e5b3;
  FUN_00403358((int *)&pbStack_10);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040e5ac ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e5ac-0040e5b0
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e5b3 @ 0040e5b3 ==== 
 * signature: undefined FUN_0040e5b3(void)
 * body: 0040e5b3-0040e5bb
 */

void FUN_0040e5b3(void)

{
  return;
}



/* ==== TIniFile.vmt_03c @ 0040e5bc ==== 
 * signature: undefined __register TIniFile.vmt_03c(int param_1, int * param_2)
 * body: 0040e5bc-0040e673
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_03c(int param_1,int *param_2)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_10;
  LPSTR local_c;
  int *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_10 = 0;
  pcStack_1c = thunk_FUN_00402e18;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_24 = (undefined1 *)0x40e5e5;
  local_8 = param_2;
  local_c = (LPSTR)FUN_00402558(0x4000);
  pcStack_28 = thunk_FUN_00402e18;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_30 = (code *)0x40e5fe;
  puStack_24 = &stack0xfffffffc;
  FUN_0040bfd8(local_8);
  pcStack_34 = thunk_FUN_00402e18;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x40))();
  lpFileName = FUN_00403774(*(undefined **)(param_1 + 4));
  DVar1 = GetPrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,local_c,0x4000,lpFileName);
  pcVar3 = local_c;
  if (DVar1 != 0) {
    for (; *pcVar3 != '\0'; pcVar3 = pcVar3 + iVar2 + 1) {
      FUN_0040350c(&local_10,pcVar3);
      (**(code **)(*local_8 + 0x34))(local_8,local_10);
      iVar2 = FUN_0040674c(pcVar3);
    }
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0040e67b;
  pcStack_34 = (code *)0x40e673;
  FUN_0040c094(local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040e674 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e674-0040e678
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e67b @ 0040e67b ==== 
 * signature: undefined FUN_0040e67b(void)
 * body: 0040e67b-0040e690
 */

void FUN_0040e67b(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040e698;
  uStack00000004 = 0x40e690;
  FUN_00402570(*(int *)(unaff_EBP + -8));
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040e691 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e691-0040e695
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e698 @ 0040e698 ==== 
 * signature: undefined FUN_0040e698(void)
 * body: 0040e698-0040e6ad
 */

void FUN_0040e698(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040e6b5;
  uStack00000004 = 0x40e6ad;
  FUN_00403358((int *)(unaff_EBP + -0xc));
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040e6ae ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e6ae-0040e6b2
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e6b5 @ 0040e6b5 ==== 
 * signature: undefined FUN_0040e6b5(void)
 * body: 0040e6b5-0040e6b9
 */

void FUN_0040e6b5(void)

{
  return;
}



/* ==== TIniFile.vmt_038 @ 0040e6bc ==== 
 * signature: undefined TIniFile.vmt_038(void)
 * body: 0040e6bc-0040e77c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_038(int param_1,undefined *param_2,int *param_3)

{
  LPCSTR lpFileName;
  LPCSTR lpAppName;
  int iVar1;
  char *pcVar2;
  undefined4 *in_FS_OFFSET;
  LPCSTR lpKeyName;
  LPCSTR lpDefault;
  DWORD DVar3;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int iStack_10;
  char *pcStack_c;
  int *piStack_8;
  
  puStack_1c = &stack0xfffffffc;
  iStack_10 = 0;
  pcStack_20 = thunk_FUN_00402e18;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_28 = (undefined1 *)0x40e6e8;
  piStack_8 = param_3;
  pcStack_c = (char *)FUN_00402558(0x4000);
  pcStack_2c = thunk_FUN_00402e18;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_34 = (code *)0x40e701;
  puStack_28 = &stack0xfffffffc;
  FUN_0040bfd8(piStack_8);
  pcStack_38 = thunk_FUN_00402e18;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_34 = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_8 + 0x40))();
  lpFileName = FUN_00403774(*(undefined **)(param_1 + 4));
  DVar3 = 0x4000;
  lpDefault = (LPCSTR)0x0;
  lpKeyName = (LPCSTR)0x0;
  pcVar2 = pcStack_c;
  lpAppName = FUN_00403774(param_2);
  DVar3 = GetPrivateProfileStringA(lpAppName,lpKeyName,lpDefault,pcVar2,DVar3,lpFileName);
  pcVar2 = pcStack_c;
  if (DVar3 != 0) {
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + iVar1 + 1) {
      FUN_0040350c(&iStack_10,pcVar2);
      (**(code **)(*piStack_8 + 0x34))(piStack_8,iStack_10);
      iVar1 = FUN_0040674c(pcVar2);
    }
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0040e784;
  pcStack_38 = (code *)0x40e77c;
  FUN_0040c094(piStack_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040e77d ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e77d-0040e781
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e784 @ 0040e784 ==== 
 * signature: undefined FUN_0040e784(void)
 * body: 0040e784-0040e799
 */

void FUN_0040e784(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040e7a1;
  uStack00000004 = 0x40e799;
  FUN_00402570(*(int *)(unaff_EBP + -8));
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040e79a ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e79a-0040e79e
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e7a1 @ 0040e7a1 ==== 
 * signature: undefined FUN_0040e7a1(void)
 * body: 0040e7a1-0040e7b6
 */

void FUN_0040e7a1(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040e7be;
  uStack00000004 = 0x40e7b6;
  FUN_00403358((int *)(unaff_EBP + -0xc));
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040e7b7 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e7b7-0040e7bb
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e7be @ 0040e7be ==== 
 * signature: undefined FUN_0040e7be(void)
 * body: 0040e7be-0040e7c3
 */

void FUN_0040e7be(void)

{
  return;
}



/* ==== TIniFile.vmt_040 @ 0040e7c4 ==== 
 * signature: undefined TIniFile.vmt_040(void)
 * body: 0040e7c4-0040e895
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_040(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined *puStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  puStack_2c = &stack0xfffffffc;
  uStack_18 = 0;
  puStack_1c = (undefined *)0x0;
  pcStack_30 = thunk_FUN_00402e18;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x40e7f8;
  piStack_10 = param_3;
  uStack_c = param_2;
  piStack_8 = param_1;
  piStack_14 = (int *)FUN_00402974((int *)&PTR_TPersistent_vmt_000_0040b60c,'\x01',param_3);
  pcStack_3c = thunk_FUN_00402e18;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcStack_44 = (code *)0x40e817;
  puStack_38 = &stack0xfffffffc;
  (**(code **)(*piStack_8 + 0x38))(piStack_8,uStack_c,piStack_14);
  pcStack_44 = (code *)0x40e81f;
  FUN_0040bfd8(piStack_10);
  pcStack_48 = thunk_FUN_00402e18;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  pcStack_44 = (code *)&stack0xfffffffc;
  iVar1 = (**(code **)(*piStack_14 + 0x14))();
  if (-1 < iVar1 + -1) {
    iVar2 = 0;
    do {
      (**(code **)(*piStack_14 + 0xc))(piStack_14,iVar2,&puStack_1c,&uStack_18);
      (**(code **)*piStack_8)(piStack_8,uStack_c,puStack_1c);
      (**(code **)(*piStack_14 + 0xc))(piStack_14,iVar2,&puStack_1c,uStack_18);
      FUN_0040c9c4(piStack_10,puStack_1c,0);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_0040e89d;
  pcStack_48 = (code *)0x40e895;
  FUN_0040c094(piStack_10);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040e896 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e896-0040e89a
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e89d @ 0040e89d ==== 
 * signature: undefined FUN_0040e89d(void)
 * body: 0040e89d-0040e8b2
 */

void FUN_0040e89d(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040e8ba;
  uStack00000004 = 0x40e8b2;
  FUN_004029a4(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040e8b3 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e8b3-0040e8b7
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e8ba @ 0040e8ba ==== 
 * signature: undefined FUN_0040e8ba(void)
 * body: 0040e8ba-0040e8d4
 */

void FUN_0040e8ba(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040e8dc;
  uStack00000004 = 0x40e8d4;
  FUN_0040337c((int *)(unaff_EBP + -0x18),2);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040e8d5 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e8d5-0040e8d9
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e8dc @ 0040e8dc ==== 
 * signature: undefined FUN_0040e8dc(void)
 * body: 0040e8dc-0040e8e2
 */

void FUN_0040e8dc(void)

{
  return;
}



/* ==== TIniFile.vmt_044 @ 0040e8e4 ==== 
 * signature: undefined __register TIniFile.vmt_044(int param_1, undefined * param_2)
 * body: 0040e8e4-0040e967
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_044(int param_1,undefined *param_2)

{
  LPCSTR lpFileName;
  LPCSTR lpAppName;
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  LPCSTR lpKeyName;
  LPCSTR lpString;
  undefined4 *puVar3;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_20 = thunk_FUN_00402e18;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  lpFileName = FUN_00403774(*(undefined **)(param_1 + 4));
  lpString = (LPCSTR)0x0;
  lpKeyName = (LPCSTR)0x0;
  lpAppName = FUN_00403774(param_2);
  BVar1 = WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  if (BVar1 == 0) {
    local_c = *(undefined4 *)(param_1 + 4);
    local_8 = 0xb;
    puVar3 = &local_c;
    lpString = (LPCSTR)0x0;
    FUN_00404738((undefined4 *)PTR_PTR_00410444,(int *)&local_10);
    uVar2 = FUN_00408f48((int)&DAT_00405968,'\x01',local_10,lpString,puVar3);
    FUN_00402e50(uVar2);
  }
  *in_FS_OFFSET = lpString;
  pcStack_24 = FUN_0040e96f;
  FUN_00403358((int *)&local_10);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040e968 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040e968-0040e96c
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040e96f @ 0040e96f ==== 
 * signature: undefined FUN_0040e96f(void)
 * body: 0040e96f-0040e974
 */

void FUN_0040e96f(void)

{
  return;
}



/* ==== TIniFile.vmt_048 @ 0040e978 ==== 
 * signature: undefined TIniFile.vmt_048(void)
 * body: 0040e978-0040e9a4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_048(int param_1,undefined *param_2,undefined *param_3)

{
  LPCSTR lpFileName;
  LPCSTR lpKeyName;
  LPCSTR lpAppName;
  LPCSTR lpString;
  
  lpFileName = FUN_00403774(*(undefined **)(param_1 + 4));
  lpString = (LPCSTR)0x0;
  lpKeyName = FUN_00403774(param_3);
  lpAppName = FUN_00403774(param_2);
  WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  return;
}



/* ==== TIniFile.vmt_04c @ 0040e9a8 ==== 
 * signature: undefined TIniFile.vmt_04c(void)
 * body: 0040e9a8-0040e9c0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_04c(int param_1)

{
  LPCSTR lpFileName;
  
  lpFileName = FUN_00403774(*(undefined **)(param_1 + 4));
  WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,lpFileName);
  return;
}



/* ==== unit_011_finalization @ 0040e9c4 ==== 
 * signature: undefined unit_011_finalization(void)
 * body: 0040e9c4-0040e9ff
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
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0041162c = _DAT_0041162c + 1;
  if (_DAT_0041162c == 0) {
    FUN_0040397c((VARIANTARG *)&PTR_DAT_004102e0,"\n\x06StringX\x10@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040ea00 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040ea00-0040ea04
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040ea07 @ 0040ea07 ==== 
 * signature: undefined FUN_0040ea07(void)
 * body: 0040ea07-0040ea08
 */

void FUN_0040ea07(void)

{
  return;
}



/* ==== unit_011_initialization @ 0040ea0c ==== 
 * signature: undefined unit_011_initialization(void)
 * body: 0040ea0c-0040ea13
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_011_initialization(void)

{
  _DAT_0041162c = _DAT_0041162c + -1;
  return;
}



/* ==== FUN_0040eadc @ 0040eadc ==== 
 * signature: undefined __register FUN_0040eadc(undefined4 param_1)
 * body: 0040eadc-0040eb3b
 */

void FUN_0040eadc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  byte *local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  local_8 = 0xb;
  puVar3 = &local_c;
  uVar2 = 0;
  local_c = param_1;
  FUN_00404738((undefined4 *)PTR_PTR_00410398,(int *)&local_10);
  uVar1 = FUN_00408f48((int)&DAT_0040ea60,'\x01',local_10,uVar2,puVar3);
  FUN_00402e50(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_20 = FUN_0040eb43;
  FUN_00403358((int *)&local_10);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040eb3c ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040eb3c-0040eb40
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040eb43 @ 0040eb43 ==== 
 * signature: undefined FUN_0040eb43(void)
 * body: 0040eb43-0040eb47
 */

void FUN_0040eb43(void)

{
  return;
}



/* ==== FUN_0040eb48 @ 0040eb48 ==== 
 * signature: undefined4 __register FUN_0040eb48(char * param_1)
 * body: 0040eb48-0040eb5b
 */

undefined4 FUN_0040eb48(char *param_1)

{
  if ((param_1 != (char *)0x0) && (*param_1 == '\\')) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}



/* ==== FUN_0040eb5c @ 0040eb5c ==== 
 * signature: undefined4 __register FUN_0040eb5c(int param_1)
 * body: 0040eb5c-0040eb81
 */

undefined4 FUN_0040eb5c(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 1) {
    return 1;
  }
  if (param_1 == 2) {
    uVar1 = 2;
  }
  else if (param_1 == 4) {
    uVar1 = 3;
  }
  else if (param_1 == 3) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_0040eb84 @ 0040eb84 ==== 
 * signature: int * __register FUN_0040eb84(int * param_1, char param_2, undefined4 param_3)
 * body: 0040eb84-0040ebbf
 */

int * FUN_0040eb84(int *param_1,char param_2,undefined4 param_3)

{
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00402aa4((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    cVar1 = extraout_DL;
  }
  FUN_0040ec1c((int)param_1,(HKEY)0x80000001);
  *(undefined1 *)(param_1 + 3) = 1;
  if (cVar1 != '\0') {
    FUN_00402afc(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}



/* ==== TRegistry.Destroy @ 0040ebc0 ==== 
 * signature: undefined TRegistry.Destroy(void)
 * body: 0040ebc0-0040ebeb
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TRegistry_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00402b04(param_1,param_2);
  FUN_0040ebec((int)piVar1);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_00402af4(piVar1);
  }
  return;
}



/* ==== FUN_0040ebec @ 0040ebec ==== 
 * signature: undefined __register FUN_0040ebec(int param_1)
 * body: 0040ebec-0040ec18
 */

void FUN_0040ebec(int param_1)

{
  HKEY hKey;
  
  hKey = *(HKEY *)(param_1 + 4);
  if (hKey != (HKEY)0x0) {
    if (*(char *)(param_1 + 0xc) == '\0') {
      RegFlushKey(hKey);
    }
    else {
      RegCloseKey(hKey);
    }
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00403358((int *)(param_1 + 0x10));
  }
  return;
}



/* ==== FUN_0040ec1c @ 0040ec1c ==== 
 * signature: undefined __register FUN_0040ec1c(int param_1, HKEY param_2)
 * body: 0040ec1c-0040ec45
 */

void FUN_0040ec1c(int param_1,HKEY param_2)

{
  if (param_2 != *(HKEY *)(param_1 + 8)) {
    if (*(char *)(param_1 + 0x14) != '\0') {
      RegCloseKey(*(HKEY *)(param_1 + 8));
      *(undefined1 *)(param_1 + 0x14) = 0;
    }
    *(HKEY *)(param_1 + 8) = param_2;
    FUN_0040ebec(param_1);
  }
  return;
}



/* ==== FUN_0040ec48 @ 0040ec48 ==== 
 * signature: undefined __register FUN_0040ec48(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0040ec48-0040ec68
 */

void FUN_0040ec48(int param_1,undefined4 param_2,undefined4 *param_3)

{
  FUN_0040ebec(param_1);
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_004033ac((int *)(param_1 + 0x10),param_3);
  return;
}



/* ==== FUN_0040ec6c @ 0040ec6c ==== 
 * signature: int __register FUN_0040ec6c(int param_1, char param_2)
 * body: 0040ec6c-0040ec7d
 */

int FUN_0040ec6c(int param_1,char param_2)

{
  if ((*(int *)(param_1 + 4) != 0) && (param_2 != '\0')) {
    return *(int *)(param_1 + 4);
  }
  return *(int *)(param_1 + 8);
}



/* ==== FUN_0040ec80 @ 0040ec80 ==== 
 * signature: undefined __register FUN_0040ec80(int param_1, int param_2)
 * body: 0040ec80-0040ed42
 */

void FUN_0040ec80(int param_1,int param_2)

{
  undefined4 uVar1;
  LPCSTR lpSubKey;
  HKEY hKey;
  LSTATUS LVar2;
  byte bVar3;
  DWORD *in_FS_OFFSET;
  char *ulOptions;
  REGSAM samDesired;
  HKEY *phkResult;
  DWORD DStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  char *local_10;
  HKEY local_c;
  undefined1 local_5;
  
  puStack_1c = &stack0xfffffffc;
  local_10 = (char *)0x0;
  pcStack_20 = thunk_FUN_00402e18;
  DStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (DWORD)&DStack_24;
  FUN_004033f0((int *)&local_10,param_2);
  uVar1 = FUN_0040eb48(local_10);
  bVar3 = (byte)uVar1;
  if (bVar3 == 0) {
    FUN_004037f4((int *)&local_10,1,1);
  }
  local_c = (HKEY)0x0;
  phkResult = &local_c;
  samDesired = 0x20019;
  ulOptions = (char *)0x0;
  lpSubKey = FUN_00403774(local_10);
  hKey = (HKEY)FUN_0040ec6c(param_1,bVar3);
  LVar2 = RegOpenKeyExA(hKey,lpSubKey,(DWORD)ulOptions,samDesired,phkResult);
  local_5 = LVar2 == 0;
  if ((bool)local_5) {
    if ((*(int *)(param_1 + 4) != 0 & bVar3) != 0) {
      ulOptions = local_10;
      FUN_00403670((int *)&local_10,3);
    }
    FUN_0040ec48(param_1,local_c,(undefined4 *)local_10);
  }
  *in_FS_OFFSET = (DWORD)ulOptions;
  FUN_00403358((int *)&local_10);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040ed43 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040ed43-0040ed47
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040ed4a @ 0040ed4a ==== 
 * signature: undefined FUN_0040ed4a(void)
 * body: 0040ed4a-0040ed52
 */

undefined1 FUN_0040ed4a(void)

{
  int unaff_EBP;
  
  return *(undefined1 *)(unaff_EBP + -1);
}



/* ==== FUN_0040ed60 @ 0040ed60 ==== 
 * signature: bool __register FUN_0040ed60(int param_1, undefined * param_2, undefined4 * param_3)
 * body: 0040ed60-0040edae
 */

bool FUN_0040ed60(int param_1,undefined *param_2,undefined4 *param_3)

{
  LPCSTR lpValueName;
  LSTATUS LVar1;
  undefined4 uVar2;
  LPDWORD lpReserved;
  undefined4 **lpType;
  LPBYTE lpData;
  LPDWORD lpcbData;
  undefined4 *local_14;
  
  lpType = &local_14;
  local_14 = param_3;
  FUN_00402730(param_3,8,0);
  lpcbData = param_3 + 1;
  lpData = (LPBYTE)0x0;
  lpReserved = (LPDWORD)0x0;
  lpValueName = FUN_00403774(param_2);
  LVar1 = RegQueryValueExA(*(HKEY *)(param_1 + 4),lpValueName,lpReserved,(LPDWORD)lpType,lpData,
                           lpcbData);
  uVar2 = FUN_0040eb5c((int)local_14);
  *(char *)param_3 = (char)uVar2;
  return LVar1 == 0;
}



/* ==== FUN_0040edb0 @ 0040edb0 ==== 
 * signature: undefined4 __register FUN_0040edb0(int param_1, undefined * param_2)
 * body: 0040edb0-0040edd5
 */

undefined4 FUN_0040edb0(int param_1,undefined *param_2)

{
  bool bVar1;
  undefined4 uStack_10;
  undefined4 local_c;
  
  bVar1 = FUN_0040ed60(param_1,param_2,&uStack_10);
  if (!bVar1) {
    local_c = 0xffffffff;
  }
  return local_c;
}



/* ==== FUN_0040edd8 @ 0040edd8 ==== 
 * signature: undefined __register FUN_0040edd8(int param_1, undefined * param_2, int * param_3)
 * body: 0040edd8-0040ee4d
 */

void FUN_0040edd8(int param_1,undefined *param_2,int *param_3)

{
  uint uVar1;
  LPBYTE pBVar2;
  char *pcVar3;
  int **ppiVar4;
  int *local_14;
  
  ppiVar4 = &local_14;
  local_14 = param_3;
  uVar1 = FUN_0040edb0(param_1,param_2);
  if ((int)uVar1 < 1) {
    FUN_00403358(param_3);
  }
  else {
    FUN_0040343c(param_3,(undefined4 *)0x0,uVar1);
    pBVar2 = FUN_00403774((undefined *)*param_3);
    FUN_0040ee50(param_1,param_2,pBVar2,(undefined1 *)ppiVar4);
    if (((char)ppiVar4 == '\x01') || ((char)ppiVar4 == '\x02')) {
      pcVar3 = FUN_00403774((undefined *)*param_3);
      uVar1 = FUN_0040674c(pcVar3);
      FUN_00403884(param_3,uVar1);
    }
    else {
      FUN_0040eadc(param_2);
    }
  }
  return;
}



/* ==== FUN_0040ee50 @ 0040ee50 ==== 
 * signature: undefined __register FUN_0040ee50(int param_1, undefined * param_2, LPBYTE param_3, undefined1 * param_4)
 * body: 0040ee50-0040eeea
 */

void FUN_0040ee50(int param_1,undefined *param_2,LPBYTE param_3,undefined1 *param_4)

{
  LPCSTR lpValueName;
  LSTATUS LVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  LPDWORD lpReserved;
  DWORD *lpType;
  LPDWORD lpcbData;
  undefined **ppuVar3;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  byte *local_14;
  undefined *local_10;
  undefined1 local_c;
  DWORD local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = (byte *)0x0;
  pcStack_28 = thunk_FUN_00402e18;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_2c;
  local_8 = 0;
  lpcbData = (LPDWORD)&stack0x00000008;
  lpType = &local_8;
  lpReserved = (LPDWORD)0x0;
  lpValueName = FUN_00403774(param_2);
  LVar1 = RegQueryValueExA(*(HKEY *)(param_1 + 4),lpValueName,lpReserved,lpType,param_3,lpcbData);
  if (LVar1 != 0) {
    local_c = 0xb;
    ppuVar3 = &local_10;
    param_3 = (LPBYTE)0x0;
    local_10 = param_2;
    FUN_00404738((undefined4 *)PTR_FUN_004104a0,(int *)&local_14);
    uVar2 = FUN_00408f48((int)&DAT_0040ea60,'\x01',local_14,param_3,ppuVar3);
    FUN_00402e50(uVar2);
  }
  uVar2 = FUN_0040eb5c(local_8);
  *param_4 = (char)uVar2;
  *in_FS_OFFSET = param_3;
  pcStack_2c = FUN_0040eef2;
  FUN_00403358((int *)&local_14);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040eeeb ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040eeeb-0040eeef
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040eef2 @ 0040eef2 ==== 
 * signature: undefined FUN_0040eef2(void)
 * body: 0040eef2-0040eefc
 */

void FUN_0040eef2(void)

{
  return;
}



/* ==== FUN_0040ef14 @ 0040ef14 ==== 
 * signature: undefined FUN_0040ef14(void)
 * body: 0040ef14-0040ef17
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ef14(uint *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00411630 = _DAT_00411630 + 1;
  if (_DAT_00411630 == 0) {
    FUN_0040397c((VARIANTARG *)&PTR_DAT_004102e8,"\n\x06StringX\x10@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== unit_012_finalization @ 0040ef18 ==== 
 * signature: undefined unit_012_finalization(void)
 * body: 0040ef18-0040ef53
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
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00411630 = _DAT_00411630 + 1;
  if (_DAT_00411630 == 0) {
    FUN_0040397c((VARIANTARG *)&PTR_DAT_004102e8,"\n\x06StringX\x10@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040ef54 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040ef54-0040ef58
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040ef5b @ 0040ef5b ==== 
 * signature: undefined FUN_0040ef5b(void)
 * body: 0040ef5b-0040ef5c
 */

void FUN_0040ef5b(void)

{
  return;
}



/* ==== unit_012_initialization @ 0040ef60 ==== 
 * signature: undefined unit_012_initialization(void)
 * body: 0040ef60-0040ef67
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_012_initialization(void)

{
  _DAT_00411630 = _DAT_00411630 + -1;
  return;
}



/* ==== FUN_0040efbc @ 0040efbc ==== 
 * signature: undefined __register FUN_0040efbc(undefined * param_1)
 * body: 0040efbc-0040f035
 */

void FUN_0040efbc(undefined *param_1)

{
  LPCSTR lpName;
  DWORD DVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  HANDLE local_10;
  undefined1 local_9;
  undefined *local_8;
  
  puStack_14 = (undefined1 *)0x40efcd;
  local_8 = param_1;
  FUN_00403764((int)param_1);
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_10 = (HANDLE)0x0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_14 = &stack0xfffffffc;
  lpName = FUN_00403774(local_8);
  local_10 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,lpName);
  DVar1 = GetLastError();
  local_9 = DVar1 == 0xb7;
  *in_FS_OFFSET = uStack_28;
  if (local_10 != (HANDLE)0x0) {
    uStack_28 = 0x40f035;
    ReleaseMutex(local_10);
  }
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040f036 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040f036-0040f03a
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040f03d @ 0040f03d ==== 
 * signature: undefined FUN_0040f03d(void)
 * body: 0040f03d-0040f052
 */

void FUN_0040f03d(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040f05a;
  uStack00000004 = 0x40f052;
  FUN_00403358((int *)(unaff_EBP + -4));
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040f053 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040f053-0040f057
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040f05a @ 0040f05a ==== 
 * signature: undefined FUN_0040f05a(void)
 * body: 0040f05a-0040f060
 */

undefined1 FUN_0040f05a(void)

{
  int unaff_EBP;
  
  return *(undefined1 *)(unaff_EBP + -5);
}



/* ==== FUN_0040f064 @ 0040f064 ==== 
 * signature: undefined __register FUN_0040f064(undefined * param_1)
 * body: 0040f064-0040f0bc
 */

void FUN_0040f064(undefined *param_1)

{
  LPCSTR lpWindowName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  undefined *local_8;
  
  puStack_10 = (undefined1 *)0x40f075;
  local_8 = param_1;
  FUN_00403764((int)param_1);
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_20 = thunk_FUN_00402e18;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  puStack_10 = &stack0xfffffffc;
  lpWindowName = FUN_00403774(local_8);
  FindWindowA((LPCSTR)0x0,lpWindowName);
  *in_FS_OFFSET = uStack_24;
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040f0bd ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040f0bd-0040f0c1
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040f0c4 @ 0040f0c4 ==== 
 * signature: undefined FUN_0040f0c4(void)
 * body: 0040f0c4-0040f0d9
 */

void FUN_0040f0c4(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040f0e1;
  uStack00000004 = 0x40f0d9;
  FUN_00403358((int *)(unaff_EBP + -4));
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040f0da ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040f0da-0040f0de
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040f0e1 @ 0040f0e1 ==== 
 * signature: undefined FUN_0040f0e1(void)
 * body: 0040f0e1-0040f0e7
 */

undefined1 FUN_0040f0e1(void)

{
  int unaff_EBP;
  
  return *(undefined1 *)(unaff_EBP + -5);
}



/* ==== FUN_0040f0e8 @ 0040f0e8 ==== 
 * signature: undefined __register FUN_0040f0e8(undefined * param_1)
 * body: 0040f0e8-0040f138
 */

void FUN_0040f0e8(undefined *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *local_8;
  
  pcStack_10 = (code *)0x40f0f8;
  local_8 = param_1;
  FUN_00403764((int)param_1);
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  iVar1 = FUN_004035b0((int)local_8);
  if (0 < iVar1) {
    FUN_0040efbc(local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040f140;
  pcStack_14 = (code *)0x40f138;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040f139 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040f139-0040f13d
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040f140 @ 0040f140 ==== 
 * signature: undefined FUN_0040f140(void)
 * body: 0040f140-0040f145
 */

void FUN_0040f140(void)

{
  return;
}



/* ==== FUN_0040f148 @ 0040f148 ==== 
 * signature: undefined __register FUN_0040f148(undefined * param_1)
 * body: 0040f148-0040f198
 */

void FUN_0040f148(undefined *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *local_8;
  
  pcStack_10 = (code *)0x40f158;
  local_8 = param_1;
  FUN_00403764((int)param_1);
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  iVar1 = FUN_004035b0((int)local_8);
  if (0 < iVar1) {
    FUN_0040f064(local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040f1a0;
  pcStack_14 = (code *)0x40f198;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040f199 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040f199-0040f19d
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040f1a0 @ 0040f1a0 ==== 
 * signature: undefined FUN_0040f1a0(void)
 * body: 0040f1a0-0040f1a5
 */

void FUN_0040f1a0(void)

{
  return;
}



/* ==== FUN_0040f1b0 @ 0040f1b0 ==== 
 * signature: undefined __register FUN_0040f1b0(undefined * param_1, undefined4 param_2, int param_3, int * param_4, int param_5)
 * body: 0040f1b0-0040f29c;0040f2b1-0040f2ce
 */

void FUN_0040f1b0(undefined *param_1,undefined4 param_2,int param_3,int *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  int *in_FS_OFFSET;
  int iStack_5c;
  code *pcStack_58;
  undefined1 *puStack_54;
  int iStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  int iStack_44;
  undefined *puStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  int iStack_30;
  int iStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_14;
  int local_10;
  int *local_c;
  undefined *local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = 0;
  local_10 = 0;
  pcStack_28 = thunk_FUN_00402e18;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  iStack_30 = 0x40f1e6;
  local_8 = param_1;
  FUN_00404738(&PTR_DAT_0040f1a8,&local_14);
  iStack_30 = local_14;
  puStack_34 = &DAT_0040f30c;
  iStack_3c = 0x40f1fc;
  uStack_38 = param_2;
  FUN_00403670(&local_10,3);
  iStack_3c = 0x40f203;
  iVar2 = FUN_004035b0(param_3);
  if (0 < iVar2) {
    iStack_3c = local_10;
    puStack_40 = &DAT_0040f30c;
    pcStack_48 = (code *)0x40f21d;
    iStack_44 = param_3;
    FUN_00403670(&local_10,3);
  }
  pcStack_48 = (code *)0x40f224;
  iVar2 = FUN_004035b0(param_5);
  uVar3 = extraout_ECX;
  if (0 < iVar2) {
    pcStack_48 = (code *)local_10;
    pcStack_4c = (code *)&DAT_0040f30c;
    iStack_50 = param_5;
    puStack_54 = (undefined1 *)0x40f23e;
    FUN_00403670(&local_10,3);
    uVar3 = extraout_ECX_00;
  }
  pcStack_48 = (code *)0x40f24a;
  local_c = FUN_0040eb84((int *)&DAT_0040eac0,'\x01',uVar3);
  pcStack_4c = thunk_FUN_00402e18;
  iStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_50;
  puStack_54 = (undefined1 *)0x40f268;
  pcStack_48 = (code *)&stack0xfffffffc;
  FUN_0040ec1c((int)local_c,(HKEY)0x80000002);
  puStack_54 = (undefined1 *)0x40f273;
  cVar1 = FUN_0040ec80((int)local_c,local_10);
  if (cVar1 == '\0') {
    puStack_54 = (undefined1 *)0x40f2b9;
    FUN_00403358(param_4);
  }
  else {
    pcStack_58 = thunk_FUN_00402c10;
    iStack_5c = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_5c;
    puStack_54 = &stack0xfffffffc;
    FUN_0040edd8((int)local_c,local_8,param_4);
    *in_FS_OFFSET = iStack_5c;
  }
  *in_FS_OFFSET = iStack_50;
  pcStack_48 = FUN_0040f2d6;
  pcStack_4c = (code *)0x40f2ce;
  FUN_004029a4(local_c);
  return;
}



/* ==== thunk_FUN_00402c10 @ 0040f29d ==== 
 * signature: undefined4 __register thunk_FUN_00402c10(void)
 * body: 0040f29d-0040f2a1
 * thunk to: FUN_00402c10
 */

undefined4 thunk_FUN_00402c10(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402c10();
  return uVar1;
}



/* ==== thunk_FUN_00402e18 @ 0040f2cf ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040f2cf-0040f2d3
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040f2d6 @ 0040f2d6 ==== 
 * signature: undefined FUN_0040f2d6(void)
 * body: 0040f2d6-0040f2f0
 */

void FUN_0040f2d6(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040f2f8;
  uStack00000004 = 0x40f2f0;
  FUN_0040337c((int *)(unaff_EBP + -0x10),2);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040f2f1 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040f2f1-0040f2f5
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040f2f8 @ 0040f2f8 ==== 
 * signature: undefined FUN_0040f2f8(void)
 * body: 0040f2f8-0040f300
 */

void FUN_0040f2f8(void)

{
  return;
}



/* ==== FUN_0040f320 @ 0040f320 ==== 
 * signature: undefined __register FUN_0040f320(undefined4 param_1, int param_2, int param_3)
 * body: 0040f320-0040f3ad
 */

void FUN_0040f320(undefined4 param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 *in_FS_OFFSET;
  byte **ppbVar2;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  byte *local_14;
  uint *local_10;
  uint *local_c;
  byte *local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_8 = (byte *)0x0;
  local_c = (uint *)0x0;
  local_10 = (uint *)0x0;
  local_14 = (byte *)0x0;
  pcStack_28 = thunk_FUN_00402e18;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_2c;
  ppbVar2 = &local_8;
  FUN_00404738(&PTR_DAT_0040f310,(int *)&local_c);
  FUN_0040f1b0((undefined *)local_c,param_1,param_2,(int *)ppbVar2,param_3);
  FUN_004063a8(local_8,(int *)&local_c);
  puVar1 = local_c;
  FUN_00404738(&PTR_DAT_0040f318,(int *)&local_14);
  FUN_004063a8(local_14,(int *)&local_10);
  FUN_004036c0(puVar1,local_10);
  *in_FS_OFFSET = ppbVar2;
  pcStack_2c = FUN_0040f3b5;
  FUN_0040337c((int *)&local_14,4);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040f3ae ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040f3ae-0040f3b2
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040f3b5 @ 0040f3b5 ==== 
 * signature: undefined FUN_0040f3b5(void)
 * body: 0040f3b5-0040f3bd
 */

void FUN_0040f3b5(void)

{
  return;
}



/* ==== FUN_0040f3c8 @ 0040f3c8 ==== 
 * signature: undefined __register FUN_0040f3c8(undefined4 param_1, int param_2, int param_3, int * param_4)
 * body: 0040f3c8-0040f419;0040f42c-0040f441
 */

void FUN_0040f3c8(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined *local_8;
  
  puStack_18 = &stack0xfffffffc;
  puStack_24 = &stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  pcStack_28 = thunk_FUN_00402c10;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  FUN_00404738(&PTR_DAT_0040f3c0,(int *)&local_8);
  FUN_0040f1b0(local_8,param_1,param_2,param_4,param_3);
  *in_FS_OFFSET = param_4;
  *in_FS_OFFSET = pcStack_28;
  pcStack_20 = FUN_0040f449;
  puStack_24 = (undefined1 *)0x40f441;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402c10 @ 0040f41a ==== 
 * signature: undefined4 __register thunk_FUN_00402c10(void)
 * body: 0040f41a-0040f41e
 * thunk to: FUN_00402c10
 */

undefined4 thunk_FUN_00402c10(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402c10();
  return uVar1;
}



/* ==== thunk_FUN_00402e18 @ 0040f442 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040f442-0040f446
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040f449 @ 0040f449 ==== 
 * signature: undefined FUN_0040f449(void)
 * body: 0040f449-0040f450
 */

void FUN_0040f449(void)

{
  return;
}



/* ==== FUN_0040f464 @ 0040f464 ==== 
 * signature: undefined __register FUN_0040f464(int * param_1)
 * body: 0040f464-0040f604
 */

void FUN_0040f464(int *param_1)

{
  int *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 uVar2;
  undefined *puVar3;
  char *pcVar4;
  int iStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int iStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_10;
  undefined4 *local_c;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_8 = (int *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = 0;
  pcStack_20 = thunk_FUN_00402e18;
  iStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24;
  puStack_28 = (undefined1 *)0x40f48c;
  FUN_00404738(&PTR_DAT_0040f45c,(int *)&local_c);
  puStack_28 = (undefined1 *)0x40f49b;
  local_8 = FUN_0040de98((int *)&PTR_TIniFile_vmt_000_0040de3c,'\x01',local_c);
  pcStack_2c = thunk_FUN_00402e18;
  iStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_30;
  pcVar4 = "Davilex";
  ppuVar1 = &local_c;
  puStack_28 = &stack0xfffffffc;
  FUN_00404738(&PTR_DAT_0040f454,&local_10);
  (**(code **)*local_8)(local_8,local_10,"AppName",ppuVar1,pcVar4);
  FUN_004033f0(param_1,(int)local_c);
  puVar3 = &DAT_0040f65c;
  ppuVar1 = &local_c;
  FUN_00404738(&PTR_DAT_0040f454,&local_10);
  (**(code **)*local_8)(local_8,local_10,"AppLanguage",ppuVar1,puVar3);
  FUN_004033f0(param_1 + 2,(int)local_c);
  uVar2 = 0;
  ppuVar1 = &local_c;
  FUN_00404738(&PTR_DAT_0040f454,&local_10);
  (**(code **)*local_8)(local_8,local_10,"AppVersion",ppuVar1,uVar2);
  FUN_004033f0(param_1 + 1,(int)local_c);
  uVar2 = 0;
  ppuVar1 = &local_c;
  FUN_00404738(&PTR_DAT_0040f454,&local_10);
  (**(code **)*local_8)(local_8,local_10,"AppMutex",ppuVar1,uVar2);
  FUN_004033f0(param_1 + 3,(int)local_c);
  uVar2 = 0;
  ppuVar1 = &local_c;
  FUN_00404738(&PTR_DAT_0040f454,&local_10);
  (**(code **)*local_8)(local_8,local_10,"AppWindowName",ppuVar1,uVar2);
  FUN_004033f0(param_1 + 4,(int)local_c);
  pcVar4 = "\\setup.exe";
  ppuVar1 = &local_c;
  FUN_00404738(&PTR_DAT_0040f454,&local_10);
  (**(code **)*local_8)(local_8,local_10,"Execute",ppuVar1,pcVar4);
  FUN_004033f0(param_1 + 5,(int)local_c);
  uVar2 = 0;
  ppuVar1 = &local_c;
  FUN_00404738(&PTR_DAT_0040f454,&local_10);
  (**(code **)*local_8)(local_8,local_10,"ExecuteParams",ppuVar1,uVar2);
  FUN_004033f0(param_1 + 6,(int)local_c);
  *in_FS_OFFSET = (int)ppuVar1;
  FUN_004029a4(local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040f605 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040f605-0040f609
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040f60c @ 0040f60c ==== 
 * signature: undefined FUN_0040f60c(void)
 * body: 0040f60c-0040f626
 */

void FUN_0040f60c(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040f62e;
  uStack00000004 = 0x40f626;
  FUN_0040337c((int *)(unaff_EBP + -0xc),2);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040f627 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040f627-0040f62b
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040f62e @ 0040f62e ==== 
 * signature: undefined FUN_0040f62e(void)
 * body: 0040f62e-0040f633
 */

void FUN_0040f62e(void)

{
  return;
}



/* ==== FUN_0040f6f0 @ 0040f6f0 ==== 
 * signature: undefined __register FUN_0040f6f0(undefined4 * param_1)
 * body: 0040f6f0-0040f76b
 */

void FUN_0040f6f0(undefined4 *param_1)

{
  undefined4 uVar1;
  LPCSTR lpParameters;
  LPCSTR lpFile;
  undefined4 *in_FS_OFFSET;
  LPCSTR lpDirectory;
  INT nShowCmd;
  undefined **ppuVar2;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  undefined *local_8;
  
  puStack_10 = &stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  ppuVar2 = &local_8;
  FUN_0040f3c8(*param_1,param_1[1],param_1[2],(int *)ppuVar2);
  if (local_8 != (undefined *)0x0) {
    uVar1 = FUN_00406640(local_8);
    if ((char)uVar1 != '\0') goto LAB_0040f734;
  }
  FUN_004033f0((int *)&local_8,param_1[5]);
LAB_0040f734:
  nShowCmd = 1;
  lpDirectory = (LPCSTR)0x0;
  lpParameters = FUN_00403774((undefined *)param_1[6]);
  lpFile = FUN_00403774(local_8);
  ShellExecuteA((HWND)0x0,"open",lpFile,lpParameters,lpDirectory,nShowCmd);
  *in_FS_OFFSET = ppuVar2;
  pcStack_14 = FUN_0040f773;
  uStack_18 = 0x40f76b;
  FUN_00403358((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402e18 @ 0040f76c ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040f76c-0040f770
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}



/* ==== FUN_0040f773 @ 0040f773 ==== 
 * signature: undefined FUN_0040f773(void)
 * body: 0040f773-0040f776
 */

void FUN_0040f773(void)

{
  return;
}



/* ==== unit_013_finalization @ 0040f780 ==== 
 * signature: undefined unit_013_finalization(void)
 * body: 0040f780-0040f79e
 * note: Name source: Delphi unit init table
 */

/* Name source: Delphi unit init table */

void unit_013_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  *in_FS_OFFSET = uVar1;
  return;
}



/* ==== entry @ 0040f820 ==== 
 * signature: undefined __register entry(void)
 * body: 0040f820-0040f8ca;0040f8d5-0040f8f0
 */

void entry(void)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *local_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  iVar2 = 5;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puStack_1c = (undefined1 *)0x40f83c;
  FUN_00405438(&DAT_0040f7a8);
  pcStack_20 = thunk_FUN_00402e18;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_2c = thunk_FUN_00402c10;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  puStack_1c = &stack0xfffffffc;
  FUN_0040f464((int *)&local_2c);
  FUN_00403a68(0x411634,(int)&local_2c,(int)&DAT_0040ef6c);
  cVar1 = FUN_0040f0e8("_MsiPromptForCD");
  if (cVar1 != '\0') {
    cVar1 = FUN_0040f0e8(DAT_00411640);
    if (cVar1 != '\0') {
      cVar1 = FUN_0040f148(DAT_00411644);
      if (cVar1 != '\0') {
        cVar1 = FUN_0040f320(DAT_00411634,DAT_00411638,DAT_0041163c);
        if (cVar1 != '\0') {
          FUN_0040f6f0(&DAT_00411634);
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_30;
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &DAT_0040f8f8;
  pcStack_20 = (code *)0x40f8f0;
  FUN_00403950((int)&local_2c,(int)&DAT_0040ef6c);
  return;
}



/* ==== thunk_FUN_00402c10 @ 0040f8cb ==== 
 * signature: undefined4 __register thunk_FUN_00402c10(void)
 * body: 0040f8cb-0040f8cf
 * thunk to: FUN_00402c10
 */

undefined4 thunk_FUN_00402c10(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402c10();
  return uVar1;
}



/* ==== thunk_FUN_00402e18 @ 0040f8f1 ==== 
 * signature: undefined4 __register thunk_FUN_00402e18(void)
 * body: 0040f8f1-0040f8f5
 * thunk to: FUN_00402e18
 */

undefined4 thunk_FUN_00402e18(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402e18();
  return uVar1;
}


