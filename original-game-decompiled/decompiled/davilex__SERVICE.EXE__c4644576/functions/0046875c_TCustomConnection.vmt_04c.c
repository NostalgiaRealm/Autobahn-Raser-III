
/* ==== TCustomConnection.vmt_04c @ 0046875c ==== 
 * signature: undefined TCustomConnection.vmt_04c(void)
 * body: 0046875c-004687a4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomConnection_vmt_04c(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_00467c08);
  if ((char)uVar1 != '\0') {
    FUN_00412758(*(int **)(param_1 + 0x28),(int)param_2);
  }
  iVar2 = FUN_0041261c(*(int *)(param_1 + 0x24),(int)param_2);
  if (iVar2 != -1) {
    FUN_00412460(*(int **)(param_1 + 0x24),iVar2);
    FUN_00412460(*(int **)(param_1 + 0x2c),iVar2);
  }
  return;
}


