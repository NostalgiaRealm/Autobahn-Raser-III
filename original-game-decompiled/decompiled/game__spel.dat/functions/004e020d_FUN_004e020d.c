
/* ==== FUN_004e020d @ 004e020d ==== 
 * signature: undefined4 __cdecl FUN_004e020d(int param_1, undefined4 param_2)
 * body: 004e020d-004e02b8
 */

undefined4 __cdecl FUN_004e020d(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_0079b700 != 0) {
    if ((param_1 < 0) || (DAT_0079b6d8 < param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____sound_buffer_index_ille_0060b6e8);
    }
    iVar2 = param_1 * 0x44;
    if (*(int *)(iVar2 + 0x34 + DAT_0079b6e4) != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____type_sound_buffer__d_in_0060b788);
    }
    if (*(int *)(iVar2 + 0x30 + DAT_0079b6e4) != 0) {
      piVar1 = *(int **)(iVar2 + 0x2c + DAT_0079b6e4);
      iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2);
      if (iVar2 != 0) {
        FUN_004dda90(iVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____error_getting_sound_pos_0060b9b4);
      }
    }
  }
  return 0;
}


