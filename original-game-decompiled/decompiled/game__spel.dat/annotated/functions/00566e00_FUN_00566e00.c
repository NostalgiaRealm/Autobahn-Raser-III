
/* ==== FUN_00566e00 @ 00566e00 ==== 
 * signature: undefined __fastcall FUN_00566e00(undefined4 * param_1)
 * body: 00566e00-00566e2f
 */

void __fastcall FUN_00566e00(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != param_1 + 3) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_005a95cc(puVar1);
      param_1[2] = 0;
    }
    *param_1 = 0;
  }
  param_1[1] = 0;
  return;
}


