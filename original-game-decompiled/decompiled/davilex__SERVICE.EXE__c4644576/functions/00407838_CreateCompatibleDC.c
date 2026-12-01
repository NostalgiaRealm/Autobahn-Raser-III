
/* ==== GDI32.DLL::CreateCompatibleDC @ 00407838 ==== 
 * signature: HDC __stdcall CreateCompatibleDC(HDC hdc)
 * body: 00407838-0040783d
 * thunk to: GDI32.DLL::CreateCompatibleDC
 */

HDC __stdcall CreateCompatibleDC(HDC hdc)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateCompatibleDC(hdc);
  return pHVar1;
}


