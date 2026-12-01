
/* ==== FUN_004b7b50 @ 004b7b50 ==== 
 * signature: undefined __stdcall FUN_004b7b50(void)
 * body: 004b7b50-004b7bce
 */

void FUN_004b7b50(void)

{
  LPVOID pvVar1;
  
  if (DAT_0077490c == 1) {
    FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
    if (DAT_00774900 != 0) {
      pvVar1 = (LPVOID)(DAT_00774900 + -4);
      FUN_005a7d05(DAT_00774900,0x178,*(int *)(DAT_00774900 + -4),FUN_004b8180);
      FUN_00599079(pvVar1);
    }
  }
  if (DAT_0077490c != 0) {
    FUN_00599079(DAT_00774910);
    DAT_0077490c = 0;
  }
  FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  return;
}


