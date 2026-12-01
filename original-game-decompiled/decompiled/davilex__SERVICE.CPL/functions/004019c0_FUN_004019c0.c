
/* ==== FUN_004019c0 @ 004019c0 ==== 
 * signature: undefined __register FUN_004019c0(void)
 * body: 004019c0-00401a95;00401a9d-00401a9f
 */

void FUN_004019c0(void)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  
  if (DAT_0040e428 == '\0') {
    return;
  }
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (DAT_0040e041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  DAT_0040e428 = 0;
  LocalFree(DAT_0040e488);
  DAT_0040e488 = (HLOCAL)0x0;
  for (puVar1 = DAT_0040e450; (undefined4 **)puVar1 != &DAT_0040e450; puVar1 = (undefined4 *)*puVar1
      ) {
    VirtualFree((LPVOID)puVar1[2],0,0x8000);
  }
  FUN_004012c0(0x40e450);
  FUN_004012c0(0x40e460);
  FUN_004012c0(0x40e48c);
  puVar1 = DAT_0040e448;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_0040e448 = (undefined4 *)*puVar1;
    LocalFree(puVar1);
    puVar1 = DAT_0040e448;
  }
  DAT_0040e448 = puVar1;
  *in_FS_OFFSET = uStack_14;
  if (DAT_0040e041 != '\0') {
    uStack_14 = 0x401a8b;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  uStack_14 = 0x401a95;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  return;
}


