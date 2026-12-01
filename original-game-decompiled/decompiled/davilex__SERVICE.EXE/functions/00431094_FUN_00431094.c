
/* ==== FUN_00431094 @ 00431094 ==== 
 * signature: undefined __register FUN_00431094(int * param_1, undefined4 param_2)
 * body: 00431094-004310c1
 */

void FUN_00431094(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[9]) {
    uVar1 = FUN_00403398(param_1,(int)&PTR_TWinControl_vmt_000_00443be0);
    if ((char)uVar1 != '\0') {
      FUN_004496b8((int)param_1,param_2);
    }
  }
  return;
}


