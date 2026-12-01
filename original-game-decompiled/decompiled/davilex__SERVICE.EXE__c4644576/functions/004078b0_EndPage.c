
/* ==== GDI32.DLL::EndPage @ 004078b0 ==== 
 * signature: int __stdcall EndPage(HDC hdc)
 * body: 004078b0-004078b5
 * thunk to: GDI32.DLL::EndPage
 */

int __stdcall EndPage(HDC hdc)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004078b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = EndPage(hdc);
  return iVar1;
}


