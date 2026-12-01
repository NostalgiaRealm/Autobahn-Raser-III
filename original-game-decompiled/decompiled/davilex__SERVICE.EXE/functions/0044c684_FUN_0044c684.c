
/* ==== FUN_0044c684 @ 0044c684 ==== 
 * signature: undefined FUN_0044c684(void)
 * body: 0044c684-0044c6df
 */

void FUN_0044c684(void)

{
  HANDLE pvVar1;
  DWORD DVar2;
  tagPOINT tStack_c;
  
  DAT_0050b7e4 = GetCurrentThreadId();
  while( true ) {
    DVar2 = WaitForSingleObject(DAT_0050b7e8,100);
    if (DVar2 != 0x102) break;
    if ((DAT_0050b7b0 != 0) && (*(int *)(DAT_0050b7b0 + 0x48) != 0)) {
      GetCursorPos(&tStack_c);
      pvVar1 = FUN_0042ffdc(&tStack_c);
      if (pvVar1 == (HANDLE)0x0) {
        FUN_0044e6bc(DAT_0050b7b0);
      }
    }
  }
  return;
}


