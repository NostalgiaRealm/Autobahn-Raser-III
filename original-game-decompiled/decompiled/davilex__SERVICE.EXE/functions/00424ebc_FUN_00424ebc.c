
/* ==== FUN_00424ebc @ 00424ebc ==== 
 * signature: undefined __register FUN_00424ebc(int param_1)
 * body: 00424ebc-00424efc
 */

void FUN_00424ebc(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))();
    if (-1 < iVar1 + -1) {
      iVar3 = 0;
      do {
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0x18))
                                  (*(int **)(param_1 + 0x10),iVar3);
        FUN_00403220(piVar2);
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_00403220(*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


