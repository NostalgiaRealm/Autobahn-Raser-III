
/* ==== GDI32.DLL::StartDocA @ 00407a70 ==== 
 * signature: int __stdcall StartDocA(HDC hdc, DOCINFOA * lpdi)
 * body: 00407a70-00407a75
 * thunk to: GDI32.DLL::StartDocA
 */

int __stdcall StartDocA(HDC hdc,DOCINFOA *lpdi)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407a70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = StartDocA(hdc,lpdi);
  return iVar1;
}


