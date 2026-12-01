
/* ==== TAbZipHelper.vmt_000 @ 004f37c8 ==== 
 * signature: undefined TAbZipHelper.vmt_000(void)
 * body: 004f37c8-004f382c
 * note: Name source: Delphi VMT slot
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi VMT slot */

void TAbZipHelper_vmt_000(int param_1,undefined4 param_2,undefined4 param_3)

{
  DWORD DVar1;
  BOOL BVar2;
  tagMSG tStack_28;
  
  DVar1 = GetTickCount();
  if (99 < (int)(DVar1 - _DAT_0050a428)) {
    _DAT_0050a428 = DVar1;
    BVar2 = PeekMessageA(&tStack_28,(HWND)0x0,0,0,1);
    if (BVar2 != 0) {
      TranslateMessage(&tStack_28);
      DispatchMessageA(&tStack_28);
    }
    if ((*(short *)(param_1 + 0x22) != 0) && ((char)param_2 != *(char *)(param_1 + 0x29))) {
      *(char *)(param_1 + 0x29) = (char)param_2;
      (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x24),param_2,param_3);
    }
  }
  return;
}


