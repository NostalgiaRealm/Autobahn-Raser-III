
/* ==== FUN_0054817c @ 0054817c ==== 
 * signature: undefined __fastcall FUN_0054817c(undefined2 * param_1)
 * body: 0054817c-0054817f
 */

void __fastcall FUN_0054817c(undefined2 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = *(undefined2 **)(param_1 + 2);
  if (puVar1 != param_1 + 4) {
    if (puVar1 != (undefined2 *)0x0) {
      FUN_005a95cc(puVar1);
      *(undefined4 *)(param_1 + 2) = 0;
    }
    *param_1 = 0;
  }
  param_1[1] = 0;
  return;
}


