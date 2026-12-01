
/* ==== TAbBaseBrowser.vmt_044 @ 0050aa88 ==== 
 * signature: undefined __register TAbBaseBrowser.vmt_044(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6)
 * body: 0050aa88-0050aaad
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbBaseBrowser_vmt_044
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,undefined1 param_6)

{
  if (*(short *)(param_1 + 0x72) != 0) {
    (**(code **)(param_1 + 0x70))
              (*(undefined4 *)(param_1 + 0x74),param_1,param_3,param_4,param_5,param_6);
  }
  return;
}


