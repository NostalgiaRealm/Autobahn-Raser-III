
/* ==== FUN_004b9a30 @ 004b9a30 ==== 
 * signature: undefined __fastcall FUN_004b9a30(undefined4 * param_1)
 * body: 004b9a30-004b9aaa
 */

void __fastcall FUN_004b9a30(undefined4 *param_1)

{
  if (param_1[3] != 0) {
    if (param_1[3] == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079((LPVOID)*param_1);
    }
    if (param_1[3] != 0) {
      FUN_00599079((LPVOID)param_1[4]);
      param_1[3] = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  param_1[4] = 0;
  param_1[3] = 0;
  return;
}


