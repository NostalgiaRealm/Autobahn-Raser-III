
/* ==== FUN_004c8260 @ 004c8260 ==== 
 * signature: undefined __stdcall FUN_004c8260(void)
 * body: 004c8260-004c8327
 */

void FUN_004c8260(void)

{
  DAT_00795fcc = 0;
  _strncpy(&DAT_00795fd4,s_material_ptr_00607824,0x19);
  _strncpy(&DAT_00795fed,s_material_t_00607818,0x19);
  if (DAT_00795fcc != 0) {
    if (DAT_00795fcc == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079(DAT_00795fc0);
    }
    if (DAT_00795fcc != 0) {
      FUN_00599079(DAT_00795fd0);
      DAT_00795fcc = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_00795fc0 = (LPVOID)0x0;
  DAT_00795fc4 = 0;
  DAT_00795fc8 = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  DAT_00795fd0 = (LPVOID)0x0;
  DAT_00795fcc = 0;
  return;
}


