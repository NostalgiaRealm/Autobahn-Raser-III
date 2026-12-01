
/* ==== FUN_004ab4b0 @ 004ab4b0 ==== 
 * signature: undefined __stdcall FUN_004ab4b0(void)
 * body: 004ab4b0-004ab52e
 */

void FUN_004ab4b0(void)

{
  LPVOID pvVar1;
  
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
  return;
}


