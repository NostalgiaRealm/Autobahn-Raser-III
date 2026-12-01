
/* ==== TAppProp.vmt_044 @ 0048d87c ==== 
 * signature: undefined TAppProp.vmt_044(void)
 * body: 0048d87c-0048d8e4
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
  puStack_20 = &UNK_0048d8e5;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piStack_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00404c78((VARIANT *)(piStack_8 + 7),(VARIANTARG *)PTR_DAT_0050a5d0);
  }
  else {
    FUN_0048e0a0(piStack_8,(VARIANT *)&_Stack_18.n2);
    FUN_00404c78((VARIANT *)(piStack_8 + 7),(VARIANTARG *)&_Stack_18.n2);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_0048d8ec;
  puStack_20 = (undefined *)0x48d8e4;
  FUN_00405624((VARIANTARG *)&_Stack_18.n2);
  return;
}


