
/* ==== FUN_004bc350 @ 004bc350 ==== 
 * signature: undefined __stdcall FUN_004bc350(void)
 * body: 004bc350-004bc3ce
 */

void FUN_004bc350(void)

{
  LPVOID pvVar1;
  
  if (DAT_00795dfc == 1) {
    FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
    if (DAT_00795df0 != 0) {
      pvVar1 = (LPVOID)(DAT_00795df0 + -4);
      FUN_005a7d05(DAT_00795df0,0x8c,*(int *)(DAT_00795df0 + -4),FUN_004bc4c0);
      FUN_00599079(pvVar1);
    }
  }
  if (DAT_00795dfc != 0) {
    FUN_00599079(DAT_00795e00);
    DAT_00795dfc = 0;
  }
  FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  return;
}


