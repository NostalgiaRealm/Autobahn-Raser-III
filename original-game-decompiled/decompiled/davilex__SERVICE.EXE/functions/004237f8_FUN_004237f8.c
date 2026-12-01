
/* ==== FUN_004237f8 @ 004237f8 ==== 
 * signature: undefined FUN_004237f8(void)
 * body: 004237f8-0042386a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004237f8(void)

{
  undefined4 uVar1;
  int iVar2;
  int *in_stack_00000004;
  uint in_stack_00000008;
  
  if (DAT_0050b6ca == '\0') {
    _DAT_0050b6a8 = (code *)FUN_00423688(2,_DAT_0050b6a8,"MonitorFromRect");
    uVar1 = (*_DAT_0050b6a8)();
  }
  else {
    uVar1 = 0;
    if ((((in_stack_00000008 & 3) != 0) && (0 < in_stack_00000004[2])) && (0 < in_stack_00000004[3])
       ) {
      iVar2 = (*DAT_0050b6a0)();
      if (*in_stack_00000004 < iVar2) {
        iVar2 = (*DAT_0050b6a0)();
        if (in_stack_00000004[1] < iVar2) {
          uVar1 = 0x12340042;
        }
      }
    }
  }
  return uVar1;
}


