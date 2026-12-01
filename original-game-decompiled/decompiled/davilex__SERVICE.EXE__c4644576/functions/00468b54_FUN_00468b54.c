
/* ==== FUN_00468b54 @ 00468b54 ==== 
 * signature: int __register FUN_00468b54(int param_1, undefined * param_2)
 * body: 00468b54-00468b91
 */

int FUN_00468b54(int param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00413138(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00413140(param_1,iVar3);
      iVar2 = FUN_0040940c(*(undefined **)(iVar2 + 0xc),param_2);
      if (iVar2 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return -1;
}


