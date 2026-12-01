
/* ==== FUN_00423c34 @ 00423c34 ==== 
 * signature: undefined4 __register FUN_00423c34(void)
 * body: 00423c34-00423ca9
 */

undefined4 FUN_00423c34(void)

{
  undefined4 uVar1;
  int iVar2;
  int *in_stack_00000004;
  byte in_stack_00000008;
  
  if (DAT_005256ea == '\0') {
    DAT_005256c8 = (code *)FUN_00423ac4(2,DAT_005256c8,"MonitorFromRect");
    uVar1 = (*DAT_005256c8)();
    return uVar1;
  }
  if ((in_stack_00000008 & 3) == 0) {
    if (in_stack_00000004[2] < 1) {
      return 0;
    }
    if (in_stack_00000004[3] < 1) {
      return 0;
    }
    iVar2 = (*DAT_005256c0)();
    if (iVar2 <= *in_stack_00000004) {
      return 0;
    }
    iVar2 = (*DAT_005256c0)();
    if (iVar2 <= in_stack_00000004[1]) {
      return 0;
    }
  }
  return 0x12340042;
}


