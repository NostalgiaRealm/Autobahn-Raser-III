
/* ==== FUN_00546c90 @ 00546c90 ==== 
 * signature: undefined __fastcall FUN_00546c90(undefined4 * param_1)
 * body: 00546c90-00546ce4
 */

void __fastcall FUN_00546c90(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[4] = 0;
  param_1[10] = 0;
  *param_1 = 1;
  param_1[0xb] = 0x3ff00000;
  param_1[8] = 1;
  return;
}


