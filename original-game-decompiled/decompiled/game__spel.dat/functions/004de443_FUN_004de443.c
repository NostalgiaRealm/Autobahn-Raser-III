
/* ==== FUN_004de443 @ 004de443 ==== 
 * signature: undefined4 __stdcall FUN_004de443(int param_1)
 * body: 004de443-004de44f
 */

undefined4 FUN_004de443(int param_1)

{
  int *piVar1;
  int iVar2;
  byte unaff_SI;
  int iVar3;
  
  if (DAT_0079b700 == 0) {
    return 0;
  }
  if ((param_1 < 0) || (DAT_0079b6d8 < param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____illegal_sound_buffer_in_0060b2c8);
  }
  iVar3 = param_1 * 0x44;
  if (*(int *)(iVar3 + 0x30 + DAT_0079b6e4) == 0) {
    return 0;
  }
  piVar1 = *(int **)(iVar3 + 0x28 + DAT_0079b6e4);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&param_1);
  if (iVar2 != 0) {
    FUN_004dda90(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____getting_sound_status_fa_0060b298);
  }
  if ((unaff_SI & 1) != 1) {
    return 0;
  }
  piVar1 = *(int **)(iVar3 + 0x28 + DAT_0079b6e4);
  iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1);
  if (iVar2 != 0) {
    FUN_004dda90(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_releasing_sound_b_0060b2fc);
  }
  piVar1 = *(int **)(iVar3 + 0x28 + DAT_0079b6e4);
  iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1,0);
  if (iVar3 != 0) {
    FUN_004dda90(iVar3);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_releasing_sound_b_0060b2fc);
  }
  return 1;
}


