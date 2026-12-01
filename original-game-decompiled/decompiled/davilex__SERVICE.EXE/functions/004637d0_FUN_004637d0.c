
/* ==== FUN_004637d0 @ 004637d0 ==== 
 * signature: int __register FUN_004637d0(int param_1, undefined * param_2)
 * body: 004637d0-0046380d
 */

int FUN_004637d0(int param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00412bc8(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00412bd0(param_1,iVar3);
      iVar2 = FUN_00409028(*(undefined **)(iVar2 + 0xc),param_2);
      if (iVar2 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return -1;
}


