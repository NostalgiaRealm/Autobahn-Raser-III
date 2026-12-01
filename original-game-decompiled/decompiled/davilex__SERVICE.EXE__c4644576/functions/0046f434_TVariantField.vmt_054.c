
/* ==== TVariantField.vmt_054 @ 0046f434 ==== 
 * signature: undefined __register TVariantField.vmt_054(int * param_1)
 * body: 0046f434-0046f477
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TVariantField_vmt_054(int *param_1)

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
  (**(code **)(*param_1 + 0x5c))(param_1,&local_14);
  FUN_004050d0((VARIANTARG *)&local_14.n2);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0046f47f;
  pcStack_20 = (code *)0x46f477;
  FUN_0040575c((VARIANTARG *)&local_14.n2);
  return;
}


