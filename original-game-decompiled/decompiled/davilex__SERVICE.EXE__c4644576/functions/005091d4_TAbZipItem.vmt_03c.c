
/* ==== TAbZipItem.vmt_03c @ 005091d4 ==== 
 * signature: undefined TAbZipItem.vmt_03c(void)
 * body: 005091d4-005091eb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipItem_vmt_03c(int param_1,undefined4 param_2)

{
  TAbArchiveItem_vmt_03c(param_1,param_2);
  *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x20) = param_2;
  return;
}


