
/* ==== TAbZipper.set_OnRequestLastDisk @ 004f12a8 ==== 
 * signature: undefined TAbZipper.set_OnRequestLastDisk(void)
 * body: 004f12a8-004f12d3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_OnRequestLastDisk
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x60) = param_4;
  *(undefined4 *)(param_1 + 100) = param_5;
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xa8) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(iVar1 + 0xac) = *(undefined4 *)(param_1 + 100);
  }
  return;
}


