
/* ==== TRichEditStrings.vmt_054 @ 0049f384 ==== 
 * signature: undefined __register TRichEditStrings.vmt_054(int param_1, WPARAM param_2, undefined4 param_3)
 * body: 0049f384-0049f4e3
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
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  byte *local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined *local_14;
  WPARAM local_10;
  WPARAM local_c;
  undefined4 local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_20 = (byte *)0x0;
  local_14 = (undefined *)0x0;
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_8 = param_3;
  if ((int)param_2 < 0) goto LAB_0049f4c6;
  LVar10 = 0;
  UVar7 = 0xbb;
  WVar8 = param_2;
  pHVar1 = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
  local_10 = SendMessageA(pHVar1,UVar7,WVar8,LVar10);
  if ((int)local_10 < 0) {
    LVar10 = 0;
    WVar8 = param_2 - 1;
    UVar7 = 0xbb;
    pHVar1 = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
    WVar8 = SendMessageA(pHVar1,UVar7,WVar8,LVar10);
    local_10 = WVar8;
    if ((int)WVar8 < 0) goto LAB_0049f4c6;
    LVar10 = 0;
    UVar7 = 0xc1;
    pHVar1 = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
    LVar2 = SendMessageA(pHVar1,UVar7,WVar8,LVar10);
    if (LVar2 == 0) goto LAB_0049f4c6;
    local_10 = local_10 + LVar2;
    pcVar6 = FUN_0049f4fc;
  }
  else {
    pcVar6 = (code *)&DAT_0049f4f4;
  }
  local_c = local_10;
  lParam_00 = &local_10;
  WVar8 = 0;
  UVar7 = 0x437;
  pHVar1 = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
  SendMessageA(pHVar1,UVar7,WVar8,(LPARAM)lParam_00);
  ppuVar11 = &local_14;
  local_1c = local_8;
  local_18 = 0xb;
  puVar9 = &local_1c;
  FUN_00403fe4((int *)&local_20,(char *)pcVar6);
  FUN_0040a2bc(local_20,puVar9,0,(int *)ppuVar11);
  lParam = FUN_00404270(local_14);
  WVar8 = 0;
  UVar7 = 0xc2;
  pHVar1 = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
  SendMessageA(pHVar1,UVar7,WVar8,(LPARAM)lParam);
  iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc0))();
  iVar4 = FUN_004040ac((int)local_14);
  if (iVar3 != iVar4 + local_c) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a574,(int *)&local_20);
    piVar5 = FUN_0040c920((int *)&DAT_004102d0,'\x01',(undefined4 *)local_20);
    FUN_0040390c(piVar5);
  }
LAB_0049f4c6:
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0049f4eb;
  pcStack_34 = (code *)0x49f4db;
  FUN_00403e30((int *)&local_20);
  pcStack_34 = (code *)0x49f4e3;
  FUN_00403e30((int *)&local_14);
  return;
}


