
/* ==== FUN_0041759c @ 0041759c ==== 
 * signature: int __register FUN_0041759c(char * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0041759c-004175e8
 */

int FUN_0041759c(char *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*(int *)(*(int *)(param_4 + -4) + 0x2c) + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      iVar1 = FUN_00411edc(*(int **)(*(int *)(param_4 + -4) + 0x2c),iVar4);
      iVar2 = FUN_00408f34(*(char **)(iVar1 + 8),param_1);
      if (iVar2 == 0) {
        return iVar1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}


