
/* ==== TPageControl.dyn_ffc2 @ 0049cde0 ==== 
 * signature: undefined TPageControl.dyn_ffc2(void)
 * body: 0049cde0-0049ce22
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TPageControl_dyn_ffc2
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 *param_5)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *param_5;
  uStack_c = param_5[1];
  uStack_8 = param_3;
  iVar1 = FUN_0049cd6c(param_1,param_2);
  *(bool *)param_4 = iVar1 == 0;
  TWinControl_dyn_ffc2(param_1,param_2,uStack_8,param_4,&uStack_10);
  return;
}


