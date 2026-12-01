
/* ==== FUN_0040d4e0 @ 0040d4e0 ==== 
 * signature: undefined __cdecl FUN_0040d4e0(int param_1)
 * body: 0040d4e0-0040d5a5;0040d5a9-0040d610
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040d5a6-0040d5a8
 */

void __cdecl FUN_0040d4e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  
  iVar3 = 0;
  iVar4 = param_1 * 0x294;
  iVar2 = (&DAT_00629798)[param_1 * 0xa5];
  if ((param_1 < 0) || (5 < param_1)) {
    if (((&DAT_0062979c)[param_1 * 0xa5] == 9) || ((&DAT_0062979c)[param_1 * 0xa5] == 0x19)) {
      iVar2 = FUN_004a1630(&DAT_0075690c,*(int *)(iVar2 * 0xf0 + 0x30 + DAT_00770c00));
      FUN_004a1050(iVar2);
    }
    else {
      FUN_00451010(iVar2,1);
    }
  }
  else {
    FUN_00451010(iVar2,1);
  }
  if ((param_1 < 0) || (5 < param_1)) {
    if (DAT_00756678 != 0) {
      FUN_00423ae0();
    }
  }
  else {
    fVar6 = FUN_004aa1d0(0x76d660);
    *(float *)(&DAT_00629810 + iVar4) = (float)(fVar6 + (float10)*(float *)(&DAT_00629810 + iVar4));
  }
  piVar1 = (int *)(&DAT_00629864)[param_1 * 0xa5];
  piVar5 = piVar1;
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Pointer_to_state_transi_005e77e8);
  }
  while ((*piVar5 != (&DAT_0062979c)[param_1 * 0xa5] ||
         (iVar2 = (*(code *)piVar5[3])(param_1), piVar5[2] != iVar2))) {
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 4;
    if (0x3f < iVar3) {
LAB_0040d5f6:
      fVar6 = FUN_004aa1d0(0x76d660);
      *(float *)(&DAT_006297a4 + iVar4) =
           (float)(fVar6 + (float10)*(float *)(&DAT_006297a4 + iVar4));
      return;
    }
  }
  iVar2 = piVar1[iVar3 * 4 + 1];
  if (iVar2 == 999) {
    iVar2 = *(int *)(&DAT_006297a0 + iVar4);
  }
  FUN_0040d4c0(&DAT_00629798 + param_1 * 0xa5,iVar2);
  goto LAB_0040d5f6;
}


