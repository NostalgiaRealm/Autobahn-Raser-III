
/* ==== TCustomTabControl.vmt_0a4 @ 0049bbd4 ==== 
 * signature: undefined __register TCustomTabControl.vmt_0a4(int * param_1)
 * body: 0049bbd4-0049bc1e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomTabControl_vmt_0a4(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  
  iVar1 = (**(code **)(*(int *)param_1[0x83] + 0x14))();
  if (0 < iVar1) {
    piVar2 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
    param_1[0x81] = (int)piVar2;
    (**(code **)(*piVar2 + 8))(piVar2,param_1[0x83]);
    iVar1 = FUN_0049bcb0(param_1);
    param_1[0x80] = iVar1;
  }
  TWinControl_vmt_0a4(param_1);
  return;
}


