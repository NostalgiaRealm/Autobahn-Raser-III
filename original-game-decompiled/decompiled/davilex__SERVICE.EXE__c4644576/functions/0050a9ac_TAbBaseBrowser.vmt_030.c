
/* ==== TAbBaseBrowser.vmt_030 @ 0050a9ac ==== 
 * signature: undefined TAbBaseBrowser.vmt_030(void)
 * body: 0050a9ac-0050a9ea
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbBaseBrowser_vmt_030
               (int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,uint param_5)

{
  *param_4 = 0;
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    FUN_00506f70(*(int **)(param_1 + 0x2c),param_5);
  }
  if (*(short *)(param_1 + 0x52) != 0) {
    (**(code **)(param_1 + 0x50))(*(undefined4 *)(param_1 + 0x54),param_1,param_3,param_4,param_5);
  }
  return;
}


