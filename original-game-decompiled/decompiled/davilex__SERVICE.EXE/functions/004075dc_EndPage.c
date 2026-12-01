
/* ==== GDI32.DLL::EndPage @ 004075dc ==== 
 * signature: int __stdcall EndPage(HDC hdc)
 * body: 004075dc-004075e1
 * thunk to: GDI32.DLL::EndPage
 */

int __stdcall EndPage(HDC hdc)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004075dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = EndPage(hdc);
  return iVar1;
}


