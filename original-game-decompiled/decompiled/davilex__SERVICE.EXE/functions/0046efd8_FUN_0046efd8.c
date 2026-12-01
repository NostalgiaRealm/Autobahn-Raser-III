
/* ==== FUN_0046efd8 @ 0046efd8 ==== 
 * signature: undefined __register FUN_0046efd8(short param_1)
 * body: 0046efd8-0046f011
 */

void FUN_0046efd8(short param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  bVar1 = FUN_0046efc0();
  if (bVar1) {
    piVar2 = FUN_0046ef84(CONCAT31(extraout_var,bVar1),extraout_EDX,extraout_ECX);
    FUN_0046ef14((int)piVar2,(int)*(short *)(*(int *)PTR_DAT_0050aa5c + 0x38));
    FUN_0044c028(*(int *)PTR_DAT_0050aa5c,param_1);
  }
  return;
}


