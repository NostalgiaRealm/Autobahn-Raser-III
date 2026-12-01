
/* ==== TAbCustomZipBrowser.vmt_030 @ 004f0fb8 ==== 
 * signature: undefined TAbCustomZipBrowser.vmt_030(void)
 * body: 004f0fb8-004f0fdc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbCustomZipBrowser_vmt_030
               (int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
               undefined1 param_5)

{
  *param_4 = 0;
  if (*(short *)(param_1 + 0x3a) != 0) {
    (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),param_1,param_3,param_4,param_5);
  }
  return;
}


