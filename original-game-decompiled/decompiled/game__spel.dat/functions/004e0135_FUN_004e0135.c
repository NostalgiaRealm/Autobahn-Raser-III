
/* ==== FUN_004e0135 @ 004e0135 ==== 
 * signature: undefined4 __cdecl FUN_004e0135(undefined4 * param_1, undefined4 * param_2)
 * body: 004e0135-004e020c
 */

undefined4 __cdecl FUN_004e0135(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int iVar2;
  undefined4 unaff_EDI;
  undefined4 *unaff_retaddr;
  undefined4 auStack_c [3];
  
  if (DAT_0079b700 != 0) {
    if (((int)param_1 < 0) || (DAT_0079b6d8 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____sound_buffer_index_ille_0060b6e8);
    }
    iVar2 = (int)param_1 * 0x44;
    if (*(int *)(iVar2 + 0x34 + DAT_0079b6e4) != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____type_sound_buffer__d_in_0060b788);
    }
    if (*(int *)(iVar2 + 0x30 + DAT_0079b6e4) != 0) {
      piVar1 = *(int **)(iVar2 + 0x2c + DAT_0079b6e4);
      iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,auStack_c);
      if (iVar2 != 0) {
        FUN_004dda90(iVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____error_getting_sound_pos_0060b9b4);
      }
      *unaff_retaddr = unaff_EDI;
      *param_1 = unaff_ESI;
      *param_2 = auStack_c[0];
    }
  }
  return 0;
}


