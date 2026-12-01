
/* ==== FUN_004d75e0 @ 004d75e0 ==== 
 * signature: undefined __stdcall FUN_004d75e0(void)
 * body: 004d75e0-004d76a7
 */

void FUN_004d75e0(void)

{
  DAT_007965fc = 0;
  _strncpy(&DAT_00796604,s_vertex_ptr_006092c4,0x19);
  _strncpy(&DAT_0079661d,s_vertex_t_006092b8,0x19);
  if (DAT_007965fc != 0) {
    if (DAT_007965fc == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079(DAT_007965f0);
    }
    if (DAT_007965fc != 0) {
      FUN_00599079(DAT_00796600);
      DAT_007965fc = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_007965f0 = (LPVOID)0x0;
  DAT_007965f4 = 0;
  DAT_007965f8 = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  DAT_00796600 = (LPVOID)0x0;
  DAT_007965fc = 0;
  return;
}


