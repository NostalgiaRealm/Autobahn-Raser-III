
/* ==== TAbZipper.set_OnRequestBlankDisk @ 004f4a34 ==== 
 * signature: undefined TAbZipper.set_OnRequestBlankDisk(void)
 * body: 004f4a34-004f4a65
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_OnRequestBlankDisk
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x7c) = param_4;
  *(undefined4 *)(param_1 + 0x80) = param_5;
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xb8) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(iVar1 + 0xbc) = *(undefined4 *)(param_1 + 0x80);
  }
  return;
}


