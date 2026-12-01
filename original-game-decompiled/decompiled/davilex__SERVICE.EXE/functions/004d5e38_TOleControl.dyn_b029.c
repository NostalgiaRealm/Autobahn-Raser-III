
/* ==== TOleControl.dyn_b029 @ 004d5e38 ==== 
 * signature: undefined TOleControl.dyn_b029(void)
 * body: 004d5e38-004d5e85
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TOleControl_dyn_b029(int *param_1)

{
  int *piVar1;
  undefined4 auStack_14 [4];
  
  piVar1 = FUN_00445828(param_1);
  if ((piVar1 == (int *)0x0) || (param_1 != (int *)piVar1[0x97])) {
    FUN_00430ecc((int)param_1,auStack_14);
    FUN_004370a8((int)param_1);
    (**(code **)(*(int *)param_1[0x7f] + 0x2c))();
  }
  return;
}


