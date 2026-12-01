
/* ==== FUN_004ccca0 @ 004ccca0 ==== 
 * signature: undefined __stdcall FUN_004ccca0(void)
 * body: 004ccca0-004ccd85
 */

void FUN_004ccca0(void)

{
  LPVOID pvVar1;
  
  DAT_00796384 = 0;
  _strncpy(&DAT_0079638c,s_c_mesh_006080f4,0x19);
  _strncpy(&DAT_007963a5,s__d3d_mesh_ptr_006080e4,0x19);
  if (DAT_00796384 != 0) {
    if (DAT_00796384 == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      if (DAT_00796378 != 0) {
        pvVar1 = (LPVOID)(DAT_00796378 + -4);
        FUN_005a7d05(DAT_00796378,0xac,*(int *)(DAT_00796378 + -4),FUN_004ced20);
        FUN_00599079(pvVar1);
      }
    }
    if (DAT_00796384 != 0) {
      FUN_00599079(DAT_00796388);
      DAT_00796384 = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_00796378 = 0;
  DAT_0079637c = 0;
  DAT_00796380 = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  DAT_00796388 = (LPVOID)0x0;
  DAT_00796384 = 0;
  return;
}


