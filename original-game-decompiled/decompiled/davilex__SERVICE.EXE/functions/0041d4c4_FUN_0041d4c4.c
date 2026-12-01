
/* ==== FUN_0041d4c4 @ 0041d4c4 ==== 
 * signature: undefined FUN_0041d4c4(void)
 * body: 0041d4c4-0041d5c0
 */

void FUN_0041d4c4(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  tagPALETTEENTRY atStack_408 [7];
  tagPALETTEENTRY tStack_3ec;
  tagPALETTEENTRY tStack_3e8;
  tagPALETTEENTRY atStack_3e4 [247];
  HDC pHStack_8;
  
  FUN_00402a98(param_1,atStack_408,0x40);
  pHStack_8 = GetDC((HWND)0x0);
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffbe4;
  iVar1 = GetDeviceCaps(pHStack_8,0x68);
  if (0xf < iVar1) {
    GetSystemPaletteEntries(pHStack_8,0,8,atStack_408);
    if (tStack_3ec == (tagPALETTEENTRY)0xc0c0c0) {
      GetSystemPaletteEntries(pHStack_8,iVar1 - 8,1,&tStack_3ec);
      GetSystemPaletteEntries(pHStack_8,iVar1 - 7,7,atStack_3e4);
      GetSystemPaletteEntries(pHStack_8,7,1,&tStack_3e8);
    }
    else {
      GetSystemPaletteEntries(pHStack_8,iVar1 - 8,8,&tStack_3e8);
    }
  }
  *in_FS_OFFSET = uVar2;
  ReleaseDC((HWND)0x0,pHStack_8);
  return;
}


