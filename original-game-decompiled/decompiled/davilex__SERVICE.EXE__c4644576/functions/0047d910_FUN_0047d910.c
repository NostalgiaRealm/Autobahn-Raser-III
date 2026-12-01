
/* ==== FUN_0047d910 @ 0047d910 ==== 
 * signature: undefined __register FUN_0047d910(int param_1, VARIANTARG * param_2)
 * body: 0047d910-0047d965
 */

void FUN_0047d910(int param_1,VARIANTARG *param_2)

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
  double local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar1 = FUN_00405788((undefined2 *)param_2);
  if (CONCAT22(extraout_var,uVar1) == 0x100) {
    FUN_0040c448(*(int *)((int)&param_2->n1 + 8));
    uVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
  }
  else {
    FUN_00405800(param_2);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  local_18 = (double)in_ST0;
  FUN_0040ab04(&local_10,uVar3,uVar2,local_18);
  FUN_0047db00(param_1,9,&local_c,4);
  return;
}


