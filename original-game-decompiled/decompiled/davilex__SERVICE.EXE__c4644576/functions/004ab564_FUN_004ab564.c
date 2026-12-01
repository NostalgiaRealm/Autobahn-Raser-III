
/* ==== FUN_004ab564 @ 004ab564 ==== 
 * signature: undefined __register FUN_004ab564(void)
 * body: 004ab564-004ab670
 */

void FUN_004ab564(void)

{
  code *pcVar1;
  HWND pHVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x4ab58a;
  pcStack_20 = (code *)FUN_00413138(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x21c));
  pcStack_24 = (code *)0x4ab59e;
  FUN_00405fd8(&local_8,(int)FUN_004ab550,1);
  pcStack_20 = (code *)0x4ab5b2;
  pcStack_20 = (code *)FUN_00413138(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x21c));
  pcStack_24 = (code *)0x4ab5be;
  pHVar2 = (HWND)FUN_004386b4(*(int **)(in_stack_00000004 + -4));
  pcVar1 = pcStack_20;
  pcStack_20 = (code *)0x4ab5c7;
  FUN_00423a34(pHVar2,(WPARAM)pcVar1,local_8);
  pcStack_20 = (code *)0x4ab5d8;
  (**(code **)(**(int **)(*(int *)(in_stack_00000004 + -4) + 0x21c) + 0x14))();
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  iVar3 = FUN_00413138(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x21c));
  if (-1 < iVar3 + -1) {
    iVar5 = 0;
    do {
      piVar4 = (int *)FUN_004ae73c(*(int *)(in_stack_00000004 + -4),*(int *)(local_8 + iVar5 * 4));
      (**(code **)(*piVar4 + 0x10))(piVar4,iVar5);
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (*(short *)(*(int *)(in_stack_00000004 + -4) + 0x2b2) != 0) {
    (**(code **)(*(int *)(in_stack_00000004 + -4) + 0x2b0))
              (*(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 0x2b4),
               *(undefined4 *)(in_stack_00000004 + -4));
  }
  pcVar1 = pcStack_20;
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004ab678;
  piVar4 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x21c);
  iVar3 = *piVar4;
  pcStack_24 = (code *)0x4ab663;
  (**(code **)(iVar3 + 0x18))(piVar4,iVar3,pcVar1);
  *(undefined1 *)(*(int *)(in_stack_00000004 + -4) + 0x275) = 0;
  return;
}


