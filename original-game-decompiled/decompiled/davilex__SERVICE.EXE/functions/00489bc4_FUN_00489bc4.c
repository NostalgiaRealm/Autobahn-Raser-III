
/* ==== FUN_00489bc4 @ 00489bc4 ==== 
 * signature: undefined FUN_00489bc4(void)
 * body: 00489bc4-00489bf2
 */

undefined4 FUN_00489bc4(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4),param_2);
  uVar2 = FUN_004033b0(piVar1,(int)&PTR_TStrings_vmt_00c_00488150);
  return uVar2;
}


