
/* ==== FUN_004df080 @ 004df080 ==== 
 * signature: undefined4 __cdecl FUN_004df080(int param_1)
 * body: 004df080-004df0b2;004df0b6-004df0fe;004df102-004df107
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004df0b3-004df0b5 004df0ff-004df101
 */

undefined4 __cdecl FUN_004df080(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  
  if (DAT_0079b700 == 0) {
    return 0;
  }
  if ((param_1 < 0) || (DAT_0079b6d8 < param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____sound_buffer_index_ille_0060b6e8);
  }
  iVar2 = DAT_0079b6e4 + param_1 * 0x44;
  if (*(int *)(iVar2 + 0x30) == 0) {
    return 0;
  }
  piVar1 = *(int **)(iVar2 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&param_1);
  if (iVar2 != 0) {
    FUN_004dda90(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____sound_buffer_index_ille_0060b670);
  }
  return unaff_ESI;
}


