
/* ==== FUN_0042fcf4 @ 0042fcf4 ==== 
 * signature: undefined1 __register FUN_0042fcf4(void)
 * body: 0042fcf4-0042fd63
 */

undefined1 FUN_0042fcf4(void)

{
  char cVar1;
  undefined1 uVar2;
  int in_stack_00000004;
  
  uVar2 = *(int *)(DAT_0050b740 + 4) != 0;
  if ((*(char *)(in_stack_00000004 + -1) != '\0') && (DAT_0050b75c == '\x02')) {
    cVar1 = (**(code **)(*DAT_0050b73c + 0x54))();
    if ((cVar1 == '\0') && (DAT_0050b73c[0x23] != 0)) {
      if ((int *)DAT_0050b73c[0x23] != (int *)0x0) {
        uVar2 = FUN_004033fc((int *)DAT_0050b73c[0x23],*(undefined4 *)(DAT_0050b740 + 4),
                             DAT_0050b73c);
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


