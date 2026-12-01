
/* ==== KERNEL32.DLL::OpenFileMappingA @ 00407748 ==== 
 * signature: HANDLE __stdcall OpenFileMappingA(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCSTR lpName)
 * body: 00407748-0040774d
 * thunk to: KERNEL32.DLL::OpenFileMappingA
 */

HANDLE __stdcall OpenFileMappingA(DWORD dwDesiredAccess,BOOL bInheritHandle,LPCSTR lpName)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = OpenFileMappingA(dwDesiredAccess,bInheritHandle,lpName);
  return pvVar1;
}


