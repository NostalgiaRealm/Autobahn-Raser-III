
/* ==== FUN_00435448 @ 00435448 ==== 
 * signature: undefined __register FUN_00435448(int param_1, int * param_2)
 * body: 00435448-0043548f
 */

void FUN_00435448(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403334(param_2,(int)&PTR_TWinControl_vmt_000_0042ea84);
  if ((char)uVar1 == '\0') {
    FUN_00431080((int *)(param_1 + 0x134),(int)param_2);
  }
  else {
    FUN_00431080((int *)(param_1 + 0x16c),(int)param_2);
    FUN_00431080((int *)(param_1 + 0x180),(int)param_2);
  }
  param_2[9] = 0;
  return;
}


