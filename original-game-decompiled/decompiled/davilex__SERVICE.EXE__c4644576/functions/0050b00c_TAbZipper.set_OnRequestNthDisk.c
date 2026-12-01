
/* ==== TAbZipper.set_OnRequestNthDisk @ 0050b00c ==== 
 * signature: undefined __register TAbZipper.set_OnRequestNthDisk(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0050b00c-0050b052
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_OnRequestNthDisk
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x98) = param_4;
  *(undefined4 *)(param_1 + 0x9c) = param_5;
  iVar1 = FUN_0050ae88(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0050ae88(param_1);
    *(undefined4 *)(iVar1 + 0xf0) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(iVar1 + 0xf4) = *(undefined4 *)(param_1 + 0x9c);
  }
  return;
}


