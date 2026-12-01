
/* ==== FUN_004ed0b7 @ 004ed0b7 ==== 
 * signature: undefined FUN_004ed0b7(void)
 * body: 004ed0b7-004ed108
 */

void FUN_004ed0b7(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  iVar1 = FUN_004148f8(*(int **)(unaff_EBP + -0x14));
  FUN_004044a8((int *)(unaff_EBP + -0xc),iVar1 - 2);
  iVar1 = FUN_004148f8(*(int **)(unaff_EBP + -0x14));
  iVar2 = FUN_00404344((int *)(unaff_EBP + -0xc));
  (**(code **)(**(int **)(unaff_EBP + -0x14) + 4))(*(int **)(unaff_EBP + -0x14),iVar2,iVar1 + -2);
  *in_FS_OFFSET = in_stack_00000000;
  FUN_004031bc(*(int **)(unaff_EBP + -0x10));
  FUN_004031bc(*(int **)(unaff_EBP + -0x14));
  return;
}


