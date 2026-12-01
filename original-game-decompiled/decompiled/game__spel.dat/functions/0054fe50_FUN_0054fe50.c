
/* ==== FUN_0054fe50 @ 0054fe50 ==== 
 * signature: undefined __fastcall FUN_0054fe50(undefined4 * param_1)
 * body: 0054fe50-0054fe76
 */

void __fastcall FUN_0054fe50(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 2) = 2;
  param_1[3] = param_1 + 4;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *param_1 = &PTR_FUN_005cc010;
  param_1[1] = param_1[1] & 0xfffffffd | 1;
  return;
}


