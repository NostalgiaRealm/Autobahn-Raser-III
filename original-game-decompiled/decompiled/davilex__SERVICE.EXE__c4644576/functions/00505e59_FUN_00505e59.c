
/* ==== FUN_00505e59 @ 00505e59 ==== 
 * signature: undefined FUN_00505e59(void)
 * body: 00505e59-00505e7c
 */

void FUN_00505e59(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x505ed1;
  if (*(int *)(*(int *)(unaff_EBP + -4) + 0xc) != 0) {
    uStack00000004 = 0x505e77;
    FUN_004028e8(*(undefined **)(unaff_EBP + -0xc));
    uStack00000004 = 0x505e7c;
    FUN_004028ac();
  }
  return;
}


