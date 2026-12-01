
/* ==== GDI32.DLL::SetBkMode @ 005b9ad0 ==== 
 * signature: int __stdcall SetBkMode(HDC hdc, int mode)
 * body: 005b9ad0-005b9ad5
 * thunk to: GDI32.DLL::SetBkMode
 */

int SetBkMode(HDC hdc,int mode)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9ad0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetBkMode(hdc,mode);
  return iVar1;
}


