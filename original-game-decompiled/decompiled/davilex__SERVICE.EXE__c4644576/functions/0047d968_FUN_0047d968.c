
/* ==== FUN_0047d968 @ 0047d968 ==== 
 * signature: undefined __register FUN_0047d968(int param_1, VARIANTARG * param_2)
 * body: 0047d968-0047d9cb
 */

void FUN_0047d968(int param_1,VARIANTARG *param_2)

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
  
  uVar1 = FUN_00405788((undefined2 *)param_2);
  if (CONCAT22(extraout_var,uVar1) == 0x100) {
    FUN_0040c4e8(*(int *)((int)&param_2->n1 + 8));
    uVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
  }
  else {
    FUN_00405800(param_2);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  local_20 = (double)in_ST0;
  FUN_0040ab04(local_10,uVar3,uVar2,local_20);
  FUN_0040ab90();
  local_18 = (double)in_ST1;
  FUN_0047db00(param_1,0xb,(undefined4 *)&local_18,8);
  return;
}


