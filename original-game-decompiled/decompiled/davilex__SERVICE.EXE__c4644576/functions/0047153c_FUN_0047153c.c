
/* ==== FUN_0047153c @ 0047153c ==== 
 * signature: undefined __register FUN_0047153c(int param_1, undefined4 * param_2)
 * body: 0047153c-00471586
 */

void FUN_0047153c(int param_1,undefined4 *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  _union_2683 local_14;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_14._12_4_ = 0;
  local_14._8_4_ = 0;
  local_14.decVal.Hi32 = 0;
  local_14._0_4_ = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  *(undefined1 *)(param_1 + 0x30) = 0xf;
  FUN_004053e0((VARIANTARG *)&local_14.n2,param_2);
  TParam_set_Value(param_1,(VARIANTARG *)&local_14.n2);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0047158e;
  pcStack_24 = (code *)0x471586;
  FUN_0040575c((VARIANTARG *)&local_14.n2);
  return;
}


