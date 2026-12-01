
/* ==== GDI32.DLL::StartPage @ 004077b4 ==== 
 * signature: int __stdcall StartPage(HDC hdc)
 * body: 004077b4-004077b9
 * thunk to: GDI32.DLL::StartPage
 */

int __stdcall StartPage(HDC hdc)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004077b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = StartPage(hdc);
  return iVar1;
}


