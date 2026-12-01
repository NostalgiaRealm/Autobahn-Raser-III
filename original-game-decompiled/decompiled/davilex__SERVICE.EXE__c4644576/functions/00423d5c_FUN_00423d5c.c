
/* ==== FUN_00423d5c @ 00423d5c ==== 
 * signature: undefined FUN_00423d5c(void)
 * body: 00423d5c-00423dd4
 */

undefined4 FUN_00423d5c(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  uint in_stack_0000000c;
  
  if (DAT_005256eb == '\0') {
    DAT_005256cc = (code *)FUN_00423ac4(3,DAT_005256cc,"MonitorFromPoint");
    uVar1 = (*DAT_005256cc)();
    return uVar1;
  }
  if ((in_stack_0000000c & 3) == 0) {
    if (in_stack_00000004 < 0) {
      return 0;
    }
    iVar2 = (*DAT_005256c0)();
    if (iVar2 <= in_stack_00000004) {
      return 0;
    }
    if (in_stack_00000008 < 0) {
      return 0;
    }
    iVar2 = (*DAT_005256c0)();
    if (iVar2 <= in_stack_00000008) {
      return 0;
    }
  }
  return 0x12340042;
}


