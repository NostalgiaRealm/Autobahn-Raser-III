
/* ==== USER32.DLL::DrawMenuBar @ 004078bc ==== 
 * signature: BOOL __stdcall DrawMenuBar(HWND hWnd)
 * body: 004078bc-004078c1
 * thunk to: USER32.DLL::DrawMenuBar
 */

BOOL __stdcall DrawMenuBar(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004078bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DrawMenuBar(hWnd);
  return BVar1;
}


