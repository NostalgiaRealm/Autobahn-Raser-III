
/* ==== FUN_004571c8 @ 004571c8 ==== 
 * signature: undefined FUN_004571c8(void)
 * body: 004571c8-00457261
 */

undefined4 FUN_004571c8(void)

{
  LONG LVar1;
  HWND in_stack_00000004;
  int in_stack_00000008;
  WPARAM in_stack_0000000c;
  LPARAM in_stack_00000010;
  
  if (in_stack_00000008 == 2) {
    if (DAT_0050b840 != '\0') {
      FUN_00445490('\0');
    }
  }
  else if (in_stack_00000008 == 0x110) {
    if (DAT_0050b840 != '\0') {
      FUN_0044545c();
      FUN_00445490('\x01');
    }
    FUN_00457130(in_stack_00000004);
    *(HWND *)(DAT_00507b28 + 0x30) = in_stack_00000004;
    LVar1 = SetWindowLongA(in_stack_00000004,-4,*(LONG *)(DAT_00507b28 + 0x34));
    *(LONG *)(DAT_00507b28 + 0x28) = LVar1;
    CallWindowProcA(*(WNDPROC *)(DAT_00507b28 + 0x34),in_stack_00000004,0x110,in_stack_0000000c,
                    in_stack_00000010);
    DAT_00507b28 = 0;
  }
  return 0;
}


