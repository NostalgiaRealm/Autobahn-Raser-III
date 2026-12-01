
/* ==== TCustomRichEdit.vmt_0e0 @ 004a03f8 ==== 
 * signature: undefined __register TCustomRichEdit.vmt_0e0(int * param_1, undefined4 * param_2)
 * body: 004a03f8-004a05c8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomRichEdit_vmt_0e0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  HDC pHVar3;
  BOOL BVar4;
  int iVar5;
  HWND pHVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  LRESULT LVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *in_FS_OFFSET;
  byte bVar10;
  HDC *lParam;
  UINT UVar11;
  WPARAM WVar12;
  int iVar13;
  int iVar14;
  LPARAM LVar15;
  int local_4c [4];
  HDC local_3c;
  HDC local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24 [4];
  LRESULT local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  bVar10 = 0;
  local_8 = param_1;
  uVar1 = FUN_00402ea0(&local_3c,0x30,0);
  piVar2 = FUN_00424f14(uVar1,extraout_EDX,extraout_ECX);
  FUN_00403e84(piVar2 + 6,param_2);
  FUN_00424588((int)piVar2);
  local_3c = (HDC)FUN_00424998((int)piVar2);
  iVar13 = 0x58;
  local_38 = local_3c;
  pHVar3 = (HDC)FUN_00424998((int)piVar2);
  iVar13 = GetDeviceCaps(pHVar3,iVar13);
  iVar14 = 0x5a;
  pHVar3 = (HDC)FUN_00424998((int)piVar2);
  iVar14 = GetDeviceCaps(pHVar3,iVar14);
  BVar4 = IsRectEmpty((RECT *)(local_8 + 0x97));
  if (BVar4 == 0) {
    local_34 = (local_8[0x97] * 0x5a0) / iVar13;
    local_30 = (local_8[0x98] * 0x5a0) / iVar14;
    local_2c = (local_8[0x99] * 0x5a0) / iVar13;
    local_28 = (local_8[0x9a] * 0x5a0) / iVar14;
  }
  else {
    iVar5 = FUN_00424aa4((int)piVar2);
    local_2c = (iVar5 * 0x5a0) / iVar13;
    iVar13 = FUN_00424a88((int)piVar2);
    local_28 = (iVar13 * 0x5a0) / iVar14;
  }
  piVar8 = &local_34;
  piVar9 = local_24;
  for (iVar13 = 4; iVar13 != 0; iVar13 = iVar13 + -1) {
    *piVar9 = *piVar8;
    piVar8 = piVar8 + (uint)bVar10 * -2 + 1;
    piVar9 = piVar9 + (uint)bVar10 * -2 + 1;
  }
  piVar8 = &local_34;
  piVar9 = local_4c;
  for (iVar13 = 4; iVar13 != 0; iVar13 = iVar13 + -1) {
    *piVar9 = *piVar8;
    piVar8 = piVar8 + (uint)bVar10 * -2 + 1;
    piVar9 = piVar9 + (uint)bVar10 * -2 + 1;
  }
  LVar7 = 0;
  iVar13 = FUN_00431464((int)local_8);
  local_10 = 0xffffffff;
  local_c = SetMapMode(local_3c,1);
  LVar15 = 0;
  WVar12 = 0;
  UVar11 = 0x439;
  pHVar6 = (HWND)FUN_0043726c(local_8);
  SendMessageA(pHVar6,UVar11,WVar12,LVar15);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff9c;
  do {
    piVar8 = local_4c;
    piVar9 = &local_34;
    for (iVar14 = 4; iVar14 != 0; iVar14 = iVar14 + -1) {
      *piVar9 = *piVar8;
      piVar8 = piVar8 + (uint)bVar10 * -2 + 1;
      piVar9 = piVar9 + (uint)bVar10 * -2 + 1;
    }
    lParam = &local_3c;
    WVar12 = 1;
    UVar11 = 0x439;
    local_14 = LVar7;
    pHVar6 = (HWND)FUN_0043726c(local_8);
    LVar7 = SendMessageA(pHVar6,UVar11,WVar12,(LPARAM)lParam);
    if ((LVar7 < iVar13) && (LVar7 != -1)) {
      FUN_00424658((int)piVar2);
    }
  } while ((LVar7 < iVar13) && (LVar7 != -1));
  FUN_00424624((int)piVar2);
  *in_FS_OFFSET = uVar1;
  LVar15 = 0;
  WVar12 = 0;
  UVar11 = 0x439;
  pHVar6 = (HWND)FUN_0043726c(local_8);
  SendMessageA(pHVar6,UVar11,WVar12,LVar15);
  SetMapMode(local_3c,local_c);
  return;
}


