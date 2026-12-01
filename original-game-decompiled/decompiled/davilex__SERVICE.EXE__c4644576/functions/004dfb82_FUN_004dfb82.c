
/* ==== FUN_004dfb82 @ 004dfb82 ==== 
 * signature: undefined FUN_004dfb82(void)
 * body: 004dfb82-004dfc71
 */

void FUN_004dfb82(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  piVar1 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',param_3);
  *(int **)(unaff_EBP + -0xc) = piVar1;
  uVar2 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
  *(undefined4 *)(unaff_EBP + -0x10) = uVar2;
  FUN_00414854(*(int **)(unaff_EBP + -0x10),'\x01');
  pcStack_8 = thunk_FUN_0040391c;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_0045ef60(*(int *)(unaff_EBP + -0xc),-0x7ffffffe);
  FUN_0045f0f8(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x14),'\0');
  FUN_0045f300(*(int *)(unaff_EBP + -0xc),*(int **)(unaff_EBP + -0x10));
  FUN_0045ef14(*(int *)(unaff_EBP + -0xc));
  iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x14))();
  if (iVar3 < 1) {
    FUN_004065fc((undefined4 *)PTR_PTR_005245dc,*(int **)(unaff_EBP + -8));
  }
  else {
    uVar4 = (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x14))();
    if (SBORROW4(uVar4,1)) {
      thunk_FUN_00402868(uVar4);
    }
    (**(code **)(**(int **)(unaff_EBP + -0x10) + 0xc))();
    uStack_c = *(undefined4 *)(unaff_EBP + -0x20);
    FUN_00404234((int *)(unaff_EBP + -0x1c),3);
    FUN_0045f0f8(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x1c),'\0');
    FUN_0045f5b8(*(int *)(unaff_EBP + -0xc),"driverdesc",*(int **)(unaff_EBP + -8));
  }
  *in_FS_OFFSET = uStack_c;
  pcStack_8 = (code *)0x4dfc69;
  FUN_004031bc(*(int **)(unaff_EBP + -0x10));
  pcStack_8 = (code *)0x4dfc71;
  FUN_004031bc(*(int **)(unaff_EBP + -0xc));
  return;
}


