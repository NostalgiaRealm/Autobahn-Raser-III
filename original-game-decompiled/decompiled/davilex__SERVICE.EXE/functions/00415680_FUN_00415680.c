
/* ==== FUN_00415680 @ 00415680 ==== 
 * signature: undefined __register FUN_00415680(int param_1)
 * body: 00415680-004156ba
 */

void FUN_00415680(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + 8);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_00411edc(*(int **)(param_1 + 0x2c),iVar3);
        FUN_00403220(piVar1);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_00403220(*(int **)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}


