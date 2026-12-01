
/* ==== TAbCustomZipBrowser.vmt_044 @ 004f1054 ==== 
 * signature: undefined __register TAbCustomZipBrowser.vmt_044(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6)
 * body: 004f1054-004f1079
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbCustomZipBrowser_vmt_044
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,undefined1 param_6)

{
  if (*(short *)(param_1 + 0x5a) != 0) {
    (**(code **)(param_1 + 0x58))
              (*(undefined4 *)(param_1 + 0x5c),param_1,param_3,param_4,param_5,param_6);
  }
  return;
}


