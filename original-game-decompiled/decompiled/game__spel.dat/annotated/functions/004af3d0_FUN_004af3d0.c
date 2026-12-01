
/* ==== FUN_004af3d0 @ 004af3d0 ==== 
 * signature: undefined __stdcall FUN_004af3d0(void)
 * body: 004af3d0-004af4bc
 */

void FUN_004af3d0(void)

{
  LPVOID pvVar1;
  
  DAT_00770c74 = 0;
  _strncpy(&DAT_00770c7c,s_g_driver_map_0060558c,0x19);
  _strncpy(&DAT_00770c95,s_c_waypoint_00605580,0x19);
  if (DAT_00770c74 != 0) {
    if (DAT_00770c74 == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      if (DAT_00770c68 != 0) {
        pvVar1 = (LPVOID)(DAT_00770c68 + -4);
        FUN_005a7d05(DAT_00770c68,0x50,*(int *)(DAT_00770c68 + -4),FUN_004afdf0);
        FUN_00599079(pvVar1);
      }
    }
    if (DAT_00770c74 != 0) {
      FUN_00599079(DAT_00770c78);
      DAT_00770c74 = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_00770c68 = 0;
  DAT_00770c6c = 0;
  DAT_00770c70 = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  DAT_00770c78 = (LPVOID)0x0;
  DAT_00770c74 = 0;
  FUN_005a7b20(0x4af4c0);
  return;
}


