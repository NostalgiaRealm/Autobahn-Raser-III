
/* ==== FUN_004b295c @ 004b295c ==== 
 * signature: undefined FUN_004b295c(void)
 * body: 004b295c-004b2a03
 */

void FUN_004b295c(char *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined4 uStack_1c;
  code *pcStack_18;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar1 = in(param_2);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar1);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piVar2 = FUN_00409d88(0x200);
  *(int **)(unaff_EBP + -8) = piVar2;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  uVar3 = FUN_004b0ff4();
  *(undefined4 *)(unaff_EBP + -0xc) = uVar3;
  if (*(int *)(unaff_EBP + -0xc) == -1) {
    FUN_004b1c68(*(int *)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10));
    FUN_00403e84((int *)(*(int *)(unaff_EBP + -4) + 0x21c),*(undefined4 **)(unaff_EBP + -0x10));
  }
  else {
    FUN_00409d74(*(char **)(unaff_EBP + -8),(int *)(unaff_EBP + -0x10));
    FUN_00403e84((int *)(*(int *)(unaff_EBP + -4) + 0x21c),*(undefined4 **)(unaff_EBP + -0x10));
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_24 = (code *)0x4b2a03;
  FUN_00409dd4(*(int *)(unaff_EBP + -8));
  return;
}


