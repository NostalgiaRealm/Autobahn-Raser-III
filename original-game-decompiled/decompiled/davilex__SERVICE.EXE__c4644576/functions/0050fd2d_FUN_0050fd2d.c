
/* ==== FUN_0050fd2d @ 0050fd2d ==== 
 * signature: undefined FUN_0050fd2d(void)
 * body: 0050fd2d-0050fd34;0050fde4-0050fe3d
 */

void FUN_0050fd2d(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_00474b98(param_3);
  FUN_0050fe40(param_1 + -0xc,param_2,param_3);
  uVar1 = FUN_00403334(param_2,(int)&PTR_TAppObj_vmt_000_004e1dc8);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_0040334c(param_2,(int)&PTR_TAppObj_vmt_000_004e1dc8);
    FUN_00510110(param_1 + -0xc,iVar2,param_3);
  }
  return;
}


