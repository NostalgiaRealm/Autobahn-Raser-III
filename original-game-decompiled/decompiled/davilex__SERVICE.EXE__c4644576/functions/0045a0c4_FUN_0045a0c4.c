
/* ==== FUN_0045a0c4 @ 0045a0c4 ==== 
 * signature: undefined FUN_0045a0c4(void)
 * body: 0045a0c4-0045a12a
 */

undefined4 FUN_0045a0c4(void)

{
  LONG LVar1;
  HWND in_stack_00000004;
  int in_stack_00000008;
  WPARAM in_stack_0000000c;
  LPARAM in_stack_00000010;
  
  if (in_stack_00000008 == 0x110) {
    FUN_0045a02c(in_stack_00000004);
    *(HWND *)(DAT_00520b4c + 0x30) = in_stack_00000004;
    LVar1 = SetWindowLongA(in_stack_00000004,-4,*(LONG *)(DAT_00520b4c + 0x34));
    *(LONG *)(DAT_00520b4c + 0x28) = LVar1;
    CallWindowProcA(*(WNDPROC *)(DAT_00520b4c + 0x34),in_stack_00000004,0x110,in_stack_0000000c,
                    in_stack_00000010);
    DAT_00520b4c = 0;
  }
  return 0;
}


