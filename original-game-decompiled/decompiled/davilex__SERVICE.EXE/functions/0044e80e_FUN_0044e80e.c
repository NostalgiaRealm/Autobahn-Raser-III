
/* ==== FUN_0044e80e @ 0044e80e ==== 
 * signature: undefined FUN_0044e80e(void)
 * body: 0044e80e-0044e835
 */

void FUN_0044e80e(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x44e83d;
  if (*(HGDIOBJ *)(unaff_EBP + -0x18) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0x18));
  }
  if (*(HGDIOBJ *)(unaff_EBP + -0x1c) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0x1c));
  }
  return;
}


