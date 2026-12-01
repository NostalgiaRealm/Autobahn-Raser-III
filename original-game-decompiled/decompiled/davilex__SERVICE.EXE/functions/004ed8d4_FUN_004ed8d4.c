
/* ==== FUN_004ed8d4 @ 004ed8d4 ==== 
 * signature: undefined __register FUN_004ed8d4(int param_1, int * param_2, int * param_3)
 * body: 004ed8d4-004ed925
 */

void FUN_004ed8d4(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  *param_2 = -1;
  iVar5 = 0x7fffffff;
  iVar4 = *(int *)(param_1 + 0x10);
  if (-1 < iVar4 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00411edc(*(int **)(param_1 + 0x14),iVar3);
      iVar1 = *(int *)(iVar2 + 4);
      if (iVar1 < iVar5) {
        *param_2 = iVar3;
        *param_3 = iVar2;
        iVar5 = iVar1;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


