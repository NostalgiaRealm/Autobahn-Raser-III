
/* ==== TVariantField.vmt_0a0 @ 0046f664 ==== 
 * signature: undefined __register TVariantField.vmt_0a0(int * param_1, undefined4 * param_2)
 * body: 0046f664-0046f6ad
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TVariantField_vmt_0a0(int *param_1,undefined4 *param_2)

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
  FUN_004053e0((VARIANTARG *)&local_14.n2,param_2);
  (**(code **)(*param_1 + 0xbc))(param_1,&local_14);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0046f6b5;
  pcStack_24 = (code *)0x46f6ad;
  FUN_0040575c((VARIANTARG *)&local_14.n2);
  return;
}


