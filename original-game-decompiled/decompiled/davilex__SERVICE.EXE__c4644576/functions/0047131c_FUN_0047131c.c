
/* ==== FUN_0047131c @ 0047131c ==== 
 * signature: undefined __register FUN_0047131c(int param_1)
 * body: 0047131c-00471364
 */

void FUN_0047131c(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  _union_2683 local_14;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_14._12_4_ = 0;
  local_14._8_4_ = 0;
  local_14.decVal.Hi32 = 0;
  local_14._0_4_ = 0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  *(undefined1 *)(param_1 + 0x30) = 10;
  FUN_004053b0((VARIANTARG *)&local_14.n2);
  TParam_set_Value(param_1,(VARIANTARG *)&local_14.n2);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0047136c;
  pcStack_20 = (code *)0x471364;
  FUN_0040575c((VARIANTARG *)&local_14.n2);
  return;
}


