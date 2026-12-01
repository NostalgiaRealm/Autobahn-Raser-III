
/* ==== FUN_004c2990 @ 004c2990 ==== 
 * signature: undefined __fastcall FUN_004c2990(int * param_1)
 * body: 004c2990-004c2ac4
 */

void __fastcall FUN_004c2990(int *param_1)

{
  FUN_004d9360((byte *)s_Exit_animsys_00606eec);
  if (*param_1 != 0) {
    FUN_004c3ff0((int)param_1);
    if (param_1[9] == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079((LPVOID)param_1[6]);
    }
    if (param_1[9] != 0) {
      FUN_00599079((LPVOID)param_1[10]);
      param_1[9] = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
    if (*(int *)((int)param_1 + 0x6a) == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079(*(LPVOID *)((int)param_1 + 0x5e));
    }
    if (*(int *)((int)param_1 + 0x6a) != 0) {
      FUN_00599079(*(LPVOID *)((int)param_1 + 0x6e));
      *(undefined4 *)((int)param_1 + 0x6a) = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
    if (param_1[0x2c] == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079((LPVOID)param_1[0x29]);
    }
    if (param_1[0x2c] != 0) {
      FUN_00599079((LPVOID)param_1[0x2d]);
      param_1[0x2c] = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  *param_1 = 0;
  return;
}


