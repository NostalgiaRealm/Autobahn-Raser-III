
/* ==== FUN_0047d9cc @ 0047d9cc ==== 
 * signature: undefined __register FUN_0047d9cc(int param_1, VARIANTARG * param_2)
 * body: 0047d9cc-0047da0f
 */

void FUN_0047d9cc(int param_1,VARIANTARG *param_2)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  float10 in_ST0;
  double local_10;
  
  uVar1 = FUN_00405788((undefined2 *)param_2);
  if (CONCAT22(extraout_var,uVar1) == 0x100) {
    FUN_0040aa8c(*(undefined **)((int)&param_2->n1 + 8));
  }
  else {
    FUN_00405170(param_2);
  }
  local_10 = (double)in_ST0;
  FUN_0047db00(param_1,6,(undefined4 *)&local_10,8);
  return;
}


