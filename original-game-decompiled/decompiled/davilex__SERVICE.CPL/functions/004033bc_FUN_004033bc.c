
/* ==== FUN_004033bc @ 004033bc ==== 
 * signature: undefined __register FUN_004033bc(int * param_1, undefined4 * param_2, uint param_3)
 * body: 004033bc-004033e9
 */

void FUN_004033bc(int *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00403398(param_3);
  if (param_2 != (undefined4 *)0x0) {
    FUN_0040269c(param_2,puVar1,param_3);
  }
  FUN_004032d4(param_1);
  *param_1 = (int)puVar1;
  return;
}


