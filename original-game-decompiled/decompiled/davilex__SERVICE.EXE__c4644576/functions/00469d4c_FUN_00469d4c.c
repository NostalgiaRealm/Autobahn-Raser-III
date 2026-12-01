
/* ==== FUN_00469d4c @ 00469d4c ==== 
 * signature: int __register FUN_00469d4c(int param_1, undefined * param_2)
 * body: 00469d4c-00469d8c
 */

int FUN_00469d4c(int param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      iVar1 = FUN_004125c0(*(undefined4 **)(param_1 + 4),iVar4);
      iVar2 = FUN_0040940c(*(undefined **)(iVar1 + 0x2c),param_2);
      if (iVar2 == 0) {
        return iVar1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}


