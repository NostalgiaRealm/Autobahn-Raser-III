
/* ==== FUN_0047a26c @ 0047a26c ==== 
 * signature: undefined __register FUN_0047a26c(int param_1, VARIANTARG * param_2)
 * body: 0047a26c-0047a2d2
 */

void FUN_0047a26c(int param_1,VARIANTARG *param_2)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  float10 in_ST0;
  float10 in_ST1;
  double local_20;
  double local_18;
  undefined4 local_10 [2];
  
  uVar1 = FUN_00405650((undefined2 *)param_2);
  if (CONCAT22(extraout_var,uVar1) == 0x100) {
    FUN_0040c038(*(int *)((int)&param_2->n1 + 8));
    uVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
  }
  else {
    FUN_004056c8(param_2);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  local_20 = (double)in_ST0;
  FUN_0040a6a0(local_10,uVar3,uVar2,local_20);
  FUN_0040a72c();
  local_18 = (double)in_ST1;
  FUN_0047a404(param_1,0xb,(undefined4 *)&local_18,8);
  return;
}


