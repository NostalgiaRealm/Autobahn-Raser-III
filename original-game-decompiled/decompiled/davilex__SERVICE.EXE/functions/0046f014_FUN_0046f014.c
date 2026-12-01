
/* ==== FUN_0046f014 @ 0046f014 ==== 
 * signature: undefined __register FUN_0046f014(void)
 * body: 0046f014-0046f039
 */

void FUN_0046f014(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  bVar1 = FUN_0046efc0();
  if (bVar1) {
    piVar2 = FUN_0046ef84(CONCAT31(extraout_var,bVar1),extraout_EDX,extraout_ECX);
    uVar3 = FUN_0046ee68((int)piVar2);
    FUN_0044c028(*(int *)PTR_DAT_0050aa5c,(short)uVar3);
  }
  return;
}


