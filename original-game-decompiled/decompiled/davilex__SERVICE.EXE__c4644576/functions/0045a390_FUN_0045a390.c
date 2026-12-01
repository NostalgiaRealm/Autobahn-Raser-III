
/* ==== FUN_0045a390 @ 0045a390 ==== 
 * signature: undefined4 __register FUN_0045a390(void)
 * body: 0045a390-0045a412
 */

undefined4 FUN_0045a390(void)

{
  LONG LVar1;
  HWND pHVar2;
  HWND in_stack_00000004;
  int in_stack_00000008;
  WPARAM in_stack_0000000c;
  int in_stack_00000010;
  
  if (in_stack_00000008 == 0x110) {
    *(HWND *)(DAT_00520b4c + 0x30) = in_stack_00000004;
    LVar1 = SetWindowLongA(in_stack_00000004,-4,*(LONG *)(DAT_00520b4c + 0x34));
    *(LONG *)(DAT_00520b4c + 0x28) = LVar1;
    CallWindowProcA(*(WNDPROC *)(DAT_00520b4c + 0x34),in_stack_00000004,0x110,in_stack_0000000c,
                    in_stack_00000010);
    DAT_00520b4c = 0;
  }
  else if ((in_stack_00000008 == 0x4e) && (*(int *)(in_stack_00000010 + 8) == -0x259)) {
    pHVar2 = (HWND)GetWindowLongA(in_stack_00000004,-8);
    FUN_0045a02c(pHVar2);
  }
  return 0;
}


