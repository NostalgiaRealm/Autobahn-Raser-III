
/* ==== FUN_004b01c0 @ 004b01c0 ==== 
 * signature: undefined __stdcall FUN_004b01c0(void)
 * body: 004b01c0-004b02af
 */

void FUN_004b01c0(void)

{
  LPVOID pvVar1;
  
  DAT_00770cbc = 0;
  _strncpy(&DAT_00770cc4,s_g_chunks_00605850,0x19);
  _strncpy(&DAT_00770cdd,s_c_chunk_00605848,0x19);
  if (DAT_00770cbc != 0) {
    if (DAT_00770cbc == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      if (DAT_00770cb0 != 0) {
        pvVar1 = (LPVOID)(DAT_00770cb0 + -4);
        FUN_005a7d05(DAT_00770cb0,0x994,*(int *)(DAT_00770cb0 + -4),FUN_004b0510);
        FUN_00599079(pvVar1);
      }
    }
    if (DAT_00770cbc != 0) {
      FUN_00599079(DAT_00770cc0);
      DAT_00770cbc = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_00770cb0 = 0;
  DAT_00770cb4 = 0;
  DAT_00770cb8 = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  DAT_00770cc0 = (LPVOID)0x0;
  DAT_00770cbc = 0;
  FUN_005a7b20(0x4b02b0);
  return;
}


