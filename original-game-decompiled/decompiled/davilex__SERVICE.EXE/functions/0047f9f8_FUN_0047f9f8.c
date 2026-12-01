
/* ==== FUN_0047f9f8 @ 0047f9f8 ==== 
 * signature: int __register FUN_0047f9f8(int param_1, undefined * param_2, int param_3)
 * body: 0047f9f8-0047fa5f
 */

int FUN_0047f9f8(int param_1,undefined *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_3 != 0) && (iVar4 = *(int *)(*(int *)(param_1 + 0x28) + 8), -1 < iVar4 + -1)) {
    iVar3 = 0;
    do {
      iVar1 = FUN_00411edc(*(int **)(param_1 + 0x28),iVar3);
      if (((*(int *)(iVar1 + 4) == param_3) && (*(char *)(iVar1 + 0x33) != '\0')) &&
         (iVar2 = FUN_00409028(*(undefined **)(iVar1 + 0x50),param_2), iVar2 == 0)) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = FUN_0047f9a8(param_1,param_2);
  return iVar4;
}


