
/* ==== FUN_004df6c0 @ 004df6c0 ==== 
 * signature: undefined4 __cdecl FUN_004df6c0(int param_1)
 * body: 004df6c0-004df75e
 */

undefined4 __cdecl FUN_004df6c0(int param_1)

{
  int *piVar1;
  int iVar2;
  byte unaff_SI;
  int iVar3;
  undefined4 unaff_retaddr;
  
  if (DAT_0079b700 == 0) {
    return 0;
  }
  iVar3 = param_1 * 0x44;
  piVar1 = *(int **)(iVar3 + 0x28 + DAT_0079b6e4);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&param_1);
  if (iVar2 != 0) {
    FUN_004dda90(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_playing_sound__d___0060b89c);
  }
  if ((unaff_SI & 1) != 1) {
    piVar1 = *(int **)(iVar3 + 0x28 + DAT_0079b6e4);
    iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,0,0,unaff_retaddr);
    if (iVar2 != 0) {
      FUN_004dda90(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_playing_sound__d___0060b89c);
    }
  }
  return 0;
}


