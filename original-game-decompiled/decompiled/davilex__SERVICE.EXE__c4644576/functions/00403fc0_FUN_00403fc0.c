
/* ==== FUN_00403fc0 @ 00403fc0 ==== 
 * signature: undefined __register FUN_00403fc0(int * param_1, undefined4 * param_2, uint param_3)
 * body: 00403fc0-00403fed
 */

void FUN_00403fc0(int *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00403f9c(param_3);
  if (param_2 != (undefined4 *)0x0) {
    FUN_00402a70(param_2,puVar1,param_3);
  }
  FUN_00403ed8(param_1);
  *param_1 = (int)puVar1;
  return;
}


