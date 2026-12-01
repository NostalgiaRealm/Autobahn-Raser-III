
/* ==== TPageControl.dyn_ffb7 @ 0049ca4c ==== 
 * signature: undefined __register TPageControl.dyn_ffb7(int * param_1)
 * body: 0049ca4c-0049ca83
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TPageControl_dyn_ffb7(int *param_1)

{
  int *piVar1;
  
  FUN_0049d054(param_1);
  if ((*(byte *)(param_1 + 8) & 0x10) != 0) {
    piVar1 = FUN_00445828(param_1);
    if ((piVar1 != (int *)0x0) && (piVar1[0x8c] != 0)) {
      (**(code **)(*(int *)piVar1[0x8c] + 0xc))();
    }
  }
  TCustomTabControl_dyn_ffb7((int)param_1);
  return;
}


