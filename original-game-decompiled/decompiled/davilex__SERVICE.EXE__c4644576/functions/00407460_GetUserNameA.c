
/* ==== ADVAPI32.DLL::GetUserNameA @ 00407460 ==== 
 * signature: BOOL __stdcall GetUserNameA(LPSTR lpBuffer, LPDWORD pcbBuffer)
 * body: 00407460-00407465
 * thunk to: ADVAPI32.DLL::GetUserNameA
 */

BOOL __stdcall GetUserNameA(LPSTR lpBuffer,LPDWORD pcbBuffer)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetUserNameA(lpBuffer,pcbBuffer);
  return BVar1;
}


