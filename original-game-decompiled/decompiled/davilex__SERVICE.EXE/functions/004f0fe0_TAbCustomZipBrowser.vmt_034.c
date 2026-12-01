
/* ==== TAbCustomZipBrowser.vmt_034 @ 004f0fe0 ==== 
 * signature: undefined TAbCustomZipBrowser.vmt_034(void)
 * body: 004f0fe0-004f1000
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbCustomZipBrowser_vmt_034
               (int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  *param_4 = 0;
  if (*(short *)(param_1 + 0x32) != 0) {
    (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x34),param_1,param_3,param_4);
  }
  return;
}


