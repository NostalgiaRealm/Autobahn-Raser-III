
/* ==== TfrmDisplaySettings.lblMipmappingClick @ 00488cc0 ==== 
 * signature: undefined __register TfrmDisplaySettings.lblMipmappingClick(int param_1)
 * body: 00488cc0-00488cf4
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmDisplaySettings_lblMipmappingClick(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  
  cVar2 = FUN_00487c7c(param_1);
  if (cVar2 != '\0') {
    piVar1 = *(int **)(param_1 + 0x348);
    uVar3 = (**(code **)(*piVar1 + 0xb4))();
    (**(code **)(*piVar1 + 0xb8))(piVar1,uVar3 ^ 1);
  }
  return;
}


