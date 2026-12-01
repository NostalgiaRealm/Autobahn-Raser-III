
/* ==== TAbArchive.vmt_008 @ 004ecf48 ==== 
 * signature: undefined TAbArchive.vmt_008(void)
 * body: 004ecf48-004ecf61
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_008(int param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = 0;
  if (*(short *)(param_1 + 0x2a) != 0) {
    (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),param_1,param_2,param_3);
  }
  return;
}


