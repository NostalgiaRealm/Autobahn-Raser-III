
/* ==== TCustomListView.vmt_0a4 @ 004a26c4 ==== 
 * signature: undefined TCustomListView.vmt_0a4(void)
 * body: 004a26c4-004a271d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomListView_vmt_0a4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  puVar1 = (undefined4 *)param_1[0x87];
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',param_3);
    param_1[0x87] = iVar2;
  }
  else {
    (**(code **)*puVar1)(puVar1,0);
  }
  FUN_00414774(param_1[0x87],param_1);
  FUN_00414524((int *)param_1[0x87],0);
  if ((char)param_1[0x94] != '\0') {
    FUN_004a2cb4((int)param_1,extraout_EDX,extraout_ECX);
  }
  TWinControl_vmt_0a4(param_1);
  return;
}


