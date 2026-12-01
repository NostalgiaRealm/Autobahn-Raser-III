
/* ==== FUN_004df260 @ 004df260 ==== 
 * signature: undefined4 __cdecl FUN_004df260(int param_1, int param_2)
 * body: 004df260-004df293;004df297-004df2c1;004df2c5-004df2fd;004df301-004df332;004df336-004df33a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004df294-004df296 004df2c2-004df2c4 004df2fe-004df300 004df333-004df335
 */

undefined4 __cdecl FUN_004df260(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_0079b700 != 0) {
    if ((param_1 < 0) || (DAT_0079b6d8 < param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____sound_buffer_index_ille_0060b6e8);
    }
    iVar2 = param_1 * 0x44;
    if (*(int *)(iVar2 + 0x34 + DAT_0079b6e4) == 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____type_sound_buffer__d_in_0060b788);
    }
    if (*(int *)(iVar2 + 0x30 + DAT_0079b6e4) != 0) {
      if ((param_2 < -10000) || (10000 < param_2)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____attempt_at_setting_buff_0060b754);
      }
      piVar1 = *(int **)(iVar2 + 0x28 + DAT_0079b6e4);
      iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,param_2);
      if (iVar2 != 0) {
        FUN_004dda90(iVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____sound_buffer_index_ille_0060b670);
      }
    }
  }
  return 0;
}


