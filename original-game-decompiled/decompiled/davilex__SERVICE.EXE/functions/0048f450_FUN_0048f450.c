
/* ==== FUN_0048f450 @ 0048f450 ==== 
 * signature: undefined FUN_0048f450(void)
 * body: 0048f450-0048f49d
 */

undefined4 FUN_0048f450(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_00403e14("OAC_ValidateControls:  Parameter kan niet nil zijn");
  }
  iVar1 = FUN_00445850(param_1);
  FUN_0048f650(*(undefined4 *)(iVar1 + 0x200));
  uVar2 = FUN_0048f04c(param_1,param_2);
  return uVar2;
}


