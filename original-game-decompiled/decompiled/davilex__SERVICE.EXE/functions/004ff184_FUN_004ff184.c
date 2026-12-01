
/* ==== FUN_004ff184 @ 004ff184 ==== 
 * signature: undefined FUN_004ff184(void)
 * body: 004ff184-004ff266
 */

void FUN_004ff184(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char cVar3;
  undefined4 extraout_EDX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_28;
  code *pcStackY_24;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar3 = (char)param_2;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + cVar3;
  uVar1 = in((short)param_2);
  iVar2 = CONCAT31((int3)((uint)param_1 >> 8),uVar1);
  if (cVar3 != '\0') {
    iVar2 = FUN_00403560(iVar2,cVar3,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  *(undefined4 *)(unaff_EBP + -0xc) = param_3;
  *(char *)(unaff_EBP + -5) = (char)param_2;
  *(int *)(unaff_EBP + -4) = iVar2;
  FUN_00404260(*(int *)(unaff_EBP + 0x1c));
  FUN_00404260(*(int *)(unaff_EBP + 0x18));
  FUN_00404260(*(int *)(unaff_EBP + 0x10));
  FUN_00404260(*(int *)(unaff_EBP + 0xc));
  FUN_00404260(*(int *)(unaff_EBP + 8));
  pcStackY_24 = thunk_FUN_004038d4;
  uStackY_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_28;
  FUN_0046f174(*(int **)(unaff_EBP + -4),'\0',extraout_ECX_00);
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 4) = *(undefined4 *)(unaff_EBP + -0xc);
  FUN_00403e84((int *)(*(int *)(unaff_EBP + -4) + 8),*(undefined4 **)(unaff_EBP + 0x1c));
  FUN_00403e84((int *)(*(int *)(unaff_EBP + -4) + 0xc),*(undefined4 **)(unaff_EBP + 0x18));
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x10) = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00403e84((int *)(*(int *)(unaff_EBP + -4) + 0x14),*(undefined4 **)(unaff_EBP + 0x10));
  FUN_00403e84((int *)(*(int *)(unaff_EBP + -4) + 0x18),*(undefined4 **)(unaff_EBP + 0xc));
  FUN_00403e84((int *)(*(int *)(unaff_EBP + -4) + 0x1c),*(undefined4 **)(unaff_EBP + 8));
  *in_FS_OFFSET = uStackY_28;
  pcStackY_24 = (code *)0x4ff259;
  FUN_00403e54((int *)(unaff_EBP + 8),3);
  pcStackY_24 = (code *)0x4ff266;
  FUN_00403e54((int *)(unaff_EBP + 0x18),2);
  return;
}


