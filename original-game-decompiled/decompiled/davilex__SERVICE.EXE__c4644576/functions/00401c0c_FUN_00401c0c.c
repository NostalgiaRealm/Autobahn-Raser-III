
/* ==== FUN_00401c0c @ 00401c0c ==== 
 * signature: undefined __register FUN_00401c0c(void)
 * body: 00401c0c-00401ce1;00401ce9-00401ceb
 */

void FUN_00401c0c(void)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  
  if (DAT_00525430 == '\0') {
    return;
  }
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (DAT_00525049 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00525438);
  }
  DAT_00525430 = 0;
  LocalFree(DAT_00525490);
  DAT_00525490 = (HLOCAL)0x0;
  for (puVar1 = DAT_00525458; (undefined4 **)puVar1 != &DAT_00525458; puVar1 = (undefined4 *)*puVar1
      ) {
    VirtualFree((LPVOID)puVar1[2],0,0x8000);
  }
  FUN_0040150c(0x525458);
  FUN_0040150c(0x525468);
  FUN_0040150c(0x525494);
  puVar1 = DAT_00525450;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_00525450 = (undefined4 *)*puVar1;
    LocalFree(puVar1);
    puVar1 = DAT_00525450;
  }
  DAT_00525450 = puVar1;
  *in_FS_OFFSET = uStack_14;
  if (DAT_00525049 != '\0') {
    uStack_14 = 0x401cd7;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00525438);
  }
  uStack_14 = 0x401ce1;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00525438);
  return;
}


