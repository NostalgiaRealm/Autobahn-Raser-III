
/* ==== FUN_00452324 @ 00452324 ==== 
 * signature: undefined4 * __register FUN_00452324(int * param_1, int * param_2, int param_3)
 * body: 00452324-0045234c
 */

undefined4 * FUN_00452324(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_004522e4(param_1);
  FUN_0043d2c0(param_1,(int)puVar1,param_2,param_3);
  param_1[0x1d] = param_1[0x1d] + 1;
  return puVar1;
}


