
/* ==== TAbZipper.set_OnRequestLastDisk @ 0050afc4 ==== 
 * signature: undefined TAbZipper.set_OnRequestLastDisk(void)
 * body: 0050afc4-0050b00a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_OnRequestLastDisk
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x90) = param_4;
  *(undefined4 *)(param_1 + 0x94) = param_5;
  iVar1 = FUN_0050ae88(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0050ae88(param_1);
    *(undefined4 *)(iVar1 + 0xe8) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(iVar1 + 0xec) = *(undefined4 *)(param_1 + 0x94);
  }
  return;
}


