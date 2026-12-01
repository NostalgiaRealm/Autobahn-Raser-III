
/* ==== GDI32.DLL::EnumFontsA @ 004075ec ==== 
 * signature: int __stdcall EnumFontsA(HDC hdc, LPCSTR lpLogfont, FONTENUMPROCA lpProc, LPARAM lParam)
 * body: 004075ec-004075f1
 * thunk to: GDI32.DLL::EnumFontsA
 */

int __stdcall EnumFontsA(HDC hdc,LPCSTR lpLogfont,FONTENUMPROCA lpProc,LPARAM lParam)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004075ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = EnumFontsA(hdc,lpLogfont,lpProc,lParam);
  return iVar1;
}


