
/* ==== FUN_004961ec @ 004961ec ==== 
 * signature: undefined FUN_004961ec(void)
 * body: 004961ec-004961f3
 */

undefined4 FUN_004961ec(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_004033b0(param_2,(int)&PTR_TAppObjBase_vmt_000_00495ab4);
  uVar2 = (**(code **)(*piVar1 + 0x6c))();
  uVar2 = (**(code **)(*param_1 + 0x70))(param_1,uVar2);
  return uVar2;
}


