
/* ==== TMemoStrings.vmt_054 @ 00429b38 ==== 
 * signature: undefined __register TMemoStrings.vmt_054(int param_1, WPARAM param_2, undefined4 * param_3)
 * body: 00429b38-00429c22
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoStrings_vmt_054(int param_1,WPARAM param_2,undefined4 *param_3)

{
  HWND pHVar1;
  WPARAM WVar2;
  LRESULT LVar3;
  undefined *lParam;
  undefined4 *in_FS_OFFSET;
  UINT UVar4;
  WPARAM WVar5;
  LPARAM LVar6;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  undefined4 *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_3;
  if ((int)param_2 < 0) goto LAB_00429c0d;
  LVar6 = 0;
  UVar4 = 0xbb;
  WVar2 = param_2;
  pHVar1 = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
  WVar2 = SendMessageA(pHVar1,UVar4,WVar2,LVar6);
  if ((int)WVar2 < 0) {
    LVar6 = 0;
    WVar2 = param_2 - 1;
    UVar4 = 0xbb;
    pHVar1 = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
    WVar2 = SendMessageA(pHVar1,UVar4,WVar2,LVar6);
    if ((int)WVar2 < 0) goto LAB_00429c0d;
    LVar6 = 0;
    UVar4 = 0xc1;
    WVar5 = WVar2;
    pHVar1 = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
    LVar3 = SendMessageA(pHVar1,UVar4,WVar5,LVar6);
    if (LVar3 == 0) goto LAB_00429c0d;
    WVar2 = WVar2 + LVar3;
    FUN_004040f8((int *)&local_c,(undefined4 *)FUN_00429c3c,local_8);
  }
  else {
    FUN_004040f8((int *)&local_c,local_8,(undefined4 *)FUN_00429c3c);
  }
  UVar4 = 0xb1;
  WVar5 = WVar2;
  pHVar1 = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
  SendMessageA(pHVar1,UVar4,WVar2,WVar5);
  lParam = FUN_00404270(local_c);
  WVar2 = 0;
  UVar4 = 0xc2;
  pHVar1 = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
  SendMessageA(pHVar1,UVar4,WVar2,(LPARAM)lParam);
LAB_00429c0d:
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00429c2a;
  pcStack_20 = (code *)0x429c22;
  FUN_00403e30((int *)&local_c);
  return;
}


