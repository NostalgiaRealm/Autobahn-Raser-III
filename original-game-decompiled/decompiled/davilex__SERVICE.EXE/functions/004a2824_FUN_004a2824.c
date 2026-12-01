
/* ==== FUN_004a2824 @ 004a2824 ==== 
 * signature: undefined __register FUN_004a2824(void)
 * body: 004a2824-004a2908
 */

void FUN_004a2824(void)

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
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x4a284a;
  pcStack_20 = (code *)FUN_00412bc8(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x218));
  pcStack_24 = (code *)0x4a285e;
  FUN_00405ec8(&local_8,(int)FUN_004a2810,1);
  pcStack_20 = (code *)0x4a2872;
  pcStack_20 = (code *)FUN_00412bc8(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x218));
  pcStack_24 = (code *)0x4a287e;
  pHVar2 = (HWND)FUN_0043726c(*(int **)(in_stack_00000004 + -4));
  pcVar1 = pcStack_20;
  pcStack_20 = (code *)0x4a2887;
  FUN_00423634(pHVar2,(WPARAM)pcVar1,local_8);
  pcStack_20 = (code *)0x4a2898;
  (**(code **)(**(int **)(*(int *)(in_stack_00000004 + -4) + 0x218) + 0x14))();
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  iVar3 = FUN_00412bc8(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x218));
  if (-1 < iVar3 + -1) {
    iVar5 = 0;
    do {
      piVar4 = (int *)FUN_00412b68(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x218),
                                   *(int *)(local_8 + iVar5 * 4));
      (**(code **)(*piVar4 + 0x10))(piVar4,iVar5);
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  pcVar1 = pcStack_20;
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004a2910;
  piVar4 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x218);
  iVar3 = *piVar4;
  pcStack_24 = (code *)0x4a2901;
  (**(code **)(iVar3 + 0x18))(piVar4,iVar3,pcVar1);
  DAT_0050ba38 = 0;
  return;
}


