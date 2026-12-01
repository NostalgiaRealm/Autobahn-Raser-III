
/* ==== FUN_0042b018 @ 0042b018 ==== 
 * signature: undefined FUN_0042b018(void)
 * body: 0042b018-0042b0ac
 */

void FUN_0042b018(int *param_1)

{
  int iVar1;
  int iVar2;
  HWND hWnd;
  undefined4 *in_FS_OFFSET;
  HWND hWndInsertAfter;
  int X;
  int Y;
  UINT uFlags;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x42b02e;
  iVar1 = (**(code **)(*(int *)param_1[0x7b] + 0x14))();
  if (param_1[0x80] < iVar1) {
    iVar1 = param_1[0x80];
  }
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0x8a) = 1;
  puStack_14 = &UNK_0042b0ad;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  uFlags = 0x9e;
  puStack_10 = &stack0xfffffffc;
  iVar2 = TComboBox_get_ItemHeight(param_1);
  iVar2 = iVar2 * iVar1 + param_1[0xf] + 2;
  iVar1 = param_1[0xe];
  Y = 0;
  X = 0;
  hWndInsertAfter = (HWND)0x0;
  hWnd = (HWND)FUN_0043726c(param_1);
  SetWindowPos(hWnd,hWndInsertAfter,X,Y,iVar1,iVar2,uFlags);
  *in_FS_OFFSET = uStack_18;
  *(undefined1 *)(param_1 + 0x8a) = 0;
  return;
}


