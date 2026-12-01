
/* ==== FUN_00421c86 @ 00421c86 ==== 
 * signature: undefined FUN_00421c86(void)
 * body: 00421c86-00421caa
 */

void FUN_00421c86(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x421d2a;
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    DeleteDC(*(HDC *)(unaff_EBP + -0x10));
  }
  FUN_0040281c(*(int *)(unaff_EBP + -0x14));
  return;
}


