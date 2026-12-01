
/* ==== GDI32.DLL::EnumFontFamiliesExA @ 004075e4 ==== 
 * signature: int __stdcall EnumFontFamiliesExA(HDC hdc, LPLOGFONTA lpLogfont, FONTENUMPROCA lpProc, LPARAM lParam, DWORD dwFlags)
 * body: 004075e4-004075e9
 * thunk to: GDI32.DLL::EnumFontFamiliesExA
 */

int __stdcall
EnumFontFamiliesExA(HDC hdc,LPLOGFONTA lpLogfont,FONTENUMPROCA lpProc,LPARAM lParam,DWORD dwFlags)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004075e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = EnumFontFamiliesExA(hdc,lpLogfont,lpProc,lParam,dwFlags);
  return iVar1;
}


