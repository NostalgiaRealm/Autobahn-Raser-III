
/* ==== FUN_00447e80 @ 00447e80 ==== 
 * signature: undefined4 __register FUN_00447e80(void)
 * body: 00447e80-00447ee0
 */

undefined4 FUN_00447e80(void)

{
  BOOL BVar1;
  uint uVar2;
  HWND in_stack_00000004;
  
  if ((in_stack_00000004 != DAT_005209ac) && (in_stack_00000004 != *(HWND *)(DAT_005257d4 + 0x24)))
  {
    BVar1 = IsWindowVisible(in_stack_00000004);
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(in_stack_00000004);
      if (BVar1 != 0) {
        uVar2 = GetWindowLongA(in_stack_00000004,-0x14);
        if ((uVar2 & 8) == 0) {
          if (DAT_005209b0 == (HWND)0x0) {
            DAT_005209b0 = in_stack_00000004;
          }
        }
        else if (DAT_005209b4 == (HWND)0x0) {
          DAT_005209b4 = in_stack_00000004;
        }
      }
    }
  }
  return 0xffffffff;
}


