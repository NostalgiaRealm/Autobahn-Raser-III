
/* ==== FUN_004c1e40 @ 004c1e40 ==== 
 * signature: undefined __stdcall FUN_004c1e40(void)
 * body: 004c1e40-004c1f07
 */

void FUN_004c1e40(void)

{
  DAT_00795edc = 0;
  _strncpy(&DAT_00795ee4,s_frame3d_ptr_00606e4c,0x19);
  _strncpy(&DAT_00795efd,s_frame3d_t_00606e40,0x19);
  if (DAT_00795edc != 0) {
    if (DAT_00795edc == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079(DAT_00795ed0);
    }
    if (DAT_00795edc != 0) {
      FUN_00599079(DAT_00795ee0);
      DAT_00795edc = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_00795ed0 = (LPVOID)0x0;
  DAT_00795ed4 = 0;
  DAT_00795ed8 = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  DAT_00795ee0 = (LPVOID)0x0;
  DAT_00795edc = 0;
  return;
}


