
/* ==== TAbZipper.set_OnRequestBlankDisk @ 0050e930 ==== 
 * signature: undefined TAbZipper.set_OnRequestBlankDisk(void)
 * body: 0050e930-0050e970
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_OnRequestBlankDisk
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xb0) = param_4;
  *(undefined4 *)(param_1 + 0xb4) = param_5;
  iVar1 = FUN_0050ae88(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0050ae88(param_1);
    *(undefined4 *)(iVar1 + 0xf8) = param_4;
    *(undefined4 *)(iVar1 + 0xfc) = param_5;
  }
  return;
}


