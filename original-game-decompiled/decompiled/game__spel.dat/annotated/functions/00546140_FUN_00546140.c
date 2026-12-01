
/* ==== FUN_00546140 @ 00546140 ==== 
 * signature: undefined __fastcall FUN_00546140(undefined4 * param_1)
 * body: 00546140-0054616f
 */

void __fastcall FUN_00546140(undefined4 *param_1)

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


