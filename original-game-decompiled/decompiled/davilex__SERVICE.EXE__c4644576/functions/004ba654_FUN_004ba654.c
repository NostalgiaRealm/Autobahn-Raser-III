
/* ==== FUN_004ba654 @ 004ba654 ==== 
 * signature: undefined FUN_004ba654(void)
 * body: 004ba654-004ba73c
 */

void FUN_004ba654(int *param_1,int param_2,int param_3,byte param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  HWND hWnd;
  int extraout_EDX;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  uint wParam;
  int *lParam;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined1 *puStack_38;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_1c;
  uint uStack_18;
  LRESULT LStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_38 = &stack0xfffffffc;
  iStack_1c = 0;
  puStack_3c = &UNK_004ba73d;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  iStack_30 = param_3;
  iStack_10 = param_3;
  iStack_c = param_2;
  piStack_8 = param_1;
  if (param_5 < 1) {
    uStack_2c = 0xffffffff;
    puVar1 = &stack0xfffffffc;
  }
  else if ((param_4 & 1) == 0) {
    uStack_2c = param_3 + param_5;
    puVar1 = &stack0xfffffffc;
    if (SCARRY4(param_3,param_5)) {
      uStack_2c = thunk_FUN_00402868(uStack_2c);
      puVar1 = puStack_38;
    }
  }
  else {
    uStack_2c = param_3 - param_5;
    puVar1 = &stack0xfffffffc;
    if (SBORROW4(param_3,param_5)) {
      puStack_38 = &stack0xfffffffc;
      uStack_2c = thunk_FUN_00402868(uStack_2c);
      puVar1 = puStack_38;
    }
  }
  puStack_38 = puVar1;
  uStack_18 = (uint)((param_4 & 1) == 0);
  if ((param_4 & 2) != 0) {
    uStack_18 = uStack_18 | 2;
  }
  if ((param_4 & 4) != 0) {
    uStack_18 = uStack_18 | 4;
  }
  FUN_004af570(iStack_c,*(ushort *)(piStack_8 + 0x9d),&iStack_1c);
  iVar2 = 0;
  iVar3 = iStack_1c;
  if (*(int *)(iStack_1c + -4) == 0) {
    iVar2 = thunk_FUN_00402868(0);
    iVar3 = extraout_EDX;
  }
  iStack_28 = iVar3 + -2 + (iVar2 + 1) * 2;
  lParam = &iStack_30;
  Msg = 0x44f;
  wParam = uStack_18;
  hWnd = (HWND)FUN_004386b4(piStack_8);
  LStack_14 = SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  *in_FS_OFFSET = uStack_40;
  puStack_38 = &UNK_004ba744;
  puStack_3c = (undefined *)0x4ba73c;
  FUN_0040454c(&iStack_1c);
  return;
}


