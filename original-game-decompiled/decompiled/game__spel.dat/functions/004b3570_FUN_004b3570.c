
/* ==== FUN_004b3570 @ 004b3570 ==== 
 * signature: undefined4 * __fastcall FUN_004b3570(undefined4 * param_1)
 * body: 004b3570-004b362f
 */

undefined4 * __fastcall FUN_004b3570(undefined4 *param_1)

{
  param_1[4] = 0;
  _strncpy((char *)(param_1 + 6),s_m_chunks_00605a88,0x19);
  _strncpy((char *)((int)param_1 + 0x31),(char *)&PTR_DAT_00605a84,0x19);
  if (param_1[4] != 0) {
    if (param_1[4] == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079((LPVOID)param_1[1]);
    }
    if (param_1[4] != 0) {
      FUN_00599079((LPVOID)param_1[5]);
      param_1[4] = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  *param_1 = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  return param_1;
}


