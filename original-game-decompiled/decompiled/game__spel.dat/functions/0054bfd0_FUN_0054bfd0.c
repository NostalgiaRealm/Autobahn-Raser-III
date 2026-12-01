
/* ==== FUN_0054bfd0 @ 0054bfd0 ==== 
 * signature: undefined __fastcall FUN_0054bfd0(int * param_1)
 * body: 0054bfd0-0054c01a
 */

void __fastcall FUN_0054bfd0(int *param_1)

{
  int *piVar1;
  
  *param_1 = (int)&PTR_FUN_005cbf00;
  piVar1 = (int *)param_1[0x25];
  if (piVar1 != param_1 + 0x26) {
    if (piVar1 != (int *)0x0) {
      FUN_005a95cc(piVar1);
      param_1[0x25] = 0;
    }
    *(undefined2 *)(param_1 + 0x24) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x92) = 0;
  FUN_00533170(param_1);
  return;
}


