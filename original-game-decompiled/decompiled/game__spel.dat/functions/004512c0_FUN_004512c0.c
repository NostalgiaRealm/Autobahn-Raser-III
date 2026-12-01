
/* ==== FUN_004512c0 @ 004512c0 ==== 
 * signature: undefined __stdcall FUN_004512c0(void)
 * body: 004512c0-004512e8;004512ec-00451345
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004512e9-004512eb
 */

void FUN_004512c0(void)

{
  int iVar1;
  
  if ((-1 < DAT_0075663c) && (DAT_0075663c < DAT_00756494)) {
    iVar1 = FUN_004479b0();
    if (0 < iVar1) {
      if (17000000 < DAT_0079bb78) {
        FUN_00450e30(&DAT_00756498 + DAT_0075663c * 0xe,1);
        FUN_00450d80();
        return;
      }
      FUN_004479a0(0);
      FUN_004d9360((byte *)s__d_total_memory___d_needed_for_m_005f8234);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Illegal_index_music___d_o_005f820c);
}


