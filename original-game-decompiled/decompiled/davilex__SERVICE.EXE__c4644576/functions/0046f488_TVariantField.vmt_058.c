
/* ==== TVariantField.vmt_058 @ 0046f488 ==== 
 * signature: undefined TVariantField.vmt_058(void)
 * body: 0046f488-0046f4ce
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TVariantField_vmt_058(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  _union_2683 _Stack_14;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  _Stack_14._12_4_ = 0;
  _Stack_14._8_4_ = 0;
  _Stack_14.decVal.Hi32 = 0;
  _Stack_14._0_4_ = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  (**(code **)(*param_1 + 0x5c))(param_1,&_Stack_14);
  FUN_004057b8((VARIANTARG *)&_Stack_14.n2,param_2);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0046f4d6;
  pcStack_24 = (code *)0x46f4ce;
  FUN_0040575c((VARIANTARG *)&_Stack_14.n2);
  return;
}


