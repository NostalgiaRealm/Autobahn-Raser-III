
/* ==== FUN_004c5040 @ 004c5040 ==== 
 * signature: undefined __fastcall FUN_004c5040(undefined4 * param_1)
 * body: 004c5040-004c5092
 */

void __fastcall FUN_004c5040(undefined4 *param_1)

{
  if (param_1[3] == 1) {
    FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
    FUN_00599079((LPVOID)*param_1);
  }
  if (param_1[3] != 0) {
    FUN_00599079((LPVOID)param_1[4]);
    param_1[3] = 0;
  }
  FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  return;
}


