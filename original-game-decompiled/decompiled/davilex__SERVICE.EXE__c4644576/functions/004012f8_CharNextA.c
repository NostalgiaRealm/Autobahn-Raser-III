
/* ==== USER32.DLL::CharNextA @ 004012f8 ==== 
 * signature: LPSTR __stdcall CharNextA(LPCSTR lpsz)
 * body: 004012f8-004012fd
 * thunk to: USER32.DLL::CharNextA
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004012f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharNextA(lpsz);
  return pCVar1;
}


