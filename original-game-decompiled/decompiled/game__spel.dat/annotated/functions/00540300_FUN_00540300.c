
/* ==== FUN_00540300 @ 00540300 ==== 
 * signature: undefined __fastcall FUN_00540300(undefined2 * param_1)
 * body: 00540300-0054032d
 */

void __fastcall FUN_00540300(undefined2 *param_1)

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


