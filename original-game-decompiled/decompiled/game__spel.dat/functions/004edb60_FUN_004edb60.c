
/* ==== FUN_004edb60 @ 004edb60 ==== 
 * signature: undefined4 __stdcall FUN_004edb60(void)
 * body: 004edb60-004edbad
 */

undefined4 FUN_004edb60(void)

{
  HWND pHVar1;
  int iVar2;
  
  pHVar1 = GetFocus();
  if (pHVar1 != DAT_0079b654) {
    iVar2 = FUN_004ecf80();
    if (iVar2 != -1) {
      if (*(code **)(&DAT_007a6124 + *(int *)(DAT_007a6108 + 8 + iVar2 * 0x1c) * 0x1c) !=
          (code *)0x0) {
        (**(code **)(&DAT_007a6124 + *(int *)(DAT_007a6108 + 8 + iVar2 * 0x1c) * 0x1c))
                  (DAT_007a6108 + iVar2 * 0x1c);
      }
    }
  }
  return 1;
}


