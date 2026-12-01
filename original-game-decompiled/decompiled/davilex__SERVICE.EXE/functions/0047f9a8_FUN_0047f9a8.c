
/* ==== FUN_0047f9a8 @ 0047f9a8 ==== 
 * signature: int __register FUN_0047f9a8(int param_1, undefined * param_2)
 * body: 0047f9a8-0047f9f4
 */

int FUN_0047f9a8(int param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      iVar1 = FUN_00411edc(*(int **)(param_1 + 0x28),iVar4);
      if (((*(int *)(iVar1 + 0x50) != 0) || (*(char *)(iVar1 + 0x2b) != '\0')) &&
         (iVar2 = FUN_00409028(*(undefined **)(iVar1 + 0x50),param_2), iVar2 == 0)) {
        return iVar1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}


