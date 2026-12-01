
/* ==== TOleControl.dyn_b02b @ 004d5b18 ==== 
 * signature: undefined __register TOleControl.dyn_b02b(int * param_1, int param_2)
 * body: 004d5b18-004d5b71
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TOleControl_dyn_b02b(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar1 = FUN_00445828(param_1);
  uVar2 = FUN_00403398(piVar1,(int)&PTR_TWinControl_vmt_000_00443ebc);
  piVar3 = (int *)0x0;
  if ((char)uVar2 != '\0') {
    piVar3 = piVar1;
  }
  if ((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x20f) == '\x01')) {
    (**(code **)(*(int *)param_1[0x85] + 0x1c))();
    if (*(int *)(param_2 + 4) == 0) {
      FUN_004d63b8();
    }
  }
  return;
}


