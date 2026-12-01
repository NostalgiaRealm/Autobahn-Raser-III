
/* ==== TAbArchive.vmt_020 @ 005057f8 ==== 
 * signature: undefined TAbArchive.vmt_020(void)
 * body: 005057f8-0050581d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_020(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  *param_4 = 0;
  if (*(short *)(param_1 + 0x5a) != 0) {
    (**(code **)(param_1 + 0x58))(*(undefined4 *)(param_1 + 0x5c),param_1,param_2,param_4,param_3);
  }
  return;
}


