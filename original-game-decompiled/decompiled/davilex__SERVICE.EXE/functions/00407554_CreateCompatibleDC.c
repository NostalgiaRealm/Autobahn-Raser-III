
/* ==== GDI32.DLL::CreateCompatibleDC @ 00407554 ==== 
 * signature: HDC __stdcall CreateCompatibleDC(HDC hdc)
 * body: 00407554-00407559
 * thunk to: GDI32.DLL::CreateCompatibleDC
 */

HDC __stdcall CreateCompatibleDC(HDC hdc)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407554. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateCompatibleDC(hdc);
  return pHVar1;
}


