
/* ==== GDI32.DLL::SetMapMode @ 0040776c ==== 
 * signature: int __stdcall SetMapMode(HDC hdc, int iMode)
 * body: 0040776c-00407771
 * thunk to: GDI32.DLL::SetMapMode
 */

int __stdcall SetMapMode(HDC hdc,int iMode)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040776c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetMapMode(hdc,iMode);
  return iVar1;
}


