
/* ==== USER32.DLL::CharLowerBuffA @ 004077fc ==== 
 * signature: DWORD __stdcall CharLowerBuffA(LPSTR lpsz, DWORD cchLength)
 * body: 004077fc-00407801
 * thunk to: USER32.DLL::CharLowerBuffA
 */

DWORD __stdcall CharLowerBuffA(LPSTR lpsz,DWORD cchLength)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004077fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = CharLowerBuffA(lpsz,cchLength);
  return DVar1;
}


