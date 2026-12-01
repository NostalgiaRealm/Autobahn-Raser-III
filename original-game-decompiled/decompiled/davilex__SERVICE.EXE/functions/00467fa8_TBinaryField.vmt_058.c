
/* ==== TBinaryField.vmt_058 @ 00467fa8 ==== 
 * signature: undefined TBinaryField.vmt_058(void)
 * body: 00467fa8-00467fd1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBinaryField_vmt_058(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = (**(code **)(*param_1 + 100))();
  FUN_004043dc(param_2,uVar1 & 0xffff);
  puVar2 = (undefined4 *)FUN_00404270((undefined *)*param_2);
  FUN_00465334(param_1,puVar2);
  return;
}


