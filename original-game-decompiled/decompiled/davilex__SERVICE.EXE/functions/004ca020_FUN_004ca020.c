
/* ==== FUN_004ca020 @ 004ca020 ==== 
 * signature: undefined FUN_004ca020(void)
 * body: 004ca020-004ca048
 */

void FUN_004ca020(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *(undefined4 *)(unaff_EBP + -0xc) = *(undefined4 *)(unaff_EBP + -0x10);
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_004ca050;
  uStack00000004 = 0x4ca03b;
  FUN_00405624((VARIANTARG *)(unaff_EBP + -0x2c));
  uStack00000004 = 0x4ca048;
  FUN_00403e54((int *)(unaff_EBP + -0x1c),2);
  return;
}


