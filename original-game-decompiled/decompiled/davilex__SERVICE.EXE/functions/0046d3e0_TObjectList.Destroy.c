
/* ==== TObjectList.Destroy @ 0046d3e0 ==== 
 * signature: undefined __register TObjectList.Destroy(int * param_1, char param_2)
 * body: 0046d3e0-0046d42d
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObjectList_Destroy(int *param_1,char param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte local_9;
  int *local_8;
  
  pcStack_10 = (code *)0x46d3eb;
  local_8 = FUN_004035c0(param_1,param_2);
  local_9 = (byte)extraout_EDX;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0046d46c(local_8,extraout_EDX,extraout_ECX);
  FUN_00403220((int *)local_8[1]);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0046d435;
  pcStack_14 = (code *)0x46d42d;
  TDaviObject_Destroy(local_8,local_9 & 0xfc);
  return;
}


