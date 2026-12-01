
/* ==== TAbArchive.vmt_02c @ 005058cc ==== 
 * signature: undefined TAbArchive.vmt_02c(void)
 * body: 005058cc-005058df
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_02c(int param_1)

{
  if (*(short *)(param_1 + 0x7a) != 0) {
    (**(code **)(param_1 + 0x78))(*(undefined4 *)(param_1 + 0x7c),param_1);
  }
  return;
}


