
/* ==== TAbArchive.vmt_010 @ 004ecf8c ==== 
 * signature: undefined TAbArchive.vmt_010(void)
 * body: 004ecf8c-004ecfb1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_010(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  *param_4 = 1;
  if (*(short *)(param_1 + 0x3a) != 0) {
    (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),param_1,param_2,param_4,param_3);
  }
  return;
}


