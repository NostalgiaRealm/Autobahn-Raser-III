
/* ==== FUN_004b7a60 @ 004b7a60 ==== 
 * signature: undefined __stdcall FUN_004b7a60(void)
 * body: 004b7a60-004b7b4f
 */

void FUN_004b7a60(void)

{
  LPVOID pvVar1;
  
  DAT_0077490c = 0;
  _strncpy(&DAT_00774914,s_cameras_00605d50,0x19);
  _strncpy(&DAT_0077492d,s_c_camera_00605d44,0x19);
  if (DAT_0077490c != 0) {
    if (DAT_0077490c == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      if (DAT_00774900 != 0) {
        pvVar1 = (LPVOID)(DAT_00774900 + -4);
        FUN_005a7d05(DAT_00774900,0x178,*(int *)(DAT_00774900 + -4),FUN_004b8180);
        FUN_00599079(pvVar1);
      }
    }
    if (DAT_0077490c != 0) {
      FUN_00599079(DAT_00774910);
      DAT_0077490c = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_00774900 = 0;
  DAT_00774904 = 0;
  DAT_00774908 = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  DAT_00774910 = (LPVOID)0x0;
  DAT_0077490c = 0;
  FUN_005a7b20(0x4b7b50);
  return;
}


