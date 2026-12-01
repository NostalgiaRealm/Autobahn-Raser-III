
/* ==== FUN_004de1f0 @ 004de1f0 ==== 
 * signature: bool __cdecl FUN_004de1f0(int param_1)
 * body: 004de1f0-004de224;004de228-004de270;004de274-004de282
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004de225-004de227 004de271-004de273
 */

bool __cdecl FUN_004de1f0(int param_1)

{
  int *piVar1;
  int iVar2;
  byte unaff_SI;
  
  if (DAT_0079b700 == 0) {
    return false;
  }
  if ((param_1 < 0) || (DAT_0079b6d8 < param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____illegal_sound_buffer_in_0060b2c8);
  }
  iVar2 = DAT_0079b6e4 + param_1 * 0x44;
  if (*(int *)(iVar2 + 0x30) == 0) {
    return false;
  }
  piVar1 = *(int **)(iVar2 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&param_1);
  if (iVar2 != 0) {
    FUN_004dda90(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____getting_sound_status_fa_0060b298);
  }
  return (bool)('\x01' - ((unaff_SI & 1) != 1));
}


