
/* ==== KERNEL32.DLL::OpenFileMappingA @ 0040745c ==== 
 * signature: HANDLE __stdcall OpenFileMappingA(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCSTR lpName)
 * body: 0040745c-00407461
 * thunk to: KERNEL32.DLL::OpenFileMappingA
 */

HANDLE __stdcall OpenFileMappingA(DWORD dwDesiredAccess,BOOL bInheritHandle,LPCSTR lpName)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040745c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = OpenFileMappingA(dwDesiredAccess,bInheritHandle,lpName);
  return pvVar1;
}


