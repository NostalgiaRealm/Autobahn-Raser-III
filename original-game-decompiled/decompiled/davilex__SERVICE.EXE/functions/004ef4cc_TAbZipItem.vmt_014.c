
/* ==== TAbZipItem.vmt_014 @ 004ef4cc ==== 
 * signature: undefined TAbZipItem.vmt_014(void)
 * body: 004ef4cc-004ef4e3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipItem_vmt_014(int param_1,undefined4 param_2)

{
  TAbArchiveItem_vmt_014(param_1,param_2);
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x20) = param_2;
  return;
}


