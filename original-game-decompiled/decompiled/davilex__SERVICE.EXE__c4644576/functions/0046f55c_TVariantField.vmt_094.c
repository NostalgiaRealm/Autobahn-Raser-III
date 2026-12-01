
/* ==== TVariantField.vmt_094 @ 0046f55c ==== 
 * signature: undefined __register TVariantField.vmt_094(int * param_1)
 * body: 0046f55c-0046f5a3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TVariantField_vmt_094(int *param_1)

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
  FUN_004053b0((VARIANTARG *)&local_14.n2);
  (**(code **)(*param_1 + 0xbc))(param_1,&local_14);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0046f5ab;
  pcStack_20 = (code *)0x46f5a3;
  FUN_0040575c((VARIANTARG *)&local_14.n2);
  return;
}


