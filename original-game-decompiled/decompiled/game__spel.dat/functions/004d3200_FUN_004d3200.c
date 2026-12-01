
/* ==== FUN_004d3200 @ 004d3200 ==== 
 * signature: int __stdcall FUN_004d3200(void)
 * body: 004d3200-004d3219;004d321d-004d324b;004d324f-004d3299;004d32a3-004d32ac
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d321a-004d321c 004d324c-004d324e 004d329a-004d32a2
 */

int FUN_004d3200(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = DAT_00796534;
  if (DAT_00796538 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____viewport_array_not_init_00608848);
  }
  if (*(int *)(DAT_00796534 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  iVar1 = *(int *)(DAT_00796534 + 8);
  if (iVar1 < *(int *)(DAT_00796534 + 4)) {
    iVar4 = *(int *)(DAT_00796534 + 0x10);
    iVar3 = iVar1;
    do {
      if (*(char *)(iVar4 + iVar3) == '\0') goto LAB_004d32a3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(DAT_00796534 + 4));
  }
  iVar3 = 0;
  if (0 < iVar1) {
    iVar4 = *(int *)(DAT_00796534 + 0x10);
    do {
      if (*(char *)(iVar4 + iVar3) == '\0') {
LAB_004d32a3:
        *(undefined1 *)(iVar4 + iVar3) = 1;
        *(int *)(iVar2 + 8) = iVar3;
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


