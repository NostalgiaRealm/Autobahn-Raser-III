
/* ==== FUN_004ea560 @ 004ea560 ==== 
 * signature: undefined __cdecl FUN_004ea560(int param_1, int * param_2)
 * body: 004ea560-004ea5c3
 */

void __cdecl FUN_004ea560(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = *param_2;
  piVar4 = param_2;
  while (iVar2 != -1) {
    uVar3 = 0;
    piVar1 = (int *)(param_1 + *param_2 * 0xc);
    if (0 < *(int *)(param_1 + *param_2 * 0xc)) {
      do {
        if ((uVar3 & 1) == 0) {
          piVar4 = *(int **)(piVar1[2] + 4 + uVar3 * 8);
        }
        uVar3 = uVar3 + 1;
        *(int **)(piVar1[2] + -4 + uVar3 * 8) = piVar4;
      } while ((int)uVar3 < *piVar1);
    }
    FUN_004ea4e0((int *)(param_1 + *param_2 * 0xc));
    piVar1 = param_2 + 1;
    param_2 = param_2 + 1;
    iVar2 = *piVar1;
  }
  return;
}


