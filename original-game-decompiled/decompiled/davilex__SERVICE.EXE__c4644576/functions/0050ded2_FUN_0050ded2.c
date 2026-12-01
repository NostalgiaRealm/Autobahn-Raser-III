
/* ==== FUN_0050ded2 @ 0050ded2 ==== 
 * signature: undefined FUN_0050ded2(void)
 * body: 0050ded2-0050df2d
 */

void FUN_0050ded2(void)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  int *piVar2;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = thunk_FUN_0040391c;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  uVar1 = FUN_00409930(*(HANDLE *)(*(int *)(unaff_EBP + -0x14) + 4));
  *(undefined4 *)(unaff_EBP + -4) = uVar1;
  (**(code **)(**(int **)(unaff_EBP + -0xc) + 0x38))
            (*(int **)(unaff_EBP + -0xc),CONCAT22(extraout_var,*(undefined2 *)(unaff_EBP + -4)));
  (**(code **)(**(int **)(unaff_EBP + -0xc) + 0x34))
            (*(int **)(unaff_EBP + -0xc),CONCAT22(extraout_var_00,*(undefined2 *)(unaff_EBP + -2)));
  piVar2 = *(int **)(unaff_EBP + -0x14);
  FUN_0050dae0(*(int *)(unaff_EBP + -8),*(int **)(unaff_EBP + -0xc),
               *(undefined4 *)(unaff_EBP + -0x10),piVar2);
  *in_FS_OFFSET = piVar2;
  pcStack_8 = FUN_0050df35;
  uStack_c = 0x50df2d;
  FUN_004031bc(*(int **)(unaff_EBP + -0x14));
  return;
}


