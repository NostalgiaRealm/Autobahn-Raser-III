
/* ==== TVariantField.vmt_098 @ 0046f5b4 ==== 
 * signature: undefined TVariantField.vmt_098(void)
 * body: 0046f5b4-0046f5fb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TVariantField_vmt_098(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  _union_2683 _Stack_14;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  _Stack_14._12_4_ = 0;
  _Stack_14._8_4_ = 0;
  _Stack_14.decVal.Hi32 = 0;
  _Stack_14._0_4_ = 0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00405398((VARIANTARG *)&_Stack_14.n2);
  (**(code **)(*param_1 + 0xbc))(param_1,&_Stack_14);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0046f603;
  pcStack_20 = (code *)0x46f5fb;
  FUN_0040575c((VARIANTARG *)&_Stack_14.n2);
  return;
}


