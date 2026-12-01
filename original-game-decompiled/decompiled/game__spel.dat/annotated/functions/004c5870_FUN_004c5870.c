
/* ==== FUN_004c5870 @ 004c5870 ==== 
 * signature: undefined __stdcall FUN_004c5870(void)
 * body: 004c5870-004c58eb
 */

void FUN_004c5870(void)

{
  LPVOID pvVar1;
  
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
  return;
}


