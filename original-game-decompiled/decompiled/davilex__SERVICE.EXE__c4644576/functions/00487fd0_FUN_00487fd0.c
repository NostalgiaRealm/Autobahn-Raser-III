
/* ==== FUN_00487fd0 @ 00487fd0 ==== 
 * signature: int __register FUN_00487fd0(int param_1, undefined * param_2, int param_3)
 * body: 00487fd0-0048803a
 */

int FUN_00487fd0(int param_1,undefined *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_3 != 0) && (iVar4 = *(int *)(*(int *)(param_1 + 0x28) + 8), -1 < iVar4 + -1)) {
    iVar3 = 0;
    do {
      iVar1 = FUN_004125c0(*(undefined4 **)(param_1 + 0x28),iVar3);
      if (((*(int *)(iVar1 + 4) == param_3) && (*(char *)(iVar1 + 0x69) != '\0')) &&
         (iVar2 = FUN_0040940c(*(undefined **)(iVar1 + 0x88),param_2), iVar2 == 0)) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = FUN_00487f7c(param_1,param_2);
  return iVar4;
}


