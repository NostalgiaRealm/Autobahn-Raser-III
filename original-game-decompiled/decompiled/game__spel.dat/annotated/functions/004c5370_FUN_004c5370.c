
/* ==== FUN_004c5370 @ 004c5370 ==== 
 * signature: undefined __stdcall FUN_004c5370(void)
 * body: 004c5370-004c5452
 */

void FUN_004c5370(void)

{
  LPVOID pvVar1;
  
  DAT_00795f6c = 0;
  _strncpy(&DAT_00795f74,s_c_texture_006072ac,0x19);
  _strncpy(&DAT_00795f8d,s__d3d_texture_ptr_00607298,0x19);
  if (DAT_00795f6c != 0) {
    if (DAT_00795f6c == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      if (DAT_00795f60 != 0) {
        pvVar1 = (LPVOID)(DAT_00795f60 + -4);
        FUN_005a7d05(DAT_00795f60,0x48,*(int *)(DAT_00795f60 + -4),FUN_004c6910);
        FUN_00599079(pvVar1);
      }
    }
    if (DAT_00795f6c != 0) {
      FUN_00599079(DAT_00795f70);
      DAT_00795f6c = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_00795f60 = 0;
  DAT_00795f64 = 0;
  DAT_00795f68 = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  DAT_00795f70 = (LPVOID)0x0;
  DAT_00795f6c = 0;
  return;
}


