
/* ==== FUN_00450f8c @ 00450f8c ==== 
 * signature: undefined __register FUN_00450f8c(undefined4 param_1, uint param_2)
 * body: 00450f8c-00450fc4
 */

void FUN_00450f8c(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0044e6e8(DAT_005257d8);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      uVar4 = 0;
      iVar2 = FUN_0044e6d4(DAT_005257d8,iVar3);
      FUN_00433580(iVar2,param_2 & 0xffff,0,uVar4);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


