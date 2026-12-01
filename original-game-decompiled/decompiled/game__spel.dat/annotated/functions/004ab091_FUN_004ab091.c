
/* ==== FUN_004ab091 @ 004ab091 ==== 
 * signature: undefined __stdcall FUN_004ab091(void)
 * body: 004ab091-004ab09f
 */

void FUN_004ab091(void)

{
  LPVOID pvVar1;
  
  DAT_00770c0c = 0;
  _strncpy(&DAT_00770c14,s_main_objects_00604f50,0x19);
  _strncpy(&DAT_00770c2d,s_c_obj_main_00604f44,0x19);
  if (DAT_00770c0c != 0) {
    if (DAT_00770c0c == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      if (DAT_00770c00 != 0) {
        pvVar1 = (LPVOID)(DAT_00770c00 + -4);
        FUN_005a7d05(DAT_00770c00,0xf0,*(int *)(DAT_00770c00 + -4),FUN_004ab970);
        FUN_00599079(pvVar1);
      }
    }
    if (DAT_00770c0c != 0) {
      FUN_00599079(DAT_00770c10);
      DAT_00770c0c = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_00770c00 = 0;
  DAT_00770c04 = 0;
  DAT_00770c08 = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  DAT_00770c10 = (LPVOID)0x0;
  DAT_00770c0c = 0;
  FUN_005a7b20(0x4ab190);
  return;
}


