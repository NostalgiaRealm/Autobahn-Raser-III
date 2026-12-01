
/* ==== TBinaryField.vmt_058 @ 0046d548 ==== 
 * signature: undefined TBinaryField.vmt_058(void)
 * body: 0046d548-0046d5d6;0046d5de-0046d5f3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBinaryField_vmt_058(int *param_1,int *param_2)

{
  bool bVar1;
  LONG LVar2;
  undefined4 *puVar3;
  LONG extraout_ECX;
  void *extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  _union_2683 _Stack_14;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  _Stack_14._12_4_ = 0;
  _Stack_14._8_4_ = 0;
  _Stack_14.decVal.Hi32 = 0;
  _Stack_14._0_4_ = 0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_30 = (undefined1 *)0x46d570;
  (**(code **)(*param_1 + 0x44))(param_1,&_Stack_14);
  puStack_30 = (undefined1 *)0x46d578;
  bVar1 = FUN_004057b0((short *)&_Stack_14);
  if (bVar1) {
    puStack_30 = (undefined1 *)0x46d583;
    FUN_00403ed8(param_2);
    *in_FS_OFFSET = uStack_2c;
    pcStack_24 = FUN_0046d5fb;
    pcStack_28 = (code *)0x46d5f3;
    FUN_0040575c((VARIANTARG *)&_Stack_14.n2);
    return;
  }
  puStack_30 = (undefined1 *)0x46d592;
  LVar2 = FUN_00405910((int)&_Stack_14,1,extraout_ECX);
  puStack_30 = (undefined1 *)0x46d59d;
  puVar3 = FUN_00405938((int)&_Stack_14,extraout_EDX,extraout_ECX_00);
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  FUN_004044a8(param_2,LVar2 + 1U);
  FUN_00402a70(puVar3,(undefined4 *)*param_2,LVar2 + 1U);
  *in_FS_OFFSET = uStack_38;
  puStack_30 = (undefined1 *)0x46d5de;
  pcStack_34 = (code *)0x46d5d6;
  FUN_0040595c((int)&_Stack_14);
  return;
}


