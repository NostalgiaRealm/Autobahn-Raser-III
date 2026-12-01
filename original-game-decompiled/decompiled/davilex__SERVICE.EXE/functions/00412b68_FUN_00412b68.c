
/* ==== FUN_00412b68 @ 00412b68 ==== 
 * signature: int __register FUN_00412b68(int param_1, int param_2)
 * body: 00412b68-00412b97
 */

int FUN_00412b68(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      iVar1 = FUN_00411edc(*(int **)(param_1 + 8),iVar3);
      if (param_2 == *(int *)(iVar1 + 8)) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}


