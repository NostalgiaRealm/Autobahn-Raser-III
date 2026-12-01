
/* ==== FUN_00401c34 @ 00401c34 ==== 
 * signature: undefined __register FUN_00401c34(void)
 * body: 00401c34-00401d09;00401d11-00401d13
 */

void FUN_00401c34(void)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  
  if (DAT_0050b430 == '\0') {
    return;
  }
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (DAT_0050b049 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0050b438);
  }
  DAT_0050b430 = 0;
  LocalFree(DAT_0050b490);
  DAT_0050b490 = (HLOCAL)0x0;
  for (puVar1 = DAT_0050b458; (undefined4 **)puVar1 != &DAT_0050b458; puVar1 = (undefined4 *)*puVar1
      ) {
    VirtualFree((LPVOID)puVar1[2],0,0x8000);
  }
  FUN_00401534(0x50b458);
  FUN_00401534(0x50b468);
  FUN_00401534(0x50b494);
  puVar1 = DAT_0050b450;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_0050b450 = (undefined4 *)*puVar1;
    LocalFree(puVar1);
    puVar1 = DAT_0050b450;
  }
  DAT_0050b450 = puVar1;
  *in_FS_OFFSET = uStack_14;
  if (DAT_0050b049 != '\0') {
    uStack_14 = 0x401cff;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0050b438);
  }
  uStack_14 = 0x401d09;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0050b438);
  return;
}


