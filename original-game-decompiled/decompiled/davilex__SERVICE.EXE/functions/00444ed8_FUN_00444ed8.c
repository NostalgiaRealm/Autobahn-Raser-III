
/* ==== FUN_00444ed8 @ 00444ed8 ==== 
 * signature: undefined FUN_00444ed8(void)
 * body: 00444ed8-00444f0c
 */

void FUN_00444ed8(void)

{
  if (*(HWND *)(DAT_0050b7b0 + 0x24) != (HWND)0x0) {
    ShowOwnedPopups(*(HWND *)(DAT_0050b7b0 + 0x24),0);
  }
  FUN_0044e0d0(DAT_0050b7b0,'\0');
  FUN_00418da0(DAT_0050b7b0);
  FUN_00418d74(DAT_0050b7b0);
  return;
}


