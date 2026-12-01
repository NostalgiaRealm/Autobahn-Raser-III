
/* ==== FUN_004cb204 @ 004cb204 ==== 
 * signature: undefined FUN_004cb204(void)
 * body: 004cb204-004cb2ae
 */

void FUN_004cb204(char *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined4 uStack_20;
  code *pcStack_1c;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar1 = in(param_2);
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar1);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  piVar2 = FUN_0040a26c(0x200);
  *(int **)(unaff_EBP + -8) = piVar2;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uVar3 = FUN_004c9894();
  *(undefined4 *)(unaff_EBP + -0xc) = uVar3;
  if (*(int *)(unaff_EBP + -0xc) == -1) {
    FUN_004ca508(*(int *)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10));
    FUN_00403f2c((int *)(*(int *)(unaff_EBP + -4) + 0x220),*(undefined4 **)(unaff_EBP + -0x10));
  }
  else {
    FUN_0040a258(*(char **)(unaff_EBP + -8),(int *)(unaff_EBP + -0x14));
    FUN_00403f2c((int *)(*(int *)(unaff_EBP + -4) + 0x220),*(undefined4 **)(unaff_EBP + -0x14));
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_28 = (code *)0x4cb2ae;
  FUN_0040a2b8(*(int *)(unaff_EBP + -8));
  return;
}


