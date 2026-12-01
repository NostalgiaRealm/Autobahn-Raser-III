
/* ==== FUN_004be7a0 @ 004be7a0 ==== 
 * signature: undefined __stdcall FUN_004be7a0(void)
 * body: 004be7a0-004be81e
 */

void FUN_004be7a0(void)

{
  LPVOID pvVar1;
  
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
  return;
}


