
/* ==== TComponent.dyn_fff1 @ 004192b0 ==== 
 * signature: undefined TComponent.dyn_fff1(void)
 * body: 004192b0-004192d5
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

undefined4 TComponent_dyn_fff1(undefined4 param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_2 + 0x38))(param_2,param_1);
  if (cVar1 != '\0') {
    (**(code **)(*param_2 + 0x3c))(param_2,param_1);
    return 1;
  }
  return 0;
}


