
/* ==== FUN_0040361e @ 0040361e ==== 
 * signature: undefined __register FUN_0040361e(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0040361e-00403660
 */

void FUN_0040361e(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00403418(param_2[-1] + param_3[-1]);
  FUN_00402664(param_2,puVar1,param_2[-1]);
  FUN_00402664(param_3,(undefined4 *)((int)puVar1 + param_2[-1]),param_3[-1]);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[-2] = puVar1[-2] + -1;
  }
  FUN_004033ac(param_1,puVar1);
  return;
}


