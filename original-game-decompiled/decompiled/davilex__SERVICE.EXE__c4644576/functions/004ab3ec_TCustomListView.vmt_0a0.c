
/* ==== TCustomListView.vmt_0a0 @ 004ab3ec ==== 
 * signature: undefined __register TCustomListView.vmt_0a0(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004ab3ec-004ab45f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomListView_vmt_0a0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  puVar1 = (undefined4 *)param_1[0x88];
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',param_3);
    param_1[0x88] = iVar2;
  }
  else {
    (**(code **)*puVar1)(puVar1,0);
  }
  if ((char)param_1[0x89] != '\0') {
    iVar2 = FUN_004aa2c8(param_1[0x83]);
    param_1[0x9e] = iVar2;
  }
  FUN_00414ab4(param_1[0x88],param_1);
  FUN_004148ec((int *)param_1[0x88],0);
  if ((char)param_1[0x95] != '\0') {
    FUN_004aba40((int)param_1,extraout_EDX,extraout_ECX);
  }
  TWinControl_vmt_0a0(param_1);
  return;
}


