
/* ==== FUN_004557a8 @ 004557a8 ==== 
 * signature: undefined __register FUN_004557a8(int * param_1, short param_2)
 * body: 004557a8-004558b3
 */

void FUN_004557a8(int *param_1,short param_2)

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
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if (*(char *)((int)param_1 + 0x1f2) == '\0') {
    FUN_00454fcc(param_1,(WPARAM)&local_8,(LPARAM)&local_c);
    WVar1 = local_8;
    if (((int)(local_c - local_8) < 2) && (param_2 == 8)) {
      FUN_00455660(param_1,local_8);
      FUN_00454fcc(param_1,(WPARAM)&local_8,(LPARAM)&local_c);
      if (WVar1 == local_8) goto LAB_0045589e;
    }
    if (0 < (int)(local_c - local_8)) {
      FUN_00454b34((int)param_1,(int *)&local_10);
      FUN_004562b8((int)param_1,(int *)&local_10,local_8,local_c - local_8);
      FUN_004042b0((int)local_10,local_8 + 1,local_c - local_8,(int *)&local_10);
      lParam = FUN_00404270(local_10);
      WVar1 = 0;
      Msg = 0xc2;
      hWnd = (HWND)FUN_0043726c(param_1);
      SendMessageA(hWnd,Msg,WVar1,(LPARAM)lParam);
      if (local_c - local_8 == 1) {
        FUN_00454fcc(param_1,(WPARAM)&local_8,(LPARAM)&local_c);
        FUN_00455014(param_1,local_8 - 1);
      }
      else {
        local_8 = FUN_0045567c((int)param_1,local_8);
        FUN_00455014(param_1,local_8);
      }
    }
  }
LAB_0045589e:
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004558bb;
  pcStack_24 = (code *)0x4558b3;
  FUN_00403e30((int *)&local_10);
  return;
}


