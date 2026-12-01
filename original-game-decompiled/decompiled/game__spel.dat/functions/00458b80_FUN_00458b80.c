
/* ==== FUN_00458b80 @ 00458b80 ==== 
 * signature: undefined4 __stdcall FUN_00458b80(void)
 * body: 00458b80-00458bbb;00458bbf-00458bfa;00458bfe-00458c18;00458c1c-00458c46;00458c4a-00458c5b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00458bbc-00458bbe 00458bfb-00458bfd 00458c19-00458c1b 00458c47-00458c49
 */

undefined4 FUN_00458b80(void)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  
  bVar3 = 0;
  pbVar1 = FUN_004e9270(&DAT_00757e18,(byte *)s_rc_img_005fa3f8);
  iVar2 = FUN_005a8a13((LPCSTR)pbVar1,bVar3);
  if (iVar2 == -1) {
    FUN_004e9270(&DAT_00757e18,(byte *)s_rc_img_005fa400);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Could_not_open__s_005fa408);
  }
  bVar3 = 0;
  pbVar1 = FUN_004e9270(&DAT_00757d50,(byte *)s_rc_ind_005fa41c);
  iVar2 = FUN_005a8a13((LPCSTR)pbVar1,bVar3);
  if (iVar2 == -1) {
    FUN_004e9270(&DAT_00757d50,(byte *)s_rc_ind_005fa424);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Could_not_open__s_005fa42c);
  }
  iVar2 = FUN_004e5010((int *)&DAT_005fa1d0);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_not_enough_memory_for_animations_005fa440);
  }
  iVar2 = 4;
  pbVar1 = FUN_004e9270(&DAT_00757e18,(byte *)s_rc_img_005fa464);
  iVar2 = FUN_004e82e0((LPCSTR)pbVar1,iVar2);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Not_enough_memory_for_animation_d_005fa46c);
  }
  FUN_004ea4b0();
  DAT_00757ee0 = 1;
  return 0;
}


