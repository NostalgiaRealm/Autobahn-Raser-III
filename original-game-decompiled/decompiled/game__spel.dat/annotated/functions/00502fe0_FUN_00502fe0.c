
/* ==== FUN_00502fe0 @ 00502fe0 ==== 
 * signature: undefined __fastcall FUN_00502fe0(int param_1)
 * body: 00502fe0-00502fef
 */

void __fastcall FUN_00502fe0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = *(int **)(param_1 + 0x34);
  if (piVar2 != *(int **)(param_1 + 0x30)) {
    do {
      piVar2 = piVar2 + -1;
      iVar1 = FUN_004ff750(*(int *)(*piVar2 + 0x20));
      iVar3 = iVar3 - iVar1;
      *(int *)(*piVar2 + 0x2c) = iVar3;
    } while (piVar2 != *(int **)(param_1 + 0x30));
  }
  return;
}


