
/* ==== ADVAPI32.DLL::GetUserNameA @ 005b9a9a ==== 
 * signature: BOOL __stdcall GetUserNameA(LPSTR lpBuffer, LPDWORD pcbBuffer)
 * body: 005b9a9a-005b9a9f
 * thunk to: ADVAPI32.DLL::GetUserNameA
 */

BOOL GetUserNameA(LPSTR lpBuffer,LPDWORD pcbBuffer)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9a9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetUserNameA(lpBuffer,pcbBuffer);
  return BVar1;
}


