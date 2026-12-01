
/* ==== FUN_00401b70 @ 00401b70 ==== 
 * signature: undefined __register FUN_00401b70(void)
 * body: 00401b70-00401c25
 */

void FUN_00401b70(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0050b438);
  if (DAT_0050b049 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0050b438);
  }
  FUN_00401534(0x50b458);
  FUN_00401534(0x50b468);
  FUN_00401534(0x50b494);
  DAT_0050b490 = LocalAlloc(0,0xff8);
  if (DAT_0050b490 != (HLOCAL)0x0) {
    iVar1 = 3;
    do {
      *(undefined4 *)((int)DAT_0050b490 + iVar1 * 4 + -0xc) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x401);
    DAT_0050b47c = &DAT_0050b478;
    DAT_0050b478 = &DAT_0050b478;
    DAT_0050b484 = &DAT_0050b478;
    DAT_0050b430 = 1;
  }
  *in_FS_OFFSET = uStack_10;
  if (DAT_0050b049 != '\0') {
    uStack_10 = 0x401c25;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0050b438);
  }
  return;
}


