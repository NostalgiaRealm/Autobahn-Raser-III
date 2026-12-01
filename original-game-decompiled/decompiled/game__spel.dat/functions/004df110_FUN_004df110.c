
/* ==== FUN_004df110 @ 004df110 ==== 
 * signature: undefined4 __cdecl FUN_004df110(int param_1, int param_2)
 * body: 004df110-004df143;004df147-004df185;004df189-004df1ba;004df1be-004df1c2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004df144-004df146 004df186-004df188 004df1bb-004df1bd
 */

undefined4 __cdecl FUN_004df110(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_0079b700 != 0) {
    if ((param_1 < 0) || (DAT_0079b6d8 < param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____sound_buffer_index_ille_0060b6e8);
    }
    if (*(int *)(param_1 * 0x44 + 0x30 + DAT_0079b6e4) != 0) {
      if ((param_2 < -10000) || (-100 < param_2)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____attempt_at_setting_buff_0060b714);
      }
      piVar1 = *(int **)(param_1 * 0x44 + 0x28 + DAT_0079b6e4);
      iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,param_2);
      if (iVar2 != 0) {
        FUN_004dda90(iVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____sound_buffer_index_ille_0060b670);
      }
    }
  }
  return 0;
}


