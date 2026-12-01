
/* ==== FUN_00532fe0 @ 00532fe0 ==== 
 * signature: undefined __fastcall FUN_00532fe0(undefined4 * param_1)
 * body: 00532fe0-0053301a
 */

void __fastcall FUN_00532fe0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_005cb890;
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != param_1 + 3) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_005a95cc(puVar1);
      param_1[2] = 0;
    }
    *(undefined2 *)(param_1 + 1) = 0;
  }
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = &PTR_FUN_005cb798;
  return;
}


