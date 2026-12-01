
/* ==== FUN_0045a4b8 @ 0045a4b8 ==== 
 * signature: undefined4 __register FUN_0045a4b8(int * param_1, int param_2)
 * body: 0045a4b8-0045a4dc
 */

undefined4 FUN_0045a4b8(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_0045aaa8((int)param_1,param_2);
  uVar1 = FUN_00403398(param_1,extraout_EDX,extraout_ECX);
  (**(code **)(*(int *)param_1[0x1d] + 0x40))();
  return uVar1;
}


