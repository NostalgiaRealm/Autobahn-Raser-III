
/* ==== FUN_00534e00 @ 00534e00 ==== 
 * signature: undefined __fastcall FUN_00534e00(undefined2 * param_1)
 * body: 00534e00-00534e2d
 */

void __fastcall FUN_00534e00(undefined2 *param_1)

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


