
/* ==== FUN_004574cc @ 004574cc ==== 
 * signature: undefined4 __register FUN_004574cc(void)
 * body: 004574cc-0045754e
 */

undefined4 FUN_004574cc(void)

{
  LONG LVar1;
  HWND pHVar2;
  HWND in_stack_00000004;
  int in_stack_00000008;
  WPARAM in_stack_0000000c;
  int in_stack_00000010;
  
  if (in_stack_00000008 == 0x110) {
    *(HWND *)(DAT_00507b28 + 0x30) = in_stack_00000004;
    LVar1 = SetWindowLongA(in_stack_00000004,-4,*(LONG *)(DAT_00507b28 + 0x34));
    *(LONG *)(DAT_00507b28 + 0x28) = LVar1;
    CallWindowProcA(*(WNDPROC *)(DAT_00507b28 + 0x34),in_stack_00000004,0x110,in_stack_0000000c,
                    in_stack_00000010);
    DAT_00507b28 = 0;
  }
  else if ((in_stack_00000008 == 0x4e) && (*(int *)(in_stack_00000010 + 8) == -0x259)) {
    pHVar2 = (HWND)GetWindowLongA(in_stack_00000004,-8);
    FUN_00457130(pHVar2);
  }
  return 0;
}


