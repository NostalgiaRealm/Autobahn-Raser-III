
/* ==== GDI32.DLL::SetBkMode @ 0040774c ==== 
 * signature: int __stdcall SetBkMode(HDC hdc, int mode)
 * body: 0040774c-00407751
 * thunk to: GDI32.DLL::SetBkMode
 */

int __stdcall SetBkMode(HDC hdc,int mode)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040774c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetBkMode(hdc,mode);
  return iVar1;
}


