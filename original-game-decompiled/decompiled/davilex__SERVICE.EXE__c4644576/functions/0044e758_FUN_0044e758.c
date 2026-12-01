
/* ==== FUN_0044e758 @ 0044e758 ==== 
 * signature: undefined __register FUN_0044e758(int param_1, int * param_2)
 * body: 0044e758-0044e78f
 */

void FUN_0044e758(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_00412414(*(int **)(param_1 + 0x44),(int)param_2);
  uVar1 = FUN_00403334(param_2,(int)&PTR_TWinControl_vmt_000_00446ca0);
  if ((char)uVar1 != '\0') {
    FUN_00412414(*(int **)(param_1 + 0x40),(int)param_2);
    FUN_0045111c(DAT_005257d4);
  }
  return;
}


