
/* ==== FUN_004eb8d4 @ 004eb8d4 ==== 
 * signature: undefined __stdcall FUN_004eb8d4(void)
 * body: 004eb8d4-004eb990
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004eb8d4(void)

{
  MMRESULT MVar1;
  
  if (DAT_007a5fe4 != 0) {
    _DAT_007a5f50 = 0x34;
    _DAT_007a5f54 = 0x83;
    MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_007a5f50);
    if (MVar1 == 0) {
      FUN_004eb7f0(1,DAT_007a5f58,DAT_007a5f5c,(byte)DAT_007a5f70);
    }
    else {
      FUN_004eb7a0(1);
    }
  }
  if (DAT_007a6040 != 0) {
    _DAT_007a5f50 = 0x34;
    _DAT_007a5f54 = 0x83;
    MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_007a5f50);
    if (MVar1 != 0) {
      FUN_004eb7a0(2);
      return;
    }
    FUN_004eb7f0(2,DAT_007a5f58,DAT_007a5f5c,(byte)DAT_007a5f70);
  }
  return;
}


