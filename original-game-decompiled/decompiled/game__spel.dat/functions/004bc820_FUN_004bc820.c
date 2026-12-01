
/* ==== FUN_004bc820 @ 004bc820 ==== 
 * signature: undefined __stdcall FUN_004bc820(void)
 * body: 004bc820-004bc90c
 */

void FUN_004bc820(void)

{
  LPVOID pvVar1;
  
  DAT_00795e44 = 0;
  _strncpy(&DAT_00795e4c,s_g_rails_00606b80,0x19);
  _strncpy(&DAT_00795e65,s_c_rail_00606b78,0x19);
  if (DAT_00795e44 != 0) {
    if (DAT_00795e44 == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      if (DAT_00795e38 != 0) {
        pvVar1 = (LPVOID)(DAT_00795e38 + -4);
        FUN_005a7d05(DAT_00795e38,0x60,*(int *)(DAT_00795e38 + -4),FUN_004bcdc0);
        FUN_00599079(pvVar1);
      }
    }
    if (DAT_00795e44 != 0) {
      FUN_00599079(DAT_00795e48);
      DAT_00795e44 = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_00795e38 = 0;
  DAT_00795e3c = 0;
  DAT_00795e40 = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  DAT_00795e48 = (LPVOID)0x0;
  DAT_00795e44 = 0;
  FUN_005a7b20(0x4bc910);
  return;
}


