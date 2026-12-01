
/* ==== TDynamicArray.Destroy @ 00478ff0 ==== 
 * signature: undefined __register TDynamicArray.Destroy(int * param_1, char param_2)
 * body: 00478ff0-00479032
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDynamicArray_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte local_9;
  int *local_8;
  
  pcStack_10 = (code *)0x478ffb;
  local_8 = FUN_0040355c(param_1,param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  local_9 = extraout_DL;
  FUN_004794a0(local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0047903a;
  pcStack_14 = (code *)0x479032;
  TDaviObject_Destroy(local_8,local_9 & 0xfc);
  return;
}


