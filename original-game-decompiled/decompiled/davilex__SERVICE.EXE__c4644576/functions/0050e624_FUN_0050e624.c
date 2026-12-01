
/* ==== FUN_0050e624 @ 0050e624 ==== 
 * signature: undefined FUN_0050e624(void)
 * body: 0050e624-0050e665
 */

void FUN_0050e624(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  
  iVar1 = FUN_0050ae88((int)param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_00502b60((int *)&DAT_005023cc,'\x01',extraout_ECX);
    FUN_00403954(uVar2);
  }
  else {
    iVar1 = FUN_0050ae88((int)param_1);
    FUN_00505368(iVar1,param_2,param_3);
  }
  (**(code **)(*param_1 + 0x38))();
  return;
}


