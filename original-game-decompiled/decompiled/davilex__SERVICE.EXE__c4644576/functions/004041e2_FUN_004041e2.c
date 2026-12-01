
/* ==== FUN_004041e2 @ 004041e2 ==== 
 * signature: undefined __register FUN_004041e2(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004041e2-00404224
 */

void FUN_004041e2(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00403f9c(param_2[-1] + param_3[-1]);
  FUN_00402a70(param_2,puVar1,param_2[-1]);
  FUN_00402a70(param_3,(undefined4 *)((int)puVar1 + param_2[-1]),param_3[-1]);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[-2] = puVar1[-2] + -1;
  }
  FUN_00403f2c(param_1,puVar1);
  return;
}


