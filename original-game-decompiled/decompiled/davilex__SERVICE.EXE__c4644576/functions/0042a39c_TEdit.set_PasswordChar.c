
/* ==== TEdit.set_PasswordChar @ 0042a39c ==== 
 * signature: undefined TEdit.set_PasswordChar(void)
 * body: 0042a39c-0042a418
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_PasswordChar(int *param_1,char param_2)

{
  bool bVar1;
  uint wParam;
  HWND hWnd;
  undefined *puVar2;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  LPARAM lParam;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined *puStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  puStack_14 = &UNK_0042a419;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (param_2 != *(char *)((int)param_1 + 0x1f5)) {
    *(char *)((int)param_1 + 0x1f5) = param_2;
    bVar1 = FUN_004389b0((int)param_1);
    if (bVar1) {
      lParam = 0;
      wParam = (uint)*(byte *)((int)param_1 + 0x1f5);
      Msg = 0xcc;
      hWnd = (HWND)FUN_004386b4(param_1);
      SendMessageA(hWnd,Msg,wParam,lParam);
      TGroupBox_get_Caption((int)param_1,(int *)&puStack_8);
      puVar2 = FUN_00404338(puStack_8);
      FUN_00432588((int)param_1,puVar2);
    }
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0042a420;
  puStack_14 = (undefined *)0x42a418;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


