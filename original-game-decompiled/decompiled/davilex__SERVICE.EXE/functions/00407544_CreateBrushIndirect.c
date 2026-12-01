
/* ==== GDI32.DLL::CreateBrushIndirect @ 00407544 ==== 
 * signature: HBRUSH __stdcall CreateBrushIndirect(LOGBRUSH * plbrush)
 * body: 00407544-00407549
 * thunk to: GDI32.DLL::CreateBrushIndirect
 */

HBRUSH __stdcall CreateBrushIndirect(LOGBRUSH *plbrush)

{
  HBRUSH pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateBrushIndirect(plbrush);
  return pHVar1;
}


