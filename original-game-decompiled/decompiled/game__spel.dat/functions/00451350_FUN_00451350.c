
/* ==== FUN_00451350 @ 00451350 ==== 
 * signature: undefined __stdcall FUN_00451350(void)
 * body: 00451350-004513a8;004513ac-004513bf
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004513a9-004513ab
 */

void FUN_00451350(void)

{
  int iVar1;
  
  iVar1 = FUN_004479b0();
  if (iVar1 != 0) {
    iVar1 = FUN_00450de0(&DAT_00756498 + DAT_0075663c * 0xe);
    if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s___d__Static_sound_source_for_m_005f8290);
    }
    iVar1 = FUN_004a1630(&DAT_0075690c,iVar1);
    FUN_004a1050(iVar1);
  }
  return;
}


