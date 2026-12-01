
/* ==== FUN_0047a184 @ 0047a184 ==== 
 * signature: undefined __register FUN_0047a184(int param_1, VARIANTARG * param_2, uint param_3)
 * body: 0047a184-0047a1e7
 */

void FUN_0047a184(int param_1,VARIANTARG *param_2,uint param_3)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  float10 in_ST0;
  longlong local_38;
  byte local_30 [36];
  
  uVar1 = FUN_00405650((undefined2 *)param_2);
  if (CONCAT22(extraout_var,uVar1) == 0x100) {
    FUN_0040a624(*(undefined **)((int)&param_2->n1 + 8));
  }
  else {
    FUN_00405078(param_2);
  }
  local_38 = (longlong)ROUND(in_ST0);
  FUN_00479d5c(local_30,0x20,param_3,local_38);
  FUN_0047a404(param_1,8,(undefined4 *)local_30,0x12);
  return;
}


