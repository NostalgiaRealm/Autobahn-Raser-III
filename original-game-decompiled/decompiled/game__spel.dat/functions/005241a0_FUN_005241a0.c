
/* ==== FUN_005241a0 @ 005241a0 ==== 
 * signature: undefined __fastcall FUN_005241a0(int param_1)
 * body: 005241a0-005241d8
 */

void __fastcall FUN_005241a0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xa4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xa8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  return;
}


