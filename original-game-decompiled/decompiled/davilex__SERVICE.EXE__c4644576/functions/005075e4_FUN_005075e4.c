
/* ==== FUN_005075e4 @ 005075e4 ==== 
 * signature: undefined __register FUN_005075e4(int param_1, int * param_2, int * param_3)
 * body: 005075e4-00507635
 */

void FUN_005075e4(int param_1,int *param_2,int *param_3)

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
      iVar2 = FUN_004125c0(*(undefined4 **)(param_1 + 0x14),iVar3);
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


