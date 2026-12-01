
/* ==== GDI32.DLL::SetStretchBltMode @ 00407a48 ==== 
 * signature: int __stdcall SetStretchBltMode(HDC hdc, int mode)
 * body: 00407a48-00407a4d
 * thunk to: GDI32.DLL::SetStretchBltMode
 */

int __stdcall SetStretchBltMode(HDC hdc,int mode)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetStretchBltMode(hdc,mode);
  return iVar1;
}


