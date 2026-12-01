
/* ==== FUN_0059ca1d @ 0059ca1d ==== 
 * signature: undefined __fastcall FUN_0059ca1d(undefined4 * param_1)
 * body: 0059ca1d-0059ca3e
 */

void __fastcall FUN_0059ca1d(undefined4 *param_1)

{
  uint uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = FUN_0059ca3f((int *)*param_1);
    if (uVar1 != 0xffffffff) {
      *(undefined1 *)(param_1 + 1) = 0;
      return;
    }
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


