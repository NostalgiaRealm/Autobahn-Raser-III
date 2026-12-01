
/* ==== FUN_004932ec @ 004932ec ==== 
 * signature: undefined FUN_004932ec(void)
 * body: 004932ec-0049331a
 */

undefined4 FUN_004932ec(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4),param_2);
  uVar2 = FUN_0040334c(piVar1,(int)&PTR_TAppObjDesc_vmt_000_00491618);
  return uVar2;
}


