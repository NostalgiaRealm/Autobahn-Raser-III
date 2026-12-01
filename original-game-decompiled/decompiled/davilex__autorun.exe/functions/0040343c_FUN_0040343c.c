
/* ==== FUN_0040343c @ 0040343c ==== 
 * signature: undefined __register FUN_0040343c(int * param_1, undefined4 * param_2, uint param_3)
 * body: 0040343c-00403469
 */

void FUN_0040343c(int *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00403418(param_3);
  if (param_2 != (undefined4 *)0x0) {
    FUN_00402664(param_2,puVar1,param_3);
  }
  FUN_00403358(param_1);
  *param_1 = (int)puVar1;
  return;
}


