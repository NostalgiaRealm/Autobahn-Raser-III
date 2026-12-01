
/* ==== USER32.DLL::OpenClipboard @ 00407eb0 ==== 
 * signature: BOOL __stdcall OpenClipboard(HWND hWndNewOwner)
 * body: 00407eb0-00407eb5
 * thunk to: USER32.DLL::OpenClipboard
 */

BOOL __stdcall OpenClipboard(HWND hWndNewOwner)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407eb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenClipboard(hWndNewOwner);
  return BVar1;
}


