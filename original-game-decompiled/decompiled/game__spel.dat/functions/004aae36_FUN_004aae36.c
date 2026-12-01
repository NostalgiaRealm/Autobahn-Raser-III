
/* ==== FUN_004aae36 @ 004aae36 ==== 
 * signature: undefined __stdcall FUN_004aae36(undefined4 param_1)
 * body: 004aae36-004aae3f
 */

void FUN_004aae36(undefined4 param_1)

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


