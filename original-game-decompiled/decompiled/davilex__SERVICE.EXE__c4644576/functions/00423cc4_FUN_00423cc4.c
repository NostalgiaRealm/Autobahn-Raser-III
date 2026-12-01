
/* ==== FUN_00423cc4 @ 00423cc4 ==== 
 * signature: undefined FUN_00423cc4(void)
 * body: 00423cc4-00423d3d
 */

undefined4 FUN_00423cc4(void)

{
  undefined4 uVar1;
  BOOL BVar2;
  HWND in_stack_00000004;
  uint in_stack_00000008;
  WINDOWPLACEMENT WStack_30;
  
  if (DAT_005256e9 == '\0') {
    DAT_005256c4 = (code *)FUN_00423ac4(1,DAT_005256c4,"MonitorFromWindow");
    uVar1 = (*DAT_005256c4)();
  }
  else if ((in_stack_00000008 & 3) == 0) {
    BVar2 = IsIconic(in_stack_00000004);
    if (BVar2 == 0) {
      GetWindowRect(in_stack_00000004,&WStack_30.rcNormalPosition);
    }
    else {
      GetWindowPlacement(in_stack_00000004,&WStack_30);
    }
    uVar1 = FUN_00423c34();
  }
  else {
    uVar1 = 0x12340042;
  }
  return uVar1;
}


