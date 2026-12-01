
/* ==== FUN_004d44b0 @ 004d44b0 ==== 
 * signature: undefined __stdcall FUN_004d44b0(void)
 * body: 004d44b0-004d4577
 */

void FUN_004d44b0(void)

{
  DAT_0079654c = 0;
  _strncpy(&DAT_00796554,s_draw_order_00608d18,0x19);
  _strncpy(&DAT_0079656d,s_draw_info_t_00608d0c,0x19);
  if (DAT_0079654c != 0) {
    if (DAT_0079654c == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079(DAT_00796540);
    }
    if (DAT_0079654c != 0) {
      FUN_00599079(DAT_00796550);
      DAT_0079654c = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_00796540 = (LPVOID)0x0;
  DAT_00796544 = 0;
  DAT_00796548 = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  DAT_00796550 = (LPVOID)0x0;
  DAT_0079654c = 0;
  return;
}


