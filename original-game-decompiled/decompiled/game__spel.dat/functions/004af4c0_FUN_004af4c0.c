
/* ==== FUN_004af4c0 @ 004af4c0 ==== 
 * signature: undefined __stdcall FUN_004af4c0(void)
 * body: 004af4c0-004af53b
 */

void FUN_004af4c0(void)

{
  LPVOID pvVar1;
  
  if (DAT_00770c74 == 1) {
    FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
    if (DAT_00770c68 != 0) {
      pvVar1 = (LPVOID)(DAT_00770c68 + -4);
      FUN_005a7d05(DAT_00770c68,0x50,*(int *)(DAT_00770c68 + -4),FUN_004afdf0);
      FUN_00599079(pvVar1);
    }
  }
  if (DAT_00770c74 != 0) {
    FUN_00599079(DAT_00770c78);
    DAT_00770c74 = 0;
  }
  FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  return;
}


