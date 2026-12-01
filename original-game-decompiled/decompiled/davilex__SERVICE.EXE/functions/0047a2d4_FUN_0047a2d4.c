
/* ==== FUN_0047a2d4 @ 0047a2d4 ==== 
 * signature: undefined __register FUN_0047a2d4(int param_1, VARIANTARG * param_2)
 * body: 0047a2d4-0047a31a
 */

void FUN_0047a2d4(int param_1,VARIANTARG *param_2)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  float10 in_ST0;
  double local_10;
  
  uVar1 = FUN_00405650((undefined2 *)param_2);
  if (CONCAT22(extraout_var,uVar1) == 0x100) {
    FUN_0040a5a8(*(undefined **)((int)&param_2->n1 + 8));
  }
  else {
    FUN_0040501c(param_2);
  }
  local_10 = (double)in_ST0;
  FUN_0047a404(param_1,7,(undefined4 *)&local_10,8);
  return;
}


