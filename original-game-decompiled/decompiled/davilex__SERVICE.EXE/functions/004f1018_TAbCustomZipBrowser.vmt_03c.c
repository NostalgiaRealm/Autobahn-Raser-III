
/* ==== TAbCustomZipBrowser.vmt_03c @ 004f1018 ==== 
 * signature: undefined __register TAbCustomZipBrowser.vmt_03c(int param_1, undefined4 param_2, undefined4 param_3, undefined1 * param_4, undefined1 param_5)
 * body: 004f1018-004f103c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbCustomZipBrowser_vmt_03c
               (int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
               undefined1 param_5)

{
  *param_4 = 1;
  if (*(short *)(param_1 + 0x4a) != 0) {
    (**(code **)(param_1 + 0x48))(*(undefined4 *)(param_1 + 0x4c),param_1,param_3,param_4,param_5);
  }
  return;
}


