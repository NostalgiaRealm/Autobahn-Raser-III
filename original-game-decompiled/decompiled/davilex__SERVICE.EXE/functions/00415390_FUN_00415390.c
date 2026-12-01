
/* ==== FUN_00415390 @ 00415390 ==== 
 * signature: undefined __register FUN_00415390(int param_1, undefined4 param_2, uint param_3)
 * body: 00415390-004153b2
 */

void FUN_00415390(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  
  uVar1 = FUN_00416ed4(param_1,param_2,param_3);
  if ((char)param_2 != (char)uVar1) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_00417034(param_1,extraout_EDX,extraout_ECX);
    FUN_004152ac();
  }
  return;
}


