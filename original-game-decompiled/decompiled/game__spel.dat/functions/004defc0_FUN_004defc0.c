
/* ==== FUN_004defc0 @ 004defc0 ==== 
 * signature: undefined4 __cdecl FUN_004defc0(int param_1, int param_2)
 * body: 004defc0-004deff3;004deff7-004df039;004df03d-004df06e;004df072-004df076
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004deff4-004deff6 004df03a-004df03c 004df06f-004df071
 */

undefined4 __cdecl FUN_004defc0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_0079b700 != 0) {
    if ((param_1 < 0) || (DAT_0079b6d8 < param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____sound_buffer_index_ille_0060b6e8);
    }
    if (*(int *)(param_1 * 0x44 + 0x30 + DAT_0079b6e4) != 0) {
      if (((param_2 < 100) || (100000 < param_2)) && (param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____attempt_at_setting_buff_0060b6a0);
      }
      piVar1 = *(int **)(param_1 * 0x44 + 0x28 + DAT_0079b6e4);
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_2);
      if (iVar2 != 0) {
        FUN_004dda90(iVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____sound_buffer_index_ille_0060b670);
      }
    }
  }
  return 0;
}


