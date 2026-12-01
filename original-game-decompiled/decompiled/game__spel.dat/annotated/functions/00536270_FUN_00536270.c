
/* ==== FUN_00536270 @ 00536270 ==== 
 * signature: undefined __fastcall FUN_00536270(undefined4 * param_1)
 * body: 00536270-005362ab
 */

void __fastcall FUN_00536270(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_005cbae8;
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != param_1 + 4) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_005a95cc(puVar1);
      param_1[3] = 0;
    }
    *(undefined2 *)(param_1 + 2) = 0;
  }
  *(undefined2 *)((int)param_1 + 10) = 0;
  FUN_00535d30(param_1);
  return;
}


