
/* ==== FUN_004de7e0 @ 004de7e0 ==== 
 * signature: uint __cdecl FUN_004de7e0(uint param_1)
 * body: 004de7e0-004de88c;004de890-004de8f7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004de88d-004de88f
 */

uint __cdecl FUN_004de7e0(uint param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar5 = (uint)(param_1 == 0);
  uVar6 = 0;
  if (0 < DAT_0079b6d8) {
    iVar7 = uVar5 * 0x44;
    iVar4 = 0;
    do {
      if ((((uVar6 != uVar5) && (uVar6 != param_1)) &&
          (bVar3 = FUN_004de1f0(uVar6), CONCAT31(extraout_var,bVar3) == 0)) &&
         (*(int *)(iVar4 + 0x38 + DAT_0079b6e4) < *(int *)(iVar7 + 0x38 + DAT_0079b6e4))) {
        uVar5 = uVar6;
        iVar7 = iVar4;
      }
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 0x44;
    } while ((int)uVar6 < DAT_0079b6d8);
  }
  FUN_004d9360((byte *)s_deleting__d_0060b364);
  iVar4 = uVar5 * 0x44;
  piVar1 = *(int **)(iVar4 + 0x28 + DAT_0079b6e4);
  iVar7 = (**(code **)(*piVar1 + 0x48))(piVar1);
  if (iVar7 != 0) {
    FUN_004dda90(iVar7);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_releasing_sound_b_0060b2fc);
  }
  piVar1 = *(int **)(iVar4 + 0x28 + DAT_0079b6e4);
  (**(code **)(*piVar1 + 8))(piVar1);
  *(undefined4 *)(iVar4 + 0x30 + DAT_0079b6e4) = 0;
  uVar6 = 0;
  *(undefined4 *)(iVar4 + 0x38 + DAT_0079b6e4) = 0;
  if (0 < DAT_0079b6d8) {
    iVar4 = 0;
    iVar7 = DAT_0079b6e4;
    do {
      iVar2 = *(int *)(iVar4 + 0x38 + iVar7);
      if (((iVar2 != 10000) && (uVar6 != uVar5)) && (1 < iVar2)) {
        *(int *)(iVar4 + 0x38 + iVar7) = iVar2 + -1;
        iVar7 = DAT_0079b6e4;
      }
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 0x44;
    } while ((int)uVar6 < DAT_0079b6d8);
  }
  return uVar5;
}


