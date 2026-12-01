
/* ==== FUN_0040411a @ 0040411a ==== 
 * signature: undefined __register FUN_0040411a(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0040411a-0040415c
 */

void FUN_0040411a(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00403ef0(param_2[-1] + param_3[-1]);
  FUN_00402a98(param_2,puVar1,param_2[-1]);
  FUN_00402a98(param_3,(undefined4 *)((int)puVar1 + param_2[-1]),param_3[-1]);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[-2] = puVar1[-2] + -1;
  }
  FUN_00403e84(param_1,puVar1);
  return;
}


