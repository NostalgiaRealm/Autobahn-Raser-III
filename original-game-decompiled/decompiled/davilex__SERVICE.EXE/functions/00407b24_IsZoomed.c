
/* ==== USER32.DLL::IsZoomed @ 00407b24 ==== 
 * signature: BOOL __stdcall IsZoomed(HWND hWnd)
 * body: 00407b24-00407b29
 * thunk to: USER32.DLL::IsZoomed
 */

BOOL __stdcall IsZoomed(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsZoomed(hWnd);
  return BVar1;
}


