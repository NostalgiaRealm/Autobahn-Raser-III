
/* ==== TVariantField.vmt_04c @ 0046f384 ==== 
 * signature: undefined TVariantField.vmt_04c(void)
 * body: 0046f384-0046f3cb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TVariantField_vmt_04c(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  _union_2683 _Stack_1c;
  double dStack_c;
  
  puStack_24 = &stack0xfffffffc;
  dStack_c = 0.0;
  _Stack_1c._12_4_ = 0;
  _Stack_1c._8_4_ = 0;
  _Stack_1c.decVal.Hi32 = 0;
  _Stack_1c._0_4_ = 0;
  puStack_28 = &UNK_0046f3cc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  (**(code **)(*param_1 + 0x5c))(param_1,&_Stack_1c);
  FUN_00405170((VARIANTARG *)&_Stack_1c.n2);
  dStack_c = (double)in_ST0;
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_0046f3d3;
  puStack_28 = (undefined *)0x46f3cb;
  FUN_0040575c((VARIANTARG *)&_Stack_1c.n2);
  return;
}


