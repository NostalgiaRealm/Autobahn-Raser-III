
/* ==== FUN_004ea6d8 @ 004ea6d8 ==== 
 * signature: undefined FUN_004ea6d8(void)
 * body: 004ea6d8-004ea742
 */

LRESULT FUN_004ea6d8(void)

{
  uint uVar1;
  HWND in_stack_00000004;
  UINT in_stack_00000008;
  WPARAM in_stack_0000000c;
  uint in_stack_00000010;
  UINT UStack_14;
  WPARAM WStack_10;
  uint uStack_c;
  LRESULT LStack_8;
  
  uVar1 = GetWindowLongA(in_stack_00000004,0);
  if ((uVar1 == 0) || ((int)in_stack_00000008 < 0x465)) {
    if ((int)in_stack_00000008 < 0) {
      thunk_FUN_00402868(in_stack_00000010);
    }
    LStack_8 = DefWindowProcA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,
                              in_stack_00000010);
  }
  else {
    if ((int)in_stack_00000008 < 0) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    UStack_14 = in_stack_00000008;
    WStack_10 = in_stack_0000000c;
    uStack_c = in_stack_00000010;
    LStack_8 = 0;
    FUN_004e9d7c(uVar1,&UStack_14);
  }
  return LStack_8;
}


