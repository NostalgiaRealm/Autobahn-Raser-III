
/* ==== FUN_004c546a @ 004c546a ==== 
 * signature: undefined FUN_004c546a(void)
 * body: 004c546a-004c54eb
 */

void FUN_004c546a(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  iVar2 = (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x204) + 0xc) + 0x14))();
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    *(uint *)(unaff_EBP + -0x214) = uVar3 + 1;
    *(undefined4 *)(unaff_EBP + -0x20c) = 0;
    do {
      piVar1 = *(int **)(*(int *)(unaff_EBP + -0x204) + 0xc);
      (**(code **)(*piVar1 + 0xc))(piVar1,*(undefined4 *)(unaff_EBP + -0x20c),unaff_EBP + -0x21c);
      FUN_004c6950(*(int *)(unaff_EBP + -0x204),*(undefined **)(unaff_EBP + -0x21c));
      *(int *)(unaff_EBP + -0x20c) = *(int *)(unaff_EBP + -0x20c) + 1;
      piVar1 = (int *)(unaff_EBP + -0x214);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_004031bc(*(int **)(*(int *)(unaff_EBP + -0x204) + 0xc));
  return;
}


