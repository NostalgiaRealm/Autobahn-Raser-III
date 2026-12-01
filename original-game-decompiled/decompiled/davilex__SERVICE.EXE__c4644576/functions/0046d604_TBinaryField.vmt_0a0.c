
/* ==== TBinaryField.vmt_0a0 @ 0046d604 ==== 
 * signature: undefined TBinaryField.vmt_0a0(void)
 * body: 0046d604-0046d6bd;0046d6d3-0046d6e8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBinaryField_vmt_0a0(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  void *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_44;
  code *pcStackY_40;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  LONG LStack_24;
  int iStack_20;
  _union_2683 _Stack_1c;
  int *piStack_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  _Stack_1c._0_4_ = 0;
  _Stack_1c.decVal.Hi32 = 0;
  _Stack_1c._8_4_ = 0;
  _Stack_1c._12_4_ = 0;
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  piStack_8 = param_1;
  if (param_2 == (undefined4 *)0x0) {
    pcStack_30 = (code *)&stack0xfffffffc;
    (**(code **)(*param_1 + 0xc0))();
    *in_FS_OFFSET = uStack_38;
    pcStack_30 = FUN_0046d6f0;
    pcStack_34 = (code *)0x46d6e8;
    FUN_0040575c((VARIANTARG *)&_Stack_1c.n2);
    return;
  }
  uVar1 = FUN_00404174((int)param_2);
  iVar2 = (**(code **)(*piStack_8 + 0x80))();
  if (iVar2 < (int)uVar1) {
    uVar1 = (**(code **)(*piStack_8 + 0x80))();
  }
  LStack_24 = 0;
  iStack_20 = uVar1 - 1;
  pcStackY_40 = (code *)0x46d687;
  FUN_00405830(&LStack_24,1,0x11,(VARIANTARG *)&_Stack_1c.n2);
  puVar3 = FUN_00405938((int)&_Stack_1c,extraout_EDX,extraout_ECX);
  pcStackY_40 = thunk_FUN_0040391c;
  uStackY_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_44;
  FUN_00402a70(param_2,puVar3,uVar1);
  *in_FS_OFFSET = uStackY_44;
  pcStackY_40 = (code *)0x46d6bd;
  FUN_0040595c((int)&_Stack_1c);
  return;
}


