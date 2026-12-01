
/* ==== TAbArchive.vmt_01c @ 005057dc ==== 
 * signature: undefined TAbArchive.vmt_01c(void)
 * body: 005057dc-005057f5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_01c(int param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = 0;
  if (*(short *)(param_1 + 0x52) != 0) {
    (**(code **)(param_1 + 0x50))(*(undefined4 *)(param_1 + 0x54),param_1,param_2,param_3);
  }
  return;
}


