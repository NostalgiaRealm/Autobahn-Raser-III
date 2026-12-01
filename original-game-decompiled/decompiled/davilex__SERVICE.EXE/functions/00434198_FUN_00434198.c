
/* ==== FUN_00434198 @ 00434198 ==== 
 * signature: undefined __register FUN_00434198(int param_1, int * param_2)
 * body: 00434198-004341e1
 */

void FUN_00434198(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_00403398(param_2,(int)&PTR_TWinControl_vmt_000_0042dac8);
    if ((char)uVar1 == '\0') {
      FUN_00430054((int *)(param_1 + 0x128),param_2,extraout_ECX);
    }
    else {
      FUN_00430054((int *)(param_1 + 0x184),param_2,extraout_ECX);
      FUN_00430054((int *)(param_1 + 0x170),param_2,extraout_ECX_00);
    }
    param_2[9] = param_1;
  }
  return;
}


