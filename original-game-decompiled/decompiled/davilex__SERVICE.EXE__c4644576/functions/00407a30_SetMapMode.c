
/* ==== GDI32.DLL::SetMapMode @ 00407a30 ==== 
 * signature: int __stdcall SetMapMode(HDC hdc, int iMode)
 * body: 00407a30-00407a35
 * thunk to: GDI32.DLL::SetMapMode
 */

int __stdcall SetMapMode(HDC hdc,int iMode)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407a30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetMapMode(hdc,iMode);
  return iVar1;
}


