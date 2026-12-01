
/* ==== TObjectField.vmt_0b4 @ 004697bc ==== 
 * signature: undefined __register TObjectField.vmt_0b4(int * param_1, ushort * param_2)
 * body: 004697bc-0046984e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TObjectField_vmt_0b4(int *param_1,ushort *param_2)

{
  LONG LVar1;
  uint uVar2;
  VARIANTARG *extraout_ECX;
  VARIANTARG *extraout_ECX_00;
  VARIANTARG *pVVar3;
  VARIANTARG *extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX_01;
  uint uVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  _union_2683 local_1c;
  ushort *local_c;
  int *local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_1c._12_4_ = 0;
  local_1c._8_4_ = 0;
  local_1c.decVal.Hi32 = 0;
  local_1c._0_4_ = 0;
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_c = param_2;
  local_8 = param_1;
  LVar1 = FUN_00405800((int)param_2,1,0);
  uVar5 = LVar1 + 1;
  uVar2 = (**(code **)(*local_8 + 0x78))();
  pVVar3 = extraout_ECX;
  uVar4 = extraout_EDX;
  if ((int)(uVar2 & 0xffff) < (int)uVar5) {
    uVar5 = (**(code **)(*local_8 + 0x78))();
    uVar5 = uVar5 & 0xffff;
    pVVar3 = extraout_ECX_00;
    uVar4 = extraout_EDX_00;
  }
  if (-1 < (int)(uVar5 - 1)) {
    iVar6 = 0;
    do {
      FUN_00405874(&local_1c,uVar4,pVVar3,(VARIANTARG *)&local_1c,local_c,1);
      (**(code **)(*local_8 + 0xd0))(local_8,iVar6,&local_1c);
      iVar6 = iVar6 + 1;
      uVar5 = uVar5 - 1;
      pVVar3 = extraout_ECX_01;
      uVar4 = extraout_EDX_01;
    } while (uVar5 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00469856;
  pcStack_30 = (code *)0x46984e;
  FUN_00405624((VARIANTARG *)&local_1c.n2);
  return;
}


