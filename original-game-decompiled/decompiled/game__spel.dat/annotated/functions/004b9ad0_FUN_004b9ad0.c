
/* ==== FUN_004b9ad0 @ 004b9ad0 ==== 
 * signature: undefined __stdcall FUN_004b9ad0(void)
 * body: 004b9ad0-004b9ba1
 */

void FUN_004b9ad0(void)

{
  DAT_007749e4 = 0;
  _strncpy(&DAT_007749ec,s_c_damage__006066f0,0x19);
  _strncpy(&DAT_00774a05,s_g_damages_006066e4,0x19);
  if (DAT_007749e4 != 0) {
    if (DAT_007749e4 == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079(DAT_007749d8);
    }
    if (DAT_007749e4 != 0) {
      FUN_00599079(DAT_007749e8);
      DAT_007749e4 = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_007749d8 = (LPVOID)0x0;
  DAT_007749dc = 0;
  DAT_007749e0 = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  DAT_007749e8 = (LPVOID)0x0;
  DAT_007749e4 = 0;
  FUN_005a7b20(0x4b9bb0);
  return;
}


