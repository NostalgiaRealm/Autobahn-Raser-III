
/* ==== FUN_00423884 @ 00423884 ==== 
 * signature: undefined FUN_00423884(void)
 * body: 00423884-004238f9
 */

undefined4 FUN_00423884(void)

{
  undefined4 uVar1;
  BOOL BVar2;
  HWND in_stack_00000004;
  uint in_stack_00000008;
  WINDOWPLACEMENT WStack_30;
  
  if (DAT_0050b6c9 == '\0') {
    DAT_0050b6a4 = (code *)FUN_00423688(1,DAT_0050b6a4,"MonitorFromWindow");
    uVar1 = (*DAT_0050b6a4)();
  }
  else if ((in_stack_00000008 & 3) == 0) {
    BVar2 = IsIconic(in_stack_00000004);
    if (BVar2 == 0) {
      GetWindowRect(in_stack_00000004,&WStack_30.rcNormalPosition);
    }
    else {
      GetWindowPlacement(in_stack_00000004,&WStack_30);
    }
    uVar1 = FUN_004237f8();
  }
  else {
    uVar1 = 0x12340042;
  }
  return uVar1;
}


