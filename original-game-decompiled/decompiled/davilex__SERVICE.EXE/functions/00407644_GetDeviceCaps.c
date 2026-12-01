
/* ==== GDI32.DLL::GetDeviceCaps @ 00407644 ==== 
 * signature: int __stdcall GetDeviceCaps(HDC hdc, int index)
 * body: 00407644-00407649
 * thunk to: GDI32.DLL::GetDeviceCaps
 */

int __stdcall GetDeviceCaps(HDC hdc,int index)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407644. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetDeviceCaps(hdc,index);
  return iVar1;
}


