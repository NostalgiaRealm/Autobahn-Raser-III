
/* ==== FUN_004be6a0 @ 004be6a0 ==== 
 * signature: undefined __stdcall FUN_004be6a0(void)
 * body: 004be6a0-004be785
 */

void FUN_004be6a0(void)

{
  LPVOID pvVar1;
  
  DAT_00795e8c = 0;
  _strncpy(&DAT_00795e94,s__d3d_objects_00606c00,0x19);
  _strncpy(&DAT_00795ead,s_c_3dobject_00606bf4,0x19);
  if (DAT_00795e8c != 0) {
    if (DAT_00795e8c == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      if (DAT_00795e80 != 0) {
        pvVar1 = (LPVOID)(DAT_00795e80 + -4);
        FUN_005a7d05(DAT_00795e80,0xa9,*(int *)(DAT_00795e80 + -4),FUN_004c0ee0);
        FUN_00599079(pvVar1);
      }
    }
    if (DAT_00795e8c != 0) {
      FUN_00599079(DAT_00795e90);
      DAT_00795e8c = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_00795e80 = 0;
  DAT_00795e84 = 0;
  DAT_00795e88 = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  DAT_00795e90 = (LPVOID)0x0;
  DAT_00795e8c = 0;
  return;
}


