
/* ==== GDI32.DLL::SaveDC @ 004079e8 ==== 
 * signature: int __stdcall SaveDC(HDC hdc)
 * body: 004079e8-004079ed
 * thunk to: GDI32.DLL::SaveDC
 */

int __stdcall SaveDC(HDC hdc)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004079e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SaveDC(hdc);
  return iVar1;
}


