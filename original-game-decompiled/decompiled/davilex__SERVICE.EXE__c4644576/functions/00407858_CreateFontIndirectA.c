
/* ==== GDI32.DLL::CreateFontIndirectA @ 00407858 ==== 
 * signature: HFONT __stdcall CreateFontIndirectA(LOGFONTA * lplf)
 * body: 00407858-0040785d
 * thunk to: GDI32.DLL::CreateFontIndirectA
 */

HFONT __stdcall CreateFontIndirectA(LOGFONTA *lplf)

{
  HFONT pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateFontIndirectA(lplf);
  return pHVar1;
}


