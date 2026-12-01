
/* ==== TAppProp.vmt_044 @ 004977e8 ==== 
 * signature: undefined TAppProp.vmt_044(void)
 * body: 004977e8-00497850
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppProp_vmt_044(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  _union_2683 _Stack_18;
  int *piStack_8;
  
  puStack_1c = &stack0xfffffffc;
  _Stack_18._12_4_ = 0;
  _Stack_18._8_4_ = 0;
  _Stack_18.decVal.Hi32 = 0;
  _Stack_18._0_4_ = 0;
  puStack_20 = &UNK_00497851;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piStack_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00404dc8((VARIANT *)(piStack_8 + 8),(VARIANTARG *)PTR_DAT_00524270);
  }
  else {
    FUN_00498030(piStack_8,(VARIANT *)&_Stack_18.n2);
    FUN_00404dc8((VARIANT *)(piStack_8 + 8),(VARIANTARG *)&_Stack_18.n2);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_00497858;
  puStack_20 = (undefined *)0x497850;
  FUN_0040575c((VARIANTARG *)&_Stack_18.n2);
  return;
}


