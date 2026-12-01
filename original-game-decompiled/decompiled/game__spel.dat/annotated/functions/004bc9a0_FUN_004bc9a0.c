
/* ==== FUN_004bc9a0 @ 004bc9a0 ==== 
 * signature: undefined __stdcall FUN_004bc9a0(void)
 * body: 004bc9a0-004bca1b
 */

void FUN_004bc9a0(void)

{
  LPVOID pvVar1;
  
  if (DAT_00795e44 == 1) {
    FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
    if (DAT_00795e38 != 0) {
      pvVar1 = (LPVOID)(DAT_00795e38 + -4);
      FUN_005a7d05(DAT_00795e38,0x60,*(int *)(DAT_00795e38 + -4),FUN_004bcdc0);
      FUN_00599079(pvVar1);
    }
  }
  if (DAT_00795e44 != 0) {
    FUN_00599079(DAT_00795e48);
    DAT_00795e44 = 0;
  }
  FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  return;
}


