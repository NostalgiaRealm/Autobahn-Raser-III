
/* ==== TAbZipper.set_OnRequestNthDisk @ 004f12d4 ==== 
 * signature: undefined __register TAbZipper.set_OnRequestNthDisk(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004f12d4-004f12ff
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_OnRequestNthDisk
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x68) = param_4;
  *(undefined4 *)(param_1 + 0x6c) = param_5;
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xb0) = *(undefined4 *)(param_1 + 0x68);
    *(undefined4 *)(iVar1 + 0xb4) = *(undefined4 *)(param_1 + 0x6c);
  }
  return;
}


