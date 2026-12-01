
/* ==== FUN_0048a688 @ 0048a688 ==== 
 * signature: undefined __register FUN_0048a688(void)
 * body: 0048a688-0048a7a2
 */

void FUN_0048a688(void)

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
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  undefined4 local_10;
  char *local_c;
  undefined4 uStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  uStack_8 = 0;
  local_c = (char *)0x0;
  local_10 = 0;
  local_14 = 0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcVar2 = (code *)&stack0xfffffffc;
  if (*(char *)(in_stack_00000004 + -1) == '\0') {
LAB_0048a6dd:
    pcStack_24 = pcVar2;
    uVar3 = 1;
  }
  else {
    bVar8 = *(int *)(*(int *)(in_stack_00000004 + -8) + 0x8c) == 0;
    pcVar2 = (code *)&stack0xfffffffc;
    if (!bVar8) {
      FUN_00404284(*(uint **)(*(int *)(in_stack_00000004 + -8) + 0x88),
                   *(uint **)(*(int *)(in_stack_00000004 + -8) + 0x8c));
      pcVar2 = pcStack_24;
      if (!bVar8) goto LAB_0048a6dd;
    }
    pcStack_24 = pcVar2;
    uVar3 = 0;
  }
  uStack_8 = CONCAT13(uVar3,(undefined3)uStack_8);
  iVar4 = (**(code **)(**(int **)(*(int *)(in_stack_00000004 + -8) + 0x7c) + 0x14))();
  if (-1 < iVar4 + -1) {
    iVar7 = 0;
    do {
      piVar1 = *(int **)(*(int *)(in_stack_00000004 + -8) + 0x7c);
      (**(code **)(*piVar1 + 0xc))(piVar1,iVar7,&local_10);
      uVar5 = (**(code **)(**(int **)(in_stack_00000004 + -0xc) + 0x50))
                        (*(int **)(in_stack_00000004 + -0xc),local_10);
      if (0x7fffffff < uVar5) {
        FUN_004139a8(*(int **)(*(int *)(in_stack_00000004 + -8) + 0x7c),iVar7,(int *)&local_c);
        iVar6 = FUN_004092f4(local_c,"PASSWORD");
        if (iVar6 != 0) {
          iVar6 = FUN_00413c40(*(int **)(in_stack_00000004 + -0xc),local_c);
          if (-1 < iVar6) {
            uStack_8 = CONCAT13(1,(undefined3)uStack_8);
            FUN_00413b34(*(int **)(*(int *)(in_stack_00000004 + -8) + 0x7c),local_c,&local_14);
            FUN_004141fc(*(int **)(in_stack_00000004 + -0xc),local_c,local_14);
          }
        }
      }
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0048a7aa;
  pcStack_28 = (code *)0x48a7a2;
  FUN_00403efc(&local_14,3);
  return;
}


