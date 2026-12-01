
/* ==== FUN_00576c40 @ 00576c40 ==== 
 * signature: int __cdecl FUN_00576c40(int param_1, int param_2, int param_3)
 * body: 00576c40-00576da1
 */

int __cdecl FUN_00576c40(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  iVar5 = param_3;
  iVar3 = param_2;
  iVar2 = param_1;
  DAT_007a7484 = DAT_007a7484 + 1;
  if (((param_1 == DAT_007a73b0) && (param_3 != 0)) && (param_2 == 0)) {
    param_1 = FUN_0055aaa0(DAT_007a73e8);
    piVar7 = DAT_007a73d8;
    if (DAT_007a73d8 != (int *)0x0) {
      while (*piVar7 != 0) {
        piVar7[4] = DAT_007a7484;
        FUN_00559eb0(&param_1,(int)piVar7);
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) {
          return param_1;
        }
      }
    }
  }
  else {
    param_1 = FUN_0055aaa0(DAT_007a73ac);
    for (; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
      if (((iVar5 != 0) || (uVar6 = FUN_0057dd60(iVar2), uVar6 == 0)) &&
         (iVar1 = *(int *)(iVar2 + 0x34), iVar1 != 0)) {
        piVar7 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar7 = piVar7 + 1;
          if (*(int *)(iVar1 + 0x10) != DAT_007a7484) {
            *(int *)(iVar1 + 0x10) = DAT_007a7484;
            FUN_00559eb0(&param_1,iVar1);
          }
          iVar1 = *piVar7;
        }
      }
    }
    if (iVar3 != 0) {
      piVar7 = (int *)(iVar3 + 4);
      iVar2 = *(int *)(iVar3 + 4);
      while (iVar2 != 0) {
        piVar7 = piVar7 + 1;
        if (((iVar5 != 0) || (uVar6 = FUN_0057dd60(iVar2), uVar6 == 0)) &&
           (iVar2 = *(int *)(iVar2 + 0x34), iVar2 != 0)) {
          iVar3 = *(int *)(iVar2 + 4);
          piVar4 = (int *)(iVar2 + 8);
          while (iVar3 != 0) {
            if (*(int *)(iVar3 + 0x10) != DAT_007a7484) {
              *(int *)(iVar3 + 0x10) = DAT_007a7484;
              FUN_00559eb0(&param_1,iVar3);
            }
            iVar3 = *piVar4;
            piVar4 = piVar4 + 1;
          }
        }
        iVar2 = *piVar7;
      }
    }
  }
  return param_1;
}


