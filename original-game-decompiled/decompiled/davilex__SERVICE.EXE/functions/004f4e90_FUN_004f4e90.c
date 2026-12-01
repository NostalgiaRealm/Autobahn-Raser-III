
/* ==== FUN_004f4e90 @ 004f4e90 ==== 
 * signature: undefined FUN_004f4e90(void)
 * body: 004f4e90-004f4ede
 */

undefined4 FUN_004f4e90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  char cVar3;
  undefined4 extraout_EDX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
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
  TCustomListView_vmt_02c(*(int **)(unaff_EBP + -4),'\0',*(int **)(unaff_EBP + -0xc));
  if (*(char *)(unaff_EBP + -5) != '\0') {
    FUN_004035b8(*(int **)(unaff_EBP + -4));
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return *(undefined4 *)(unaff_EBP + -4);
}


