
/* ==== TAbZipper.set_OnRequestImage @ 0050ac84 ==== 
 * signature: undefined __register TAbZipper.set_OnRequestImage(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0050ac84-0050acaf
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_OnRequestImage
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x78) = param_4;
  *(undefined4 *)(param_1 + 0x7c) = param_5;
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x88) = param_4;
    *(undefined4 *)(iVar1 + 0x8c) = param_5;
  }
  return;
}


