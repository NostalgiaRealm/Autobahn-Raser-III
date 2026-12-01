
/* ==== FUN_00464a70 @ 00464a70 ==== 
 * signature: int * __register FUN_00464a70(int param_1, int param_2)
 * body: 00464a70-00464aad
 */

int * FUN_00464a70(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      piVar1 = (int *)FUN_00411edc(*(int **)(param_1 + 4),iVar4);
      iVar2 = (**(code **)(*piVar1 + 0x6c))();
      if (iVar2 == param_2) {
        return piVar1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return (int *)0x0;
}


