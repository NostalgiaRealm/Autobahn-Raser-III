
/* ==== FUN_004fea70 @ 004fea70 ==== 
 * signature: undefined __fastcall FUN_004fea70(int param_1)
 * body: 004fea70-004feab3
 */

void __fastcall FUN_004fea70(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x60);
  iVar3 = 0;
  if (piVar2 != *(int **)(param_1 + 100)) {
    do {
      *(int *)(*piVar2 + 0x2c) = iVar3;
      iVar1 = FUN_004ff750(*(int *)(*piVar2 + 0x20));
      iVar3 = iVar3 + iVar1;
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(param_1 + 100));
  }
  FUN_00500580(param_1 + 0x44);
  FUN_00500580(param_1 + 0x30);
  return;
}


