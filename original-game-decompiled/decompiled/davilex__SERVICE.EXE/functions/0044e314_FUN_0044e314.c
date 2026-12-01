
/* ==== FUN_0044e314 @ 0044e314 ==== 
 * signature: undefined __register FUN_0044e314(undefined4 param_1, uint param_2)
 * body: 0044e314-0044e34c
 */

void FUN_0044e314(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0044bc10(DAT_0050b7b4);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      uVar4 = 0;
      iVar2 = FUN_0044bbfc(DAT_0050b7b4,iVar3);
      FUN_0043250c(iVar2,param_2 & 0xffff,0,uVar4);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


