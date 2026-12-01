
/* ==== FUN_0043217c @ 0043217c ==== 
 * signature: undefined __register FUN_0043217c(int * param_1, undefined4 param_2)
 * body: 0043217c-004321a9
 */

void FUN_0043217c(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[9]) {
    uVar1 = FUN_00403334(param_1,(int)&PTR_TWinControl_vmt_000_004469bc);
    if ((char)uVar1 != '\0') {
      FUN_0044c238((int)param_1,param_2);
    }
  }
  return;
}


