
/* ==== TServiceItem.Destroy @ 004e2ba4 ==== 
 * signature: undefined __register TServiceItem.Destroy(int * param_1, char param_2)
 * body: 004e2ba4-004e2be9
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TServiceItem_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte local_9;
  int *local_8;
  
  pcStack_10 = (code *)0x4e2baf;
  local_8 = FUN_0040355c(param_1,param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  local_9 = extraout_DL;
  FUN_004031bc((int *)local_8[10]);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004e2bf1;
  pcStack_14 = (code *)0x4e2be9;
  TAppObj_Destroy(local_8,local_9 & 0xfc);
  return;
}


