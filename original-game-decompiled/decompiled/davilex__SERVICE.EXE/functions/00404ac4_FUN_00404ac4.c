
/* ==== FUN_00404ac4 @ 00404ac4 ==== 
 * signature: undefined4 * __register FUN_00404ac4(int param_1, char * param_2)
 * body: 00404ac4-00404ad6
 */

undefined4 * FUN_00404ac4(int param_1,char *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00402804(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00404790(puVar1,param_2);
  }
  return puVar1;
}


