
/* ==== FUN_004aae40 @ 004aae40 ==== 
 * signature: undefined __cdecl FUN_004aae40(undefined4 param_1)
 * body: 004aae40-004aae6a;004aae71-004aae87
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004aae6b-004aae70
 */

void __cdecl FUN_004aae40(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_0076d678;
  do {
    if (*piVar1 == 0) {
      (&DAT_0076d678)[iVar2 * 2] = 1;
      (&DAT_0076d67c)[iVar2 * 2] = param_1;
      return;
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x76fbf8);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_No_more_free_entry_s_00604ec4);
}


