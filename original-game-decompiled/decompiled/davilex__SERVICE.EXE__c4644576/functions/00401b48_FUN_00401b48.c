
/* ==== FUN_00401b48 @ 00401b48 ==== 
 * signature: undefined __register FUN_00401b48(void)
 * body: 00401b48-00401bfd
 */

void FUN_00401b48(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00525438);
  if (DAT_00525049 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00525438);
  }
  FUN_0040150c(0x525458);
  FUN_0040150c(0x525468);
  FUN_0040150c(0x525494);
  DAT_00525490 = LocalAlloc(0,0xff8);
  if (DAT_00525490 != (HLOCAL)0x0) {
    iVar1 = 3;
    do {
      *(undefined4 *)((int)DAT_00525490 + iVar1 * 4 + -0xc) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x401);
    DAT_0052547c = &DAT_00525478;
    DAT_00525478 = &DAT_00525478;
    DAT_00525484 = &DAT_00525478;
    DAT_00525430 = 1;
  }
  *in_FS_OFFSET = uStack_10;
  if (DAT_00525049 != '\0') {
    uStack_10 = 0x401bfd;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00525438);
  }
  return;
}


