
/* ==== TAppObj.Destroy @ 0048b7d8 ==== 
 * signature: undefined __register TAppObj.Destroy(int * param_1, char param_2)
 * body: 0048b7d8-0048b829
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
  
  pcStack_10 = (code *)0x48b7e3;
  local_8 = FUN_004035c0(param_1,param_2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_9 = extraout_DL;
  if (local_8[6] != 0) {
    pcStack_10 = (code *)&stack0xfffffffc;
    FUN_0048b000(local_8[6],local_8,extraout_ECX);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0048b831;
  pcStack_14 = (code *)0x48b829;
  TAppObjBase_Destroy(local_8,local_9 & 0xfc);
  return;
}


