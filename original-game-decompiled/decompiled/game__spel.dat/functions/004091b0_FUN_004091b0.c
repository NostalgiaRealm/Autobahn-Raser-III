
/* ==== FUN_004091b0 @ 004091b0 ==== 
 * signature: undefined __cdecl FUN_004091b0(int param_1)
 * body: 004091b0-0040923f;00409243-0040927f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00409240-00409242
 */

void __cdecl FUN_004091b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = DAT_00756808;
  iVar6 = -1;
  iVar2 = 0;
  iVar5 = param_1 * 0x294;
  *(undefined4 *)(&DAT_00629800 + iVar5) = 0;
  if (*(int *)(&DAT_006297e4 + iVar5) == iVar1) {
    if (DAT_00756650 == 0) {
      FUN_0044d280(8);
      FUN_0041bf50(&DAT_0062dec8,3,DAT_00756808,-1);
    }
LAB_00409259:
    puVar3 = &DAT_0062a714;
    do {
      if (puVar3[0x12] == *(int *)(&DAT_006297e4 + iVar5)) {
        *puVar3 = 6;
      }
      puVar3 = puVar3 + 0xa5;
    } while ((int)puVar3 < 0x62c370);
    return;
  }
  if (0 < DAT_0062d860) {
    piVar4 = &DAT_00629798;
    do {
      if (*piVar4 == *(int *)(&DAT_006297e4 + iVar5)) {
        iVar6 = iVar2;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 0xa5;
    } while (iVar2 < DAT_0062d860);
    if (iVar6 != -1) {
      (&DAT_0062979c)[iVar6 * 0xa5] = 7;
      goto LAB_00409259;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s_An_illegal_racer_was_arrested_in_005e66a4);
}


