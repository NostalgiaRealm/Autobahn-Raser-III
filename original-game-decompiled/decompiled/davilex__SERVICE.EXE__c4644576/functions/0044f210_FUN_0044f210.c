
/* ==== FUN_0044f210 @ 0044f210 ==== 
 * signature: undefined FUN_0044f210(void)
 * body: 0044f210-0044f26b
 */

void FUN_0044f210(void)

{
  HANDLE pvVar1;
  DWORD DVar2;
  tagPOINT tStack_c;
  
  DAT_005257e8 = GetCurrentThreadId();
  while( true ) {
    DVar2 = WaitForSingleObject(DAT_005257ec,100);
    if (DVar2 != 0x102) break;
    if ((DAT_005257d4 != 0) && (*(int *)(DAT_005257d4 + 0x50) != 0)) {
      GetCursorPos(&tStack_c);
      pvVar1 = FUN_00430fdc(&tStack_c);
      if (pvVar1 == (HANDLE)0x0) {
        FUN_00451378(DAT_005257d4);
      }
    }
  }
  return;
}


