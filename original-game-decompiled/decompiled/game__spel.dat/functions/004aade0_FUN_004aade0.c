
/* ==== FUN_004aade0 @ 004aade0 ==== 
 * signature: int __stdcall FUN_004aade0(void)
 * body: 004aade0-004aae0b;004aae12-004aae12
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004aae0c-004aae11
 */

int FUN_004aade0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_0076d678;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x76fbf8);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_No_more_free_entry_s_00604ec4);
}


