
/* ==== FUN_0046fcfc @ 0046fcfc ==== 
 * signature: int __register FUN_0046fcfc(int param_1, undefined * param_2)
 * body: 0046fcfc-0046fd3e
 */

int FUN_0046fcfc(int param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_00413138(param_1);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_00413140(param_1,iVar4);
      iVar3 = FUN_0040940c(*(undefined **)(iVar2 + 0x2c),param_2);
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


