
/* ==== FUN_004179b0 @ 004179b0 ==== 
 * signature: undefined __register FUN_004179b0(int param_1, char * param_2)
 * body: 004179b0-00417a37
 */

void FUN_004179b0(int param_1,char *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint extraout_ECX_03;
  
  iVar1 = FUN_00408f34(param_2,"False");
  if (iVar1 == 0) {
    FUN_00418b00(param_1,8,extraout_ECX);
    return;
  }
  iVar1 = FUN_00408f34(param_2,"True");
  if (iVar1 == 0) {
    FUN_00418b00(param_1,9,extraout_ECX_00);
  }
  else {
    iVar1 = FUN_00408f34(param_2,"Null");
    if (iVar1 == 0) {
      FUN_00418b00(param_1,0,extraout_ECX_01);
    }
    else {
      iVar1 = FUN_00408f34(param_2,"nil");
      if (iVar1 == 0) {
        FUN_00418b00(param_1,0xd,extraout_ECX_02);
      }
      else {
        FUN_00418b00(param_1,7,extraout_ECX_02);
        FUN_00418a20(param_1,param_2,extraout_ECX_03);
      }
    }
  }
  return;
}


