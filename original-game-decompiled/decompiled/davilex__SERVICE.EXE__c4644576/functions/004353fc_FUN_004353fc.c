
/* ==== FUN_004353fc @ 004353fc ==== 
 * signature: undefined __register FUN_004353fc(int param_1, int * param_2)
 * body: 004353fc-00435445
 */

void FUN_004353fc(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_00403334(param_2,(int)&PTR_TWinControl_vmt_000_0042ea84);
    if ((char)uVar1 == '\0') {
      FUN_00431058((int *)(param_1 + 0x134),(int)param_2,extraout_ECX);
    }
    else {
      FUN_00431058((int *)(param_1 + 0x180),(int)param_2,extraout_ECX);
      FUN_00431058((int *)(param_1 + 0x16c),(int)param_2,extraout_ECX_00);
    }
    param_2[9] = param_1;
  }
  return;
}


