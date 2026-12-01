
/* ==== FUN_0040d644 @ 0040d644 ==== 
 * signature: undefined __register FUN_0040d644(int param_1, undefined4 param_2, uint param_3)
 * body: 0040d644-0040d666
 */

void FUN_0040d644(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  
  uVar1 = FUN_0040d7fc(param_1,param_2,param_3);
  if ((char)param_2 != (char)uVar1) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_0040d95c(param_1,extraout_EDX,extraout_ECX);
    FUN_0040d5fc();
  }
  return;
}


