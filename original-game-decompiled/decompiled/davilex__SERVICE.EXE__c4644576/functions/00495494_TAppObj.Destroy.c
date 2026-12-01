
/* ==== TAppObj.Destroy @ 00495494 ==== 
 * signature: undefined __register TAppObj.Destroy(int * param_1, char param_2)
 * body: 00495494-004954e5
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAppObj_Destroy(int *param_1,char param_2)

{
  undefined4 extraout_ECX;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte local_9;
  int *local_8;
  
  pcStack_10 = (code *)0x49549f;
  local_8 = FUN_0040355c(param_1,param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_9 = extraout_DL;
  if (local_8[6] != 0) {
    pcStack_10 = (code *)&stack0xfffffffc;
    FUN_00494c70(local_8[6],local_8,extraout_ECX);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004954ed;
  pcStack_14 = (code *)0x4954e5;
  TAppObjBase_Destroy(local_8,local_9 & 0xfc);
  return;
}


