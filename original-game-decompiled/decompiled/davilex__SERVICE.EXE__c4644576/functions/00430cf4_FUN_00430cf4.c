
/* ==== FUN_00430cf4 @ 00430cf4 ==== 
 * signature: undefined1 __register FUN_00430cf4(void)
 * body: 00430cf4-00430d63
 */

undefined1 FUN_00430cf4(void)

{
  char cVar1;
  undefined1 uVar2;
  int in_stack_00000004;
  
  uVar2 = *(int *)(DAT_00525760 + 4) != 0;
  if ((*(char *)(in_stack_00000004 + -1) != '\0') && (DAT_0052577c == '\x02')) {
    cVar1 = (**(code **)(*DAT_0052575c + 0x50))();
    if ((cVar1 == '\0') && (DAT_0052575c[0x24] != 0)) {
      if ((int *)DAT_0052575c[0x24] != (int *)0x0) {
        uVar2 = FUN_00403398((int *)DAT_0052575c[0x24],*(undefined4 *)(DAT_00525760 + 4),
                             DAT_0052575c);
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


