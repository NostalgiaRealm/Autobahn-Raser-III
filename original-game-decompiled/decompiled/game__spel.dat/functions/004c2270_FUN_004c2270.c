
/* ==== FUN_004c2270 @ 004c2270 ==== 
 * signature: undefined __stdcall FUN_004c2270(void)
 * body: 004c2270-004c2337
 */

void FUN_004c2270(void)

{
  DAT_00795f24 = 0;
  _strncpy(&DAT_00795f2c,s_anims3d_ptr_00606e94,0x19);
  _strncpy(&DAT_00795f45,s_anim3d_t_00606e88,0x19);
  if (DAT_00795f24 != 0) {
    if (DAT_00795f24 == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079(DAT_00795f18);
    }
    if (DAT_00795f24 != 0) {
      FUN_00599079(DAT_00795f28);
      DAT_00795f24 = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_00795f18 = (LPVOID)0x0;
  DAT_00795f1c = 0;
  DAT_00795f20 = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  DAT_00795f28 = (LPVOID)0x0;
  DAT_00795f24 = 0;
  return;
}


