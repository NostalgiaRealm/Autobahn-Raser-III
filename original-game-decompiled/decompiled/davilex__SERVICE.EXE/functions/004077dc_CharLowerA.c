
/* ==== USER32.DLL::CharLowerA @ 004077dc ==== 
 * signature: LPSTR __stdcall CharLowerA(LPSTR lpsz)
 * body: 004077dc-004077e1
 * thunk to: USER32.DLL::CharLowerA
 */

LPSTR __stdcall CharLowerA(LPSTR lpsz)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004077dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharLowerA(lpsz);
  return pCVar1;
}


