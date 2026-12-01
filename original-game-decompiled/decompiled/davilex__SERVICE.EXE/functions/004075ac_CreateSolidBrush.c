
/* ==== GDI32.DLL::CreateSolidBrush @ 004075ac ==== 
 * signature: HBRUSH __stdcall CreateSolidBrush(COLORREF color)
 * body: 004075ac-004075b1
 * thunk to: GDI32.DLL::CreateSolidBrush
 */

HBRUSH __stdcall CreateSolidBrush(COLORREF color)

{
  HBRUSH pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004075ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateSolidBrush(color);
  return pHVar1;
}


