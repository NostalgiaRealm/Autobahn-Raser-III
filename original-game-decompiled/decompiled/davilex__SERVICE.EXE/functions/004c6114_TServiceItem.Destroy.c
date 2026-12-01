
/* ==== TServiceItem.Destroy @ 004c6114 ==== 
 * signature: undefined __register TServiceItem.Destroy(int * param_1, char param_2)
 * body: 004c6114-004c6159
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
  
  pcStack_10 = (code *)0x4c611f;
  local_8 = FUN_004035c0(param_1,param_2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  local_9 = extraout_DL;
  FUN_00403220((int *)local_8[10]);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004c6161;
  pcStack_14 = (code *)0x4c6159;
  TAppObj_Destroy(local_8,local_9 & 0xfc);
  return;
}


