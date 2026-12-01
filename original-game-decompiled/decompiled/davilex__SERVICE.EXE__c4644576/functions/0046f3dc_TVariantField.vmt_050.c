
/* ==== TVariantField.vmt_050 @ 0046f3dc ==== 
 * signature: undefined __register TVariantField.vmt_050(int * param_1)
 * body: 0046f3dc-0046f423
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TVariantField_vmt_050(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  _union_2683 local_1c;
  double local_c;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_c = 0.0;
  local_1c._12_4_ = 0;
  local_1c._8_4_ = 0;
  local_1c.decVal.Hi32 = 0;
  local_1c._0_4_ = 0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  (**(code **)(*param_1 + 0x5c))(param_1,&local_1c);
  FUN_00405170((VARIANTARG *)&local_1c.n2);
  local_c = (double)in_ST0;
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0046f42b;
  pcStack_28 = (code *)0x46f423;
  FUN_0040575c((VARIANTARG *)&local_1c.n2);
  return;
}


