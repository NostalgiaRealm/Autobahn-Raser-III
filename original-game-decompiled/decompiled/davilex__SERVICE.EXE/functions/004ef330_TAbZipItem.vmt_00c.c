
/* ==== TAbZipItem.vmt_00c @ 004ef330 ==== 
 * signature: undefined TAbZipItem.vmt_00c(void)
 * body: 004ef330-004ef347
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipItem_vmt_00c(int param_1,undefined4 param_2)

{
  TAbArchiveItem_vmt_00c(param_1,param_2);
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c) = param_2;
  return;
}


