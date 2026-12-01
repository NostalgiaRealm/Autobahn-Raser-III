
/* ==== FUN_00421e8e @ 00421e8e ==== 
 * signature: undefined FUN_00421e8e(void)
 * body: 00421e8e-00421eb2
 */

void FUN_00421e8e(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x421f32;
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    DeleteDC(*(HDC *)(unaff_EBP + -0x10));
  }
  FUN_004027f4(*(int *)(unaff_EBP + -0x14));
  return;
}


