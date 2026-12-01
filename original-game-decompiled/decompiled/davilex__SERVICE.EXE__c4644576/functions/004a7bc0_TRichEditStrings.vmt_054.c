
/* ==== TRichEditStrings.vmt_054 @ 004a7bc0 ==== 
 * signature: undefined __register TRichEditStrings.vmt_054(int param_1, WPARAM param_2, undefined4 param_3)
 * body: 004a7bc0-004a7d27
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings_vmt_054(int param_1,WPARAM param_2,undefined4 param_3)

{
  HWND pHVar1;
  LRESULT LVar2;
  undefined *lParam;
  int iVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  undefined4 *in_FS_OFFSET;
  UINT UVar7;
  WPARAM WVar8;
  undefined4 *puVar9;
  LPARAM LVar10;
  WPARAM *lParam_00;
  undefined **ppuVar11;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined *local_14;
  WPARAM local_10;
  WPARAM local_c;
  undefined4 local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_24 = (undefined4 *)0x0;
  local_20 = 0;
  local_14 = (undefined *)0x0;
  pcStack_38 = thunk_FUN_0040391c;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_8 = param_3;
  if ((int)param_2 < 0) goto LAB_004a7d05;
  LVar10 = 0;
  UVar7 = 0xbb;
  WVar8 = param_2;
  pHVar1 = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  local_10 = SendMessageA(pHVar1,UVar7,WVar8,LVar10);
  if ((int)local_10 < 0) {
    LVar10 = 0;
    WVar8 = param_2 - 1;
    UVar7 = 0xbb;
    pHVar1 = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
    WVar8 = SendMessageA(pHVar1,UVar7,WVar8,LVar10);
    local_10 = WVar8;
    if ((int)WVar8 < 0) goto LAB_004a7d05;
    LVar10 = 0;
    UVar7 = 0xc1;
    pHVar1 = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
    LVar2 = SendMessageA(pHVar1,UVar7,WVar8,LVar10);
    if (LVar2 == 0) goto LAB_004a7d05;
    local_10 = local_10 + LVar2;
    pcVar6 = FUN_004a7d40;
  }
  else {
    pcVar6 = (code *)&DAT_004a7d38;
  }
  local_c = local_10;
  lParam_00 = &local_10;
  WVar8 = 0;
  UVar7 = 0x437;
  pHVar1 = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  SendMessageA(pHVar1,UVar7,WVar8,(LPARAM)lParam_00);
  ppuVar11 = &local_14;
  local_1c = local_8;
  local_18 = 0xb;
  puVar9 = &local_1c;
  FUN_00404090(&local_20,(char *)pcVar6);
  FUN_0040a7a0(local_20,puVar9,0,ppuVar11);
  lParam = FUN_00404338(local_14);
  WVar8 = 0;
  UVar7 = 0xc2;
  pHVar1 = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  SendMessageA(pHVar1,UVar7,WVar8,(LPARAM)lParam);
  iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0xbc))();
  iVar4 = FUN_00404174((int)local_14);
  if (iVar3 != iVar4 + local_c) {
    FUN_004065fc((undefined4 *)PTR_PTR_00524214,(int *)&local_24);
    piVar5 = FUN_0040cdec((int *)&DAT_004108dc,'\x01',local_24);
    FUN_00403954(piVar5);
  }
LAB_004a7d05:
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004a7d2f;
  pcStack_38 = (code *)0x4a7d1f;
  FUN_00403efc((int *)&local_24,2);
  pcStack_38 = (code *)0x4a7d27;
  FUN_00403ed8((int *)&local_14);
  return;
}


