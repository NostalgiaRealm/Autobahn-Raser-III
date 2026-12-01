
/* ==== FUN_0044504c @ 0044504c ==== 
 * signature: undefined4 __register FUN_0044504c(void)
 * body: 0044504c-004450ac
 */

undefined4 FUN_0044504c(void)

{
  BOOL BVar1;
  uint uVar2;
  HWND in_stack_00000004;
  
  if ((in_stack_00000004 != DAT_0050798c) && (in_stack_00000004 != *(HWND *)(DAT_0050b7b0 + 0x24)))
  {
    BVar1 = IsWindowVisible(in_stack_00000004);
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(in_stack_00000004);
      if (BVar1 != 0) {
        uVar2 = GetWindowLongA(in_stack_00000004,-0x14);
        if ((uVar2 & 8) == 0) {
          if (DAT_00507990 == (HWND)0x0) {
            DAT_00507990 = in_stack_00000004;
          }
        }
        else if (DAT_00507994 == (HWND)0x0) {
          DAT_00507994 = in_stack_00000004;
        }
      }
    }
  }
  return 0xffffffff;
}


