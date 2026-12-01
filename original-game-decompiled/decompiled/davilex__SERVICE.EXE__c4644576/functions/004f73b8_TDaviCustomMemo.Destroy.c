
/* ==== TDaviCustomMemo.Destroy @ 004f73b8 ==== 
 * signature: undefined __register TDaviCustomMemo.Destroy(int * param_1, char param_2)
 * body: 004f73b8-004f7400
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviCustomMemo_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte local_9;
  int *local_8;
  
  pcStack_10 = (code *)0x4f73c3;
  local_8 = FUN_0040355c(param_1,param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  local_9 = extraout_DL;
  FUN_004031bc((int *)local_8[0x86]);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004f7408;
  pcStack_14 = (code *)0x4f7400;
  TCustomMemo_Destroy(local_8,local_9 & 0xfc);
  return;
}


