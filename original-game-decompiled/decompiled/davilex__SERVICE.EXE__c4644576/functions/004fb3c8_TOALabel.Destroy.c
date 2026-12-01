
/* ==== TOALabel.Destroy @ 004fb3c8 ==== 
 * signature: undefined __register TOALabel.Destroy(int * param_1, char param_2)
 * body: 004fb3c8-004fb40f
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TOALabel_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte local_9;
  int *local_8;
  
  pcStack_10 = (code *)0x4fb3d3;
  local_8 = FUN_0040355c(param_1,param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  local_9 = extraout_DL;
  FUN_0040e568(local_8 + 0x4e);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004fb417;
  pcStack_14 = (code *)0x4fb40f;
  TGraphicControl_Destroy(local_8,local_9 & 0xfc);
  return;
}


