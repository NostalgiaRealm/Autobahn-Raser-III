
/* ==== TMemoStrings.vmt_054 @ 0042ac3c ==== 
 * signature: undefined __register TMemoStrings.vmt_054(int param_1, WPARAM param_2, undefined4 * param_3)
 * body: 0042ac3c-0042ad26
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
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_3;
  if ((int)param_2 < 0) goto LAB_0042ad11;
  LVar6 = 0;
  UVar4 = 0xbb;
  WVar2 = param_2;
  pHVar1 = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  WVar2 = SendMessageA(pHVar1,UVar4,WVar2,LVar6);
  if ((int)WVar2 < 0) {
    LVar6 = 0;
    WVar2 = param_2 - 1;
    UVar4 = 0xbb;
    pHVar1 = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
    WVar2 = SendMessageA(pHVar1,UVar4,WVar2,LVar6);
    if ((int)WVar2 < 0) goto LAB_0042ad11;
    LVar6 = 0;
    UVar4 = 0xc1;
    WVar5 = WVar2;
    pHVar1 = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
    LVar3 = SendMessageA(pHVar1,UVar4,WVar5,LVar6);
    if (LVar3 == 0) goto LAB_0042ad11;
    WVar2 = WVar2 + LVar3;
    FUN_004041c0((int *)&local_c,(undefined4 *)FUN_0042ad40,local_8);
  }
  else {
    FUN_004041c0((int *)&local_c,local_8,(undefined4 *)FUN_0042ad40);
  }
  UVar4 = 0xb1;
  WVar5 = WVar2;
  pHVar1 = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  SendMessageA(pHVar1,UVar4,WVar2,WVar5);
  lParam = FUN_00404338(local_c);
  WVar2 = 0;
  UVar4 = 0xc2;
  pHVar1 = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  SendMessageA(pHVar1,UVar4,WVar2,(LPARAM)lParam);
LAB_0042ad11:
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0042ad2e;
  pcStack_20 = (code *)0x42ad26;
  FUN_00403ed8((int *)&local_c);
  return;
}


