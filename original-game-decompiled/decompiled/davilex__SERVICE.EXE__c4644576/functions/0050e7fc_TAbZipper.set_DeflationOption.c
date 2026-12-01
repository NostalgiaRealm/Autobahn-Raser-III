
/* ==== TAbZipper.set_DeflationOption @ 0050e7fc ==== 
 * signature: undefined __register TAbZipper.set_DeflationOption(int param_1, undefined1 param_2)
 * body: 0050e7fc-0050e822
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_DeflationOption(int param_1,undefined1 param_2)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0xa2) = param_2;
  iVar1 = FUN_0050ae88(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0050ae88(param_1);
    *(undefined1 *)(iVar1 + 0x9c) = param_2;
  }
  return;
}


