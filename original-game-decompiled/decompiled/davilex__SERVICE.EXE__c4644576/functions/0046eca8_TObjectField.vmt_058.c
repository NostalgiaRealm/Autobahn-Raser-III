
/* ==== TObjectField.vmt_058 @ 0046eca8 ==== 
 * signature: undefined TObjectField.vmt_058(void)
 * body: 0046eca8-0046ed29
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TObjectField_vmt_058(int *param_1,int *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar3;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  _union_2683 _Stack_18;
  undefined4 *puStack_8;
  
  puStack_28 = &stack0xfffffffc;
  puVar3 = &stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  _Stack_18._12_4_ = 0;
  _Stack_18._8_4_ = 0;
  _Stack_18.decVal.Hi32 = 0;
  _Stack_18._0_4_ = 0;
  puStack_2c = &UNK_0046ed2a;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puVar1 = &stack0xfffffffc;
  if (param_1[0x34] == param_1[0x35]) {
    iVar2 = FUN_00469c18(param_1[0x34]);
    puVar1 = puStack_28;
    if (0 < iVar2) {
      (**(code **)(*param_1 + 0x5c))(param_1,&_Stack_18);
      FUN_0046eb40((VARIANTARG *)&_Stack_18.n2,(int *)&puStack_8,extraout_ECX,puVar3);
      FUN_00403f2c(param_2,puStack_8);
      goto LAB_0046ed0c;
    }
  }
  puStack_28 = puVar1;
  TField_vmt_058(param_1,param_2);
LAB_0046ed0c:
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_0046ed31;
  puStack_2c = (undefined *)0x46ed21;
  FUN_0040575c((VARIANTARG *)&_Stack_18.n2);
  puStack_2c = (undefined *)0x46ed29;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


