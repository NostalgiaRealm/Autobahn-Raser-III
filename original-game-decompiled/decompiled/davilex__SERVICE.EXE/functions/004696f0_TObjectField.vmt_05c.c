
/* ==== TObjectField.vmt_05c @ 004696f0 ==== 
 * signature: undefined __register TObjectField.vmt_05c(int * param_1, VARIANT * param_2)
 * body: 004696f0-004697ac
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TObjectField_vmt_05c(int *param_1,VARIANT *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  uint uVar4;
  VARIANT *pVVar5;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  _union_2683 local_24;
  LONG local_14;
  int local_10;
  VARIANT *local_c;
  int *local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_24._0_4_ = 0;
  local_24.decVal.Hi32 = 0;
  local_24._8_4_ = 0;
  local_24._12_4_ = 0;
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_c = param_2;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x74))();
  if (cVar1 == '\0') {
    local_14 = 0;
    pVVar5 = local_c;
    local_10 = FUN_00469490(local_8);
    local_10 = local_10 + -1;
    FUN_004056f8(&local_14,1,0xc,pVVar5);
    iVar2 = FUN_00469490(local_8);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        uVar4 = 1;
        (**(code **)(*local_8 + 0xcc))(local_8,iVar3,&local_24,1,iVar3);
        FUN_00405908(local_c,extraout_EDX,extraout_ECX,(ushort *)local_c,(VARIANTARG *)&local_24.n2,
                     uVar4);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  else {
    FUN_00404c78(local_c,(VARIANTARG *)PTR_DAT_0050a504);
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004697b4;
  pcStack_38 = (code *)0x4697ac;
  FUN_00405624((VARIANTARG *)&local_24.n2);
  return;
}


