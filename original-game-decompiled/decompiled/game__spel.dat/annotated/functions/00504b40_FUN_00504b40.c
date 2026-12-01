
/* ==== FUN_00504b40 @ 00504b40 ==== 
 * signature: undefined __fastcall FUN_00504b40(int param_1)
 * body: 00504b40-00504b78
 */

void __fastcall FUN_00504b40(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  FUN_00502ff0(param_1);
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2 != *(int **)(param_1 + 0x4c)) {
    do {
      *(int *)(*piVar2 + 0x2c) = iVar3;
      iVar1 = FUN_004ff750(*(int *)(*piVar2 + 0x20));
      iVar3 = iVar3 + iVar1;
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(param_1 + 0x4c));
  }
  return;
}


