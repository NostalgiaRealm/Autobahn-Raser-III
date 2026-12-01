
/* ==== FUN_004d7b00 @ 004d7b00 ==== 
 * signature: undefined __stdcall FUN_004d7b00(void)
 * body: 004d7b00-004d7bc7
 */

void FUN_004d7b00(void)

{
  DAT_00796644 = 0;
  _strncpy(&DAT_0079664c,s_light_ptr_0060931c,0x19);
  _strncpy(&DAT_00796665,s_light_t_00609314,0x19);
  if (DAT_00796644 != 0) {
    if (DAT_00796644 == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079(DAT_00796638);
    }
    if (DAT_00796644 != 0) {
      FUN_00599079(DAT_00796648);
      DAT_00796644 = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_00796638 = (LPVOID)0x0;
  DAT_0079663c = 0;
  DAT_00796640 = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  DAT_00796648 = (LPVOID)0x0;
  DAT_00796644 = 0;
  return;
}


