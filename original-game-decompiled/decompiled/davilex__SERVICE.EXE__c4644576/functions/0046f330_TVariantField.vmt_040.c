
/* ==== TVariantField.vmt_040 @ 0046f330 ==== 
 * signature: undefined TVariantField.vmt_040(void)
 * body: 0046f330-0046f373
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TVariantField_vmt_040(int *param_1)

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
  (**(code **)(*param_1 + 0x5c))(param_1,&_Stack_14);
  FUN_0040513c((VARIANTARG *)&_Stack_14.n2);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0046f37b;
  pcStack_20 = (code *)0x46f373;
  FUN_0040575c((VARIANTARG *)&_Stack_14.n2);
  return;
}


