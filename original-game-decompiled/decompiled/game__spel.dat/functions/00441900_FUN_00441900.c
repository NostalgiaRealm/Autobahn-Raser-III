
/* ==== FUN_00441900 @ 00441900 ==== 
 * signature: undefined __stdcall FUN_00441900(void)
 * body: 00441900-0044191d;00441921-00441952;00441956-004419cc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044191e-00441920 00441953-00441955
 */

void FUN_00441900(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  if (DAT_00728d98 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Progress_clock_wasn_t_in_005f29c4);
  }
  if (DAT_00728d9c == 0) {
    DAT_00728d98 = 0;
    return;
  }
  if ((-1 < DAT_00727df4) && (DAT_00727df4 < 0x3e9)) {
    GetTickCount();
    iVar1 = DAT_00727df4;
    iVar3 = 0;
    if (0 < DAT_00727df4) {
      do {
        lVar4 = __ftol();
        iVar2 = (int)lVar4;
        if (iVar2 < 0) {
          iVar2 = 0;
        }
        else if (100 < iVar2) {
          iVar2 = 100;
        }
        (&DAT_00727df8)[iVar3] = iVar2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
    FUN_00441820();
    DAT_00728d98 = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__g_nr_times_called_incorr_005f2a0c);
}


