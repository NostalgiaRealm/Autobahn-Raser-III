
/* ==== FUN_0045856c @ 0045856c ==== 
 * signature: undefined __register FUN_0045856c(int * param_1, short param_2)
 * body: 0045856c-00458677
 */

void FUN_0045856c(int *param_1,short param_2)

{
  undefined *lParam;
  HWND hWnd;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  WPARAM WVar1;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *local_10;
  int local_c;
  WPARAM local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if (*(char *)((int)param_1 + 0x1f6) == '\0') {
    FUN_00457d04(param_1,(WPARAM)&local_8,(LPARAM)&local_c);
    WVar1 = local_8;
    if (((int)(local_c - local_8) < 2) && (param_2 == 8)) {
      FUN_00458424(param_1,local_8);
      FUN_00457d04(param_1,(WPARAM)&local_8,(LPARAM)&local_c);
      if (WVar1 == local_8) goto LAB_00458662;
    }
    if (0 < (int)(local_c - local_8)) {
      FUN_00457864((int)param_1,(int *)&local_10);
      FUN_00459028((int)param_1,(int *)&local_10,local_8,local_c - local_8);
      FUN_0040437c((int)local_10,local_8 + 1,local_c - local_8,(int *)&local_10);
      lParam = FUN_00404338(local_10);
      WVar1 = 0;
      Msg = 0xc2;
      hWnd = (HWND)FUN_004386b4(param_1);
      SendMessageA(hWnd,Msg,WVar1,(LPARAM)lParam);
      if (local_c - local_8 == 1) {
        FUN_00457d04(param_1,(WPARAM)&local_8,(LPARAM)&local_c);
        FUN_00457d4c(param_1,local_8 - 1);
      }
      else {
        local_8 = FUN_00458440((int)param_1,local_8);
        FUN_00457d4c(param_1,local_8);
      }
    }
  }
LAB_00458662:
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0045867f;
  pcStack_24 = (code *)0x458677;
  FUN_00403ed8((int *)&local_10);
  return;
}


