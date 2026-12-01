
/* ==== TAbArchive.vmt_00c @ 004ecf64 ==== 
 * signature: undefined TAbArchive.vmt_00c(void)
 * body: 004ecf64-004ecf89
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_00c(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  *param_4 = 0;
  if (*(short *)(param_1 + 0x32) != 0) {
    (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x34),param_1,param_2,param_4,param_3);
  }
  return;
}


