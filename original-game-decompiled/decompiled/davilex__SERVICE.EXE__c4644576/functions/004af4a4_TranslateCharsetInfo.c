
/* ==== GDI32.DLL::TranslateCharsetInfo @ 004af4a4 ==== 
 * signature: BOOL __stdcall TranslateCharsetInfo(DWORD * lpSrc, LPCHARSETINFO lpCs, DWORD dwFlags)
 * body: 004af4a4-004af4a9
 * thunk to: GDI32.DLL::TranslateCharsetInfo
 */

BOOL __stdcall TranslateCharsetInfo(DWORD *lpSrc,LPCHARSETINFO lpCs,DWORD dwFlags)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004af4a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TranslateCharsetInfo(lpSrc,lpCs,dwFlags);
  return BVar1;
}


