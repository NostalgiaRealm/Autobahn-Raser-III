
/* ==== USER32.DLL::DrawMenuBar @ 00407bb8 ==== 
 * signature: BOOL __stdcall DrawMenuBar(HWND hWnd)
 * body: 00407bb8-00407bbd
 * thunk to: USER32.DLL::DrawMenuBar
 */

BOOL __stdcall DrawMenuBar(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DrawMenuBar(hWnd);
  return BVar1;
}


