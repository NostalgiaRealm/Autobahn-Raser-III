
/* ==== USER32.DLL::IsZoomed @ 00407e38 ==== 
 * signature: BOOL __stdcall IsZoomed(HWND hWnd)
 * body: 00407e38-00407e3d
 * thunk to: USER32.DLL::IsZoomed
 */

BOOL __stdcall IsZoomed(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407e38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsZoomed(hWnd);
  return BVar1;
}


