
/* ==== FUN_005871c0 @ 005871c0 ==== 
 * signature: undefined __fastcall FUN_005871c0(int param_1)
 * body: 005871c0-005871fc
 */

void __fastcall FUN_005871c0(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  while (piVar2 = piVar1, piVar2 != (int *)0x0) {
    piVar1 = (int *)piVar2[0x1f];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))(1);
    }
  }
  piVar1 = *(int **)(param_1 + 0xc);
  while (piVar2 = piVar1, piVar2 != (int *)0x0) {
    piVar1 = (int *)piVar2[0x1f];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))(1);
    }
  }
  return;
}


