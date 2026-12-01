
/* ==== FUN_00465140 @ 00465140 ==== 
 * signature: undefined __cdecl FUN_00465140(int param_1)
 * body: 00465140-00465162;00465166-004651a8;004651ac-004651d2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00465163-00465165 004651a9-004651ab
 */

void __cdecl FUN_00465140(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (0x18 < param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Illegal_index_active_pat_005fc2b0);
  }
  iVar1 = FUN_004646d0(*(int *)(&DAT_007648e4 + param_1 * 0x28));
  iVar1 = (&DAT_00764cc0)[iVar1 * 0xd0];
  if ((-1 < iVar1) && (iVar1 < 0x16)) {
    if (*(code **)(&DAT_005fbd64 + iVar1 * 0x14) != (code *)0x0) {
      (**(code **)(&DAT_005fbd64 + iVar1 * 0x14))(&DAT_007648cc + param_1 * 0x28);
    }
    (&DAT_007648c8)[param_1 * 10] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Incorrect_path_type___d_005fc300);
}


