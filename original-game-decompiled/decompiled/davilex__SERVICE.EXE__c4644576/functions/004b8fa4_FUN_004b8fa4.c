
/* ==== FUN_004b8fa4 @ 004b8fa4 ==== 
 * signature: undefined FUN_004b8fa4(void)
 * body: 004b8fa4-004b8fd5
 */

void FUN_004b8fa4(void)

{
  int *piVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    piVar1 = FUN_0040cdec((int *)&DAT_004108dc,'\x01',(undefined4 *)"Failed to Save Stream");
    FUN_00403954(piVar1);
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_004031bc(*(int **)(unaff_EBP + -0x10));
  return;
}


