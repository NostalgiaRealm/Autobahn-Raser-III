
/* ==== FUN_004ea4e0 @ 004ea4e0 ==== 
 * signature: undefined __cdecl FUN_004ea4e0(int * param_1)
 * body: 004ea4e0-004ea52a
 */

void __cdecl FUN_004ea4e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar3 = DAT_007a5e20;
  if (0 < *param_1) {
    do {
      iVar1 = *(int *)(param_1[2] + 4 + iVar5 * 8);
      iVar2 = 0;
      if (0 < iVar3) {
        piVar4 = &DAT_0079c1e0;
        do {
          if (*piVar4 == iVar1) goto LAB_004ea520;
          iVar2 = iVar2 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar2 < iVar3);
      }
      (&DAT_0079c1e0)[iVar3] = iVar1;
      iVar3 = iVar3 + 1;
      DAT_007a5e20 = iVar3;
LAB_004ea520:
      iVar5 = iVar5 + 1;
    } while (iVar5 < *param_1);
  }
  return;
}


