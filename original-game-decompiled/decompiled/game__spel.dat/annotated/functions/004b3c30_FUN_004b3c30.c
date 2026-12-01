
/* ==== FUN_004b3c30 @ 004b3c30 ==== 
 * signature: undefined __fastcall FUN_004b3c30(int * param_1)
 * body: 004b3c30-004b3cee
 */

void __fastcall FUN_004b3c30(int *param_1)

{
  if (*param_1 == 1) {
    FUN_00599079((LPVOID)param_1[0x17]);
    FUN_00599079((LPVOID)param_1[0x23]);
    FUN_00599079((LPVOID)param_1[0x1f]);
    FUN_00599079((LPVOID)param_1[0x1b]);
    FUN_00599079((LPVOID)param_1[0x18]);
    FUN_00599079((LPVOID)param_1[0x24]);
    FUN_00599079((LPVOID)param_1[0x1c]);
    FUN_00599079((LPVOID)param_1[0x20]);
    param_1[0x25] = 0;
    param_1[0x21] = 0;
    param_1[0x19] = 0;
    param_1[0x1d] = 0;
    *param_1 = 0;
  }
  if (param_1[4] == 1) {
    FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
    FUN_00599079((LPVOID)param_1[1]);
  }
  if (param_1[4] != 0) {
    FUN_00599079((LPVOID)param_1[5]);
    param_1[4] = 0;
  }
  FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  return;
}


