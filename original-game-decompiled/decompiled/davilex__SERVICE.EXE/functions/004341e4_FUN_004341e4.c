
/* ==== FUN_004341e4 @ 004341e4 ==== 
 * signature: undefined __register FUN_004341e4(int param_1, int * param_2)
 * body: 004341e4-0043422b
 */

void FUN_004341e4(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TWinControl_vmt_000_0042dac8);
  if ((char)uVar1 == '\0') {
    FUN_0043007c((int *)(param_1 + 0x128),(int)param_2);
  }
  else {
    FUN_0043007c((int *)(param_1 + 0x170),(int)param_2);
    FUN_0043007c((int *)(param_1 + 0x184),(int)param_2);
  }
  param_2[9] = 0;
  return;
}


