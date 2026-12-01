
/* ==== GDI32.DLL::StartDocA @ 004077ac ==== 
 * signature: int __stdcall StartDocA(HDC hdc, DOCINFOA * lpdi)
 * body: 004077ac-004077b1
 * thunk to: GDI32.DLL::StartDocA
 */

int __stdcall StartDocA(HDC hdc,DOCINFOA *lpdi)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004077ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = StartDocA(hdc,lpdi);
  return iVar1;
}


