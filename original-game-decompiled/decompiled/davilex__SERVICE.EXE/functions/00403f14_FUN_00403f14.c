
/* ==== FUN_00403f14 @ 00403f14 ==== 
 * signature: undefined __register FUN_00403f14(int * param_1, undefined4 * param_2, uint param_3)
 * body: 00403f14-00403f41
 */

void FUN_00403f14(int *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00403ef0(param_3);
  if (param_2 != (undefined4 *)0x0) {
    FUN_00402a98(param_2,puVar1,param_3);
  }
  FUN_00403e30(param_1);
  *param_1 = (int)puVar1;
  return;
}


