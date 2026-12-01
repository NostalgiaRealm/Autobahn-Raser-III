
/* ==== FUN_004dfd82 @ 004dfd82 ==== 
 * signature: undefined FUN_004dfd82(void)
 * body: 004dfd82-004dff07
 */

void FUN_004dfd82(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  DWORD DVar6;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  piVar2 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',param_3);
  *(int **)(unaff_EBP + -8) = piVar2;
  uVar3 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
  *(undefined4 *)(unaff_EBP + -0xc) = uVar3;
  FUN_00414854(*(int **)(unaff_EBP + -0xc),'\x01');
  uVar3 = FUN_004027dc(0x80);
  *(undefined4 *)(unaff_EBP + -0x20) = uVar3;
  pcStack_8 = thunk_FUN_0040391c;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_0045ef60(*(int *)(unaff_EBP + -8),-0x7ffffffe);
  FUN_0045f0f8(*(int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -0x10),'\0');
  FUN_0045f300(*(int *)(unaff_EBP + -8),*(int **)(unaff_EBP + -0xc));
  FUN_0045ef14(*(int *)(unaff_EBP + -8));
  iVar4 = (**(code **)(**(int **)(unaff_EBP + -0xc) + 0x14))();
  if (iVar4 < 1) {
    FUN_004065fc((undefined4 *)PTR_PTR_005245dc,*(int **)(unaff_EBP + -4));
  }
  else {
    iVar4 = (**(code **)(**(int **)(unaff_EBP + -0xc) + 0x14))();
    uVar5 = iVar4 - 1;
    if (SBORROW4(iVar4,1)) {
      uVar5 = thunk_FUN_00402868(uVar5);
    }
    if (-1 < (int)uVar5) {
      *(uint *)(unaff_EBP + -0x28) = uVar5 + 1;
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      do {
        (**(code **)(**(int **)(unaff_EBP + -0xc) + 0xc))
                  (*(int **)(unaff_EBP + -0xc),*(undefined4 *)(unaff_EBP + -0x14),unaff_EBP + -0x30,
                   &DAT_004dff90,*(undefined4 *)(unaff_EBP + -0x10));
        uStack_c = *(undefined4 *)(unaff_EBP + -0x30);
        FUN_00404234((int *)(unaff_EBP + -0x2c),3);
        FUN_0045f0f8(*(int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -0x2c),'\0');
        DVar6 = FUN_0045f750(*(int *)(unaff_EBP + -8),"PortSubClass",*(LPBYTE *)(unaff_EBP + -0x20),
                             4);
        if (DVar6 == 1) {
          pcVar1 = *(char **)(unaff_EBP + -0x20);
          if (*pcVar1 == '\0') {
            piVar2 = (int *)(unaff_EBP + -0x18);
            iVar4 = *piVar2;
            *piVar2 = *piVar2 + 1;
            if (SCARRY4(iVar4,1)) {
              thunk_FUN_00402868((uint)pcVar1);
            }
          }
          else {
            piVar2 = (int *)(unaff_EBP + -0x1c);
            iVar4 = *piVar2;
            *piVar2 = *piVar2 + 1;
            if (SCARRY4(iVar4,1)) {
              thunk_FUN_00402868((uint)pcVar1);
            }
          }
        }
        FUN_0045ef14(*(int *)(unaff_EBP + -8));
        *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 1;
        piVar2 = (int *)(unaff_EBP + -0x28);
        *piVar2 = *piVar2 + -1;
      } while (*piVar2 != 0);
    }
    *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined1 *)(unaff_EBP + -0x3c) = 0;
    *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(unaff_EBP + -0x18);
    *(undefined1 *)(unaff_EBP + -0x34) = 0;
    FUN_0040a7a0("%d COM / %d LPT",unaff_EBP + -0x40,1,*(undefined4 *)(unaff_EBP + -4));
  }
  *in_FS_OFFSET = uStack_c;
  pcStack_8 = (code *)0x4dfef7;
  FUN_004031bc(*(int **)(unaff_EBP + -0xc));
  pcStack_8 = (code *)0x4dfeff;
  FUN_004031bc(*(int **)(unaff_EBP + -8));
  pcStack_8 = (code *)0x4dff07;
  FUN_004027f4(*(int *)(unaff_EBP + -0x20));
  return;
}


