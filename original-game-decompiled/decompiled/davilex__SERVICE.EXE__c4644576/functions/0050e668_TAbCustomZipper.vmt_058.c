
/* ==== TAbCustomZipper.vmt_058 @ 0050e668 ==== 
 * signature: undefined TAbCustomZipper.vmt_058(void)
 * body: 0050e668-0050e687
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbCustomZipper_vmt_058(int param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = 1;
  if (*(short *)(param_1 + 0xaa) != 0) {
    (**(code **)(param_1 + 0xa8))(*(undefined4 *)(param_1 + 0xac),param_1);
  }
  return;
}


