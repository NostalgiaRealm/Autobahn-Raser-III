
/* ==== FUN_00423918 @ 00423918 ==== 
 * signature: undefined FUN_00423918(void)
 * body: 00423918-0042398b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00423918(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  uint in_stack_0000000c;
  
  if (DAT_0050b6cb == '\0') {
    _DAT_0050b6ac = (code *)FUN_00423688(3,_DAT_0050b6ac,"MonitorFromPoint");
    uVar1 = (*_DAT_0050b6ac)();
  }
  else {
    uVar1 = 0;
    if (((in_stack_0000000c & 3) != 0) && (-1 < in_stack_00000004)) {
      iVar2 = (*DAT_0050b6a0)();
      if ((in_stack_00000004 < iVar2) && (-1 < in_stack_00000008)) {
        iVar2 = (*DAT_0050b6a0)();
        if (in_stack_00000008 < iVar2) {
          uVar1 = 0x12340042;
        }
      }
    }
  }
  return uVar1;
}


