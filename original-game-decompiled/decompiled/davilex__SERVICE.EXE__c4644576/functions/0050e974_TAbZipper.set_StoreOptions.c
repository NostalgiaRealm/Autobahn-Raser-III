
/* ==== TAbZipper.set_StoreOptions @ 0050e974 ==== 
 * signature: undefined __register TAbZipper.set_StoreOptions(int param_1, undefined1 param_2)
 * body: 0050e974-0050e99e
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_StoreOptions(int param_1,undefined1 param_2)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0xc0) = param_2;
  iVar1 = FUN_0050ae88(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0050ae88(param_1);
    *(undefined1 *)(iVar1 + 0x3e) = param_2;
  }
  return;
}


