
/* ==== FUN_00481acc @ 00481acc ==== 
 * signature: undefined __register FUN_00481acc(void)
 * body: 00481acc-00481bdd
 */

void FUN_00481acc(void)

{
  int *piVar1;
  code *pcVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  bool bVar8;
  int in_stack_00000004;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_10;
  char *local_c;
  undefined4 uStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  uStack_8 = 0;
  local_c = (char *)0x0;
  local_10 = 0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcVar2 = (code *)&stack0xfffffffc;
  if (*(char *)(in_stack_00000004 + -1) == '\0') {
LAB_00481b18:
    pcStack_20 = pcVar2;
    uVar3 = 1;
  }
  else {
    bVar8 = *(int *)(*(int *)(in_stack_00000004 + -8) + 0x54) == 0;
    pcVar2 = (code *)&stack0xfffffffc;
    if (!bVar8) {
      FUN_004041bc(*(uint **)(*(int *)(in_stack_00000004 + -8) + 0x50),
                   *(uint **)(*(int *)(in_stack_00000004 + -8) + 0x54));
      pcVar2 = pcStack_20;
      if (!bVar8) goto LAB_00481b18;
    }
    pcStack_20 = pcVar2;
    uVar3 = 0;
  }
  uStack_8 = CONCAT13(uVar3,(undefined3)uStack_8);
  iVar4 = (**(code **)(**(int **)(*(int *)(in_stack_00000004 + -8) + 0x48) + 0x14))();
  if (-1 < iVar4 + -1) {
    iVar7 = 0;
    do {
      piVar1 = *(int **)(*(int *)(in_stack_00000004 + -8) + 0x48);
      (**(code **)(*piVar1 + 0xc))(piVar1,iVar7,&local_10);
      uVar5 = (**(code **)(**(int **)(in_stack_00000004 + -0xc) + 0x50))
                        (*(int **)(in_stack_00000004 + -0xc),local_10);
      if (0x7fffffff < uVar5) {
        FUN_0041341c(*(int **)(*(int *)(in_stack_00000004 + -8) + 0x48),iVar7,(int *)&local_c);
        iVar6 = FUN_00408f34(local_c,"PASSWORD");
        if (iVar6 != 0) {
          iVar6 = FUN_004136b4(*(int **)(in_stack_00000004 + -0xc),local_c);
          if (-1 < iVar6) {
            uStack_8 = CONCAT13(1,(undefined3)uStack_8);
            FUN_004135a8(*(int **)(*(int *)(in_stack_00000004 + -8) + 0x48),local_c,&local_10);
            FUN_00413c3c(*(int **)(in_stack_00000004 + -0xc),local_c,local_10);
          }
        }
      }
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00481be5;
  pcStack_24 = (code *)0x481bdd;
  FUN_00403e54(&local_10,2);
  return;
}


