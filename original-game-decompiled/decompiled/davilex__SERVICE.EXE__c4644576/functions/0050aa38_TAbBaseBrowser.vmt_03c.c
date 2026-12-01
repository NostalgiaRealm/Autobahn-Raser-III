
/* ==== TAbBaseBrowser.vmt_03c @ 0050aa38 ==== 
 * signature: undefined __register TAbBaseBrowser.vmt_03c(int param_1, undefined4 param_2, undefined4 param_3, undefined1 * param_4, undefined1 param_5)
 * body: 0050aa38-0050aa70
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbBaseBrowser_vmt_03c
               (int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
               undefined1 param_5)

{
  *param_4 = 1;
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    FUN_00507168(*(int **)(param_1 + 0x2c));
  }
  if (*(short *)(param_1 + 0x62) != 0) {
    (**(code **)(param_1 + 0x60))(*(undefined4 *)(param_1 + 100),param_1,param_3,param_4,param_5);
  }
  return;
}


