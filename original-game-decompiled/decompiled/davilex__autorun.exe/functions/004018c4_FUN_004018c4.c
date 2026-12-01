
/* ==== FUN_004018c4 @ 004018c4 ==== 
 * signature: undefined __register FUN_004018c4(void)
 * body: 004018c4-00401979
 */

void FUN_004018c4(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  if (DAT_00411041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  FUN_00401288(0x411450);
  FUN_00401288(0x411460);
  FUN_00401288(0x41148c);
  DAT_00411488 = LocalAlloc(0,0xff8);
  if (DAT_00411488 != (HLOCAL)0x0) {
    iVar1 = 3;
    do {
      *(undefined4 *)((int)DAT_00411488 + iVar1 * 4 + -0xc) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x401);
    DAT_00411474 = &DAT_00411470;
    DAT_00411470 = &DAT_00411470;
    DAT_0041147c = &DAT_00411470;
    DAT_00411428 = 1;
  }
  *in_FS_OFFSET = uStack_10;
  if (DAT_00411041 != '\0') {
    uStack_10 = 0x401979;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  return;
}


