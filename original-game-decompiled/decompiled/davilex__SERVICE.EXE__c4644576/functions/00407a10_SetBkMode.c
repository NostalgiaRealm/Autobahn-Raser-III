
/* ==== GDI32.DLL::SetBkMode @ 00407a10 ==== 
 * signature: int __stdcall SetBkMode(HDC hdc, int mode)
 * body: 00407a10-00407a15
 * thunk to: GDI32.DLL::SetBkMode
 */

int __stdcall SetBkMode(HDC hdc,int mode)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407a10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetBkMode(hdc,mode);
  return iVar1;
}


