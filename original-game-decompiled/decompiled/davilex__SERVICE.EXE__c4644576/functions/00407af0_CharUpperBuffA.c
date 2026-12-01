
/* ==== USER32.DLL::CharUpperBuffA @ 00407af0 ==== 
 * signature: DWORD __stdcall CharUpperBuffA(LPSTR lpsz, DWORD cchLength)
 * body: 00407af0-00407af5
 * thunk to: USER32.DLL::CharUpperBuffA
 */

DWORD __stdcall CharUpperBuffA(LPSTR lpsz,DWORD cchLength)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407af0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = CharUpperBuffA(lpsz,cchLength);
  return DVar1;
}


