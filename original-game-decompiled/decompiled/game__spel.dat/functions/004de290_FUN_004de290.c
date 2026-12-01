
/* ==== FUN_004de290 @ 004de290 ==== 
 * signature: undefined4 __cdecl FUN_004de290(int param_1)
 * body: 004de290-004de3fd
 */

undefined4 __cdecl FUN_004de290(int param_1)

{
  int *piVar1;
  int iVar2;
  byte unaff_SI;
  int iVar3;
  uint unaff_EDI;
  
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
  iVar2 = *(int *)(iVar3 + 0x30 + DAT_0079b6e4);
  if (iVar2 == 1) {
    piVar1 = *(int **)(iVar3 + 0x28 + DAT_0079b6e4);
    iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1);
    if (iVar2 != 0) {
      FUN_004dda90(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_stopping_sound_bu_0060b32c);
    }
    if ((unaff_EDI & 4) != 0) {
      *(undefined4 *)(iVar3 + 0x30 + DAT_0079b6e4) = 3;
      return 1;
    }
    *(undefined4 *)(iVar3 + 0x30 + DAT_0079b6e4) = 2;
    return 1;
  }
  piVar1 = *(int **)(iVar3 + 0x28 + DAT_0079b6e4);
  if (iVar2 == 3) {
    iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,0,0,1);
    if (iVar2 == 0) {
LAB_004de3e9:
      *(undefined4 *)(iVar3 + 0x30 + DAT_0079b6e4) = 1;
      return 1;
    }
    FUN_004dda90(iVar2);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,0,0,0);
    if (iVar2 == 0) goto LAB_004de3e9;
    FUN_004dda90(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____error_releasing_sound_b_0060b2fc);
}


