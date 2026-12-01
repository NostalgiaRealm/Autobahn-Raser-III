
/* ==== FUN_00549920 @ 00549920 ==== 
 * signature: undefined __fastcall FUN_00549920(undefined4 * param_1)
 * body: 00549920-0054995b
 */

void __fastcall FUN_00549920(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_005cbe10;
  puVar1 = (undefined4 *)param_1[4];
  if (puVar1 != param_1 + 5) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_005a95cc(puVar1);
      param_1[4] = 0;
    }
    *(undefined2 *)(param_1 + 3) = 0;
  }
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  FUN_005497b0(param_1);
  return;
}


