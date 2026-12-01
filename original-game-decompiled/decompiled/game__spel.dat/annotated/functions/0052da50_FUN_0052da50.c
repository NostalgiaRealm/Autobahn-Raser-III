
/* ==== FUN_0052da50 @ 0052da50 ==== 
 * signature: undefined __fastcall FUN_0052da50(undefined2 * param_1)
 * body: 0052da50-0052da7d
 */

void __fastcall FUN_0052da50(undefined2 *param_1)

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


