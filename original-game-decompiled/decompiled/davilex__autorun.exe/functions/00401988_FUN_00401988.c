
/* ==== FUN_00401988 @ 00401988 ==== 
 * signature: undefined __register FUN_00401988(void)
 * body: 00401988-00401a5d;00401a65-00401a67
 */

void FUN_00401988(void)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  
  if (DAT_00411428 == '\0') {
    return;
  }
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (DAT_00411041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  DAT_00411428 = 0;
  LocalFree(DAT_00411488);
  DAT_00411488 = (HLOCAL)0x0;
  for (puVar1 = DAT_00411450; (undefined4 **)puVar1 != &DAT_00411450; puVar1 = (undefined4 *)*puVar1
      ) {
    VirtualFree((LPVOID)puVar1[2],0,0x8000);
  }
  FUN_00401288(0x411450);
  FUN_00401288(0x411460);
  FUN_00401288(0x41148c);
  puVar1 = DAT_00411448;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_00411448 = (undefined4 *)*puVar1;
    LocalFree(puVar1);
    puVar1 = DAT_00411448;
  }
  DAT_00411448 = puVar1;
  *in_FS_OFFSET = uStack_14;
  if (DAT_00411041 != '\0') {
    uStack_14 = 0x401a53;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  uStack_14 = 0x401a5d;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  return;
}


