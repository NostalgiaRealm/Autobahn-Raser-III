
/* ==== FUN_004bc1d0 @ 004bc1d0 ==== 
 * signature: undefined __stdcall FUN_004bc1d0(void)
 * body: 004bc1d0-004bc2bf
 */

void FUN_004bc1d0(void)

{
  LPVOID pvVar1;
  
  DAT_00795dfc = 0;
  _strncpy(&DAT_00795e04,s_g_planes_00606b6c,0x19);
  _strncpy(&DAT_00795e1d,s_c_plane_00606b64,0x19);
  if (DAT_00795dfc != 0) {
    if (DAT_00795dfc == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      if (DAT_00795df0 != 0) {
        pvVar1 = (LPVOID)(DAT_00795df0 + -4);
        FUN_005a7d05(DAT_00795df0,0x8c,*(int *)(DAT_00795df0 + -4),FUN_004bc4c0);
        FUN_00599079(pvVar1);
      }
    }
    if (DAT_00795dfc != 0) {
      FUN_00599079(DAT_00795e00);
      DAT_00795dfc = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_00795df0 = 0;
  DAT_00795df4 = 0;
  DAT_00795df8 = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  DAT_00795e00 = (LPVOID)0x0;
  DAT_00795dfc = 0;
  FUN_005a7b20(0x4bc2c0);
  return;
}


