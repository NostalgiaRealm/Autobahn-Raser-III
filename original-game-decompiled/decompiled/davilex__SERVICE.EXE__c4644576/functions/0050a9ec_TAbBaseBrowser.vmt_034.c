
/* ==== TAbBaseBrowser.vmt_034 @ 0050a9ec ==== 
 * signature: undefined __register TAbBaseBrowser.vmt_034(int param_1, undefined4 param_2, uint param_3, undefined1 * param_4)
 * body: 0050a9ec-0050aa22
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbBaseBrowser_vmt_034(int param_1,undefined4 param_2,uint param_3,undefined1 *param_4)

{
  *param_4 = 0;
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    FUN_00506f70(*(int **)(param_1 + 0x30),param_3);
  }
  if (*(short *)(param_1 + 0x4a) != 0) {
    (**(code **)(param_1 + 0x48))(*(undefined4 *)(param_1 + 0x4c),param_1,param_3,param_4);
  }
  return;
}


