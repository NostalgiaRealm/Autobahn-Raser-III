
/* ==== TObjectField.vmt_058 @ 00469618 ==== 
 * signature: undefined TObjectField.vmt_058(void)
 * body: 00469618-00469699
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TObjectField_vmt_058(int *param_1,int *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  _union_2683 _Stack_18;
  int iStack_8;
  
  puStack_28 = &stack0xfffffffc;
  iStack_8 = 0;
  _Stack_18._12_4_ = 0;
  _Stack_18._8_4_ = 0;
  _Stack_18.decVal.Hi32 = 0;
  _Stack_18._0_4_ = 0;
  puStack_2c = &UNK_0046969a;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puVar1 = &stack0xfffffffc;
  if (param_1[0x32] == param_1[0x33]) {
    iVar2 = FUN_00464884(param_1[0x32]);
    puVar1 = puStack_28;
    if (0 < iVar2) {
      (**(code **)(*param_1 + 0x5c))(param_1,&_Stack_18,*param_1,&stack0xfffffffc);
      FUN_004694ac((VARIANTARG *)&_Stack_18.n2,&iStack_8);
      FUN_00403ec8(param_2,iStack_8);
      goto LAB_0046967c;
    }
  }
  puStack_28 = puVar1;
  TField_vmt_058(param_1,param_2);
LAB_0046967c:
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_004696a1;
  puStack_2c = (undefined *)0x469691;
  FUN_00405624((VARIANTARG *)&_Stack_18.n2);
  puStack_2c = (undefined *)0x469699;
  FUN_00403e30(&iStack_8);
  return;
}


