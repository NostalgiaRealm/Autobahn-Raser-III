
/* ==== TOleControl.dyn_0014 @ 004d5a88 ==== 
 * signature: undefined TOleControl.dyn_0014(void)
 * body: 004d5a88-004d5aa5
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TOleControl_dyn_0014(int *param_1,int param_2)

{
  if ((*(byte *)((int)param_1 + 0x221) & 4) == 0) {
    (**(code **)(*param_1 + -0x10))();
    return;
  }
  TWinControl_dyn_0014(param_1,param_2);
  return;
}


