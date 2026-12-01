
/* ==== FUN_00458200 @ 00458200 ==== 
 * signature: undefined __stdcall FUN_00458200(void)
 * body: 00458200-00458256;0045825f-0045827e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00458257-0045825e
 */

void FUN_00458200(void)

{
  int iVar1;
  
  iVar1 = FUN_00448870(0);
  if (DAT_0075669c == 0xfffffff) {
    DAT_00757d30 = 0;
    (&DAT_00757bd8)[DAT_00757d34] = iVar1;
    DAT_00757d34 = DAT_00757d34 + 1;
    return;
  }
  if ((-1 < DAT_00757d34) && (DAT_00757d34 < 10)) {
    (&DAT_00757bd8)[DAT_00757d34] = iVar1;
    DAT_00757d30 = iVar1 - (&DAT_00757c00)[DAT_00757d34];
    DAT_00757d34 = DAT_00757d34 + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Index_current_time_check_005f98b8);
}


