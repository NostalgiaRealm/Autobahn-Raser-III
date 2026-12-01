
/* ==== TCustomComboBox.vmt_0a4 @ 0042a96c ==== 
 * signature: undefined __register TCustomComboBox.vmt_0a4(int * param_1)
 * body: 0042a96c-0042a9b6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomComboBox_vmt_0a4(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  
  iVar1 = (**(code **)(*(int *)param_1[0x7b] + 0x14))();
  if (0 < iVar1) {
    iVar1 = FUN_0042a5ac(param_1);
    param_1[0x89] = iVar1;
    piVar2 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
    param_1[0x88] = (int)piVar2;
    (**(code **)(*piVar2 + 8))(piVar2,param_1[0x7b]);
  }
  TWinControl_vmt_0a4(param_1);
  return;
}


