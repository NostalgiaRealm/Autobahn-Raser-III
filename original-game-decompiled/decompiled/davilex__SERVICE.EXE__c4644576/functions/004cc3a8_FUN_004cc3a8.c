
/* ==== FUN_004cc3a8 @ 004cc3a8 ==== 
 * signature: undefined FUN_004cc3a8(void)
 * body: 004cc3a8-004cc42f
 */

void FUN_004cc3a8(char *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar1 = in(param_2);
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar1);
  if (*(int *)(*(int *)(unaff_EBP + -4) + 0x260) == 0) {
    FUN_004ca2e4(*(int *)(unaff_EBP + -4),0xdf0e);
  }
  (**(code **)(**(int **)(*(int *)(unaff_EBP + -4) + 0x260) + 0x30))();
  uVar2 = FUN_004c17bc((int *)&PTR_THandleStream_vmt_000_004c171c,'\x01');
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x264) = uVar2;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  FUN_004cbe4c(*(int *)(unaff_EBP + -4));
  FUN_004cc03c(*(int **)(unaff_EBP + -4));
  FUN_004cc320(*(int **)(unaff_EBP + -4));
  *in_FS_OFFSET = uStack_10;
  pcStack_c = (code *)0x4cc42f;
  FUN_004031bc(*(int **)(*(int *)(unaff_EBP + -4) + 0x264));
  return;
}


