
/* ==== FUN_004575f4 @ 004575f4 ==== 
 * signature: undefined4 __register FUN_004575f4(int * param_1, int param_2)
 * body: 004575f4-00457618
 */

undefined4 FUN_004575f4(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_00457b98((int)param_1,param_2);
  uVar1 = FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
  (**(code **)(*(int *)param_1[0x1c] + 0x40))();
  return uVar1;
}


