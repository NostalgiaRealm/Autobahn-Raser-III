
/* ==== FUN_004649b0 @ 004649b0 ==== 
 * signature: int __register FUN_004649b0(int param_1, undefined * param_2)
 * body: 004649b0-004649f0
 */

int FUN_004649b0(int param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      iVar1 = FUN_00411edc(*(int **)(param_1 + 4),iVar4);
      iVar2 = FUN_00409028(*(undefined **)(iVar1 + 0x28),param_2);
      if (iVar2 == 0) {
        return iVar1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}


