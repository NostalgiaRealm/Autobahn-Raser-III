
/* ==== KERNEL32.DLL::DeleteFileA @ 00407508 ==== 
 * signature: BOOL __stdcall DeleteFileA(LPCSTR lpFileName)
 * body: 00407508-0040750d
 * thunk to: KERNEL32.DLL::DeleteFileA
 */

BOOL __stdcall DeleteFileA(LPCSTR lpFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteFileA(lpFileName);
  return BVar1;
}


