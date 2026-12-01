
/* ==== TOleControl.dyn_b02a @ 004d5e88 ==== 
 * signature: undefined TOleControl.dyn_b02a(void)
 * body: 004d5e88-004d5ecc
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TOleControl_dyn_b02a(int *param_1)

{
  int *piVar1;
  
  piVar1 = FUN_00445828(param_1);
  if ((piVar1 == (int *)0x0) || (param_1 == (int *)piVar1[0x97])) {
    if (param_1[0x84] != 0) {
      (**(code **)(*(int *)param_1[0x84] + 0x18))();
    }
    if ((piVar1 != (int *)0x0) && (param_1 == (int *)piVar1[0x80])) {
      FUN_004d6280();
    }
  }
  return;
}


