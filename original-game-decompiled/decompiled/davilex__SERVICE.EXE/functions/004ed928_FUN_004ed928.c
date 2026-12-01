
/* ==== FUN_004ed928 @ 004ed928 ==== 
 * signature: undefined4 __register FUN_004ed928(int param_1)
 * body: 004ed928-004ed965
 */

undefined4 FUN_004ed928(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 8) == 0x7fffffff) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 8);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        iVar1 = FUN_00411edc(*(int **)(param_1 + 0x14),iVar3);
        *(undefined4 *)(iVar1 + 4) = 0;
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}


