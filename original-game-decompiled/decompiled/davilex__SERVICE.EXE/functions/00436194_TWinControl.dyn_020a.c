
/* ==== TWinControl.dyn_020a @ 00436194 ==== 
 * signature: undefined __register TWinControl.dyn_020a(int * param_1, int param_2)
 * body: 00436194-004361c6
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_020a(int *param_1,int param_2)

{
  byte bVar1;
  undefined4 extraout_ECX;
  
  bVar1 = FUN_004456ac(CONCAT22((short)((uint)param_1 >> 0x10),*(undefined2 *)(param_2 + 4)));
  *(byte *)(param_2 + 4) = bVar1;
  FUN_004033fc(param_1,param_2,extraout_ECX);
  if (*(int *)(param_2 + 0xc) == 0) {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  return;
}


