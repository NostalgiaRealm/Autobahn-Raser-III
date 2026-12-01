
/* ==== USER32.DLL::CharLowerA @ 00407aa8 ==== 
 * signature: LPSTR __stdcall CharLowerA(LPSTR lpsz)
 * body: 00407aa8-00407aad
 * thunk to: USER32.DLL::CharLowerA
 */

LPSTR __stdcall CharLowerA(LPSTR lpsz)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407aa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharLowerA(lpsz);
  return pCVar1;
}


