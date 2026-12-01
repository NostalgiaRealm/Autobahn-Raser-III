
/* ==== TAbCustomZipper.vmt_050 @ 004f4800 ==== 
 * signature: undefined TAbCustomZipper.vmt_050(void)
 * body: 004f4800-004f4816
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbCustomZipper_vmt_050(int param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = 1;
  if (*(short *)(param_1 + 0x76) != 0) {
    (**(code **)(param_1 + 0x74))(*(undefined4 *)(param_1 + 0x78),param_1);
  }
  return;
}


