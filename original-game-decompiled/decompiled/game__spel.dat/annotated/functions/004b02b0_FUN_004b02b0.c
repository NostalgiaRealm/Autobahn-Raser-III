
/* ==== FUN_004b02b0 @ 004b02b0 ==== 
 * signature: undefined __stdcall FUN_004b02b0(void)
 * body: 004b02b0-004b032e
 */

void FUN_004b02b0(void)

{
  LPVOID pvVar1;
  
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
  return;
}


