
/* ==== USER32.DLL::ShowWindow @ 004a9d8a ==== 
 * signature: BOOL __stdcall ShowWindow(HWND hWnd, int nCmdShow)
 * body: 004a9d8a-004a9d8f
 * thunk to: USER32.DLL::ShowWindow
 */

BOOL ShowWindow(HWND hWnd,int nCmdShow)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a9d8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ShowWindow(hWnd,nCmdShow);
  return BVar1;
}


