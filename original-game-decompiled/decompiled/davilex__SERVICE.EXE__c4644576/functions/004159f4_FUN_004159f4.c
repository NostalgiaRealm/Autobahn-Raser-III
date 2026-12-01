
/* ==== FUN_004159f4 @ 004159f4 ==== 
 * signature: undefined __register FUN_004159f4(int param_1)
 * body: 004159f4-00415a2e
 */

void FUN_004159f4(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 8);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_004125c0(*(undefined4 **)(param_1 + 0x30),iVar3);
        FUN_004031bc(piVar1);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_004031bc(*(int **)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}


