
/* ==== TCustomConnection.vmt_044 @ 0046871c ==== 
 * signature: undefined TCustomConnection.vmt_044(void)
 * body: 0046871c-0046875a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomConnection_vmt_044(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  FUN_00412414(*(int **)(param_1 + 0x24),(int)param_2);
  FUN_00412414(*(int **)(param_1 + 0x2c),param_4);
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_00467c08);
  if ((char)uVar1 != '\0') {
    FUN_00412414(*(int **)(param_1 + 0x28),(int)param_2);
  }
  return;
}


