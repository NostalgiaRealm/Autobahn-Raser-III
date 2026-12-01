
/* ==== USER32.DLL::SetClassLongA @ 00407f40 ==== 
 * signature: DWORD __stdcall SetClassLongA(HWND hWnd, int nIndex, LONG dwNewLong)
 * body: 00407f40-00407f45
 * thunk to: USER32.DLL::SetClassLongA
 */

DWORD __stdcall SetClassLongA(HWND hWnd,int nIndex,LONG dwNewLong)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407f40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = SetClassLongA(hWnd,nIndex,dwNewLong);
  return DVar1;
}


