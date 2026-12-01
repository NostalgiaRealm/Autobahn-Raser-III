
/* ==== FUN_004018fc @ 004018fc ==== 
 * signature: undefined __register FUN_004018fc(void)
 * body: 004018fc-004019b1
 */

void FUN_004018fc(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  if (DAT_0040e041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  FUN_004012c0(0x40e450);
  FUN_004012c0(0x40e460);
  FUN_004012c0(0x40e48c);
  DAT_0040e488 = LocalAlloc(0,0xff8);
  if (DAT_0040e488 != (HLOCAL)0x0) {
    iVar1 = 3;
    do {
      *(undefined4 *)((int)DAT_0040e488 + iVar1 * 4 + -0xc) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x401);
    DAT_0040e474 = &DAT_0040e470;
    DAT_0040e470 = &DAT_0040e470;
    DAT_0040e47c = &DAT_0040e470;
    DAT_0040e428 = 1;
  }
  *in_FS_OFFSET = uStack_10;
  if (DAT_0040e041 != '\0') {
    uStack_10 = 0x4019b1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  return;
}


