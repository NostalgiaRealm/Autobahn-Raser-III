
/* ==== GDI32.DLL::SetROP2 @ 0040777c ==== 
 * signature: int __stdcall SetROP2(HDC hdc, int rop2)
 * body: 0040777c-00407781
 * thunk to: GDI32.DLL::SetROP2
 */

int __stdcall SetROP2(HDC hdc,int rop2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040777c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetROP2(hdc,rop2);
  return iVar1;
}


