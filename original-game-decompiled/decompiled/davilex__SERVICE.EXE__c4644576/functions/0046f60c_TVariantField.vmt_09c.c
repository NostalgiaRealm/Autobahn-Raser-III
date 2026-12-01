
/* ==== TVariantField.vmt_09c @ 0046f60c ==== 
 * signature: undefined TVariantField.vmt_09c(void)
 * body: 0046f60c-0046f655
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TVariantField_vmt_09c(int *param_1,undefined4 param_2)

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
  FUN_00405360((VARIANTARG *)&_Stack_14.n2,param_2);
  (**(code **)(*param_1 + 0xbc))(param_1,&_Stack_14);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0046f65d;
  pcStack_24 = (code *)0x46f655;
  FUN_0040575c((VARIANTARG *)&_Stack_14.n2);
  return;
}


