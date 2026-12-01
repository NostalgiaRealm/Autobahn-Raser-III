
/* ==== FUN_005a277a @ 005a277a ==== 
 * signature: undefined __fastcall FUN_005a277a(undefined4 * param_1)
 * body: 005a277a-005a279c
 */

void __fastcall FUN_005a277a(undefined4 *param_1)

{
  short sVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    sVar1 = FUN_005a279d((int *)*param_1);
    if (sVar1 != -1) {
      *(undefined1 *)(param_1 + 1) = 0;
      return;
    }
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


