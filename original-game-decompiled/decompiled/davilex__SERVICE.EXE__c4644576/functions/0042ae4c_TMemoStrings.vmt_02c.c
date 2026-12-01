
/* ==== TMemoStrings.vmt_02c @ 0042ae4c ==== 
 * signature: undefined __register TMemoStrings.vmt_02c(int param_1, byte * param_2)
 * body: 0042ae4c-0042af12
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoStrings_vmt_02c(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  HWND hWnd;
  LRESULT LVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  UINT Msg;
  WPARAM wParam;
  uint *lParam;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_10;
  uint *local_c;
  uint *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = (uint *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00409544(param_2,(int *)&local_8);
  iVar1 = FUN_00404174((int)local_8);
  iVar2 = FUN_00432520(*(int *)(param_1 + 0xc));
  uVar5 = iVar1 == iVar2;
  if ((bool)uVar5) {
    TGroupBox_get_Caption(*(int *)(param_1 + 0xc),(int *)&local_c);
    FUN_00404284(local_8,local_c);
    if ((bool)uVar5) goto LAB_0042aeed;
  }
  wParam = 0;
  Msg = 0xc;
  lParam = local_8;
  hWnd = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  LVar3 = SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  if (LVar3 == 0) {
    FUN_004065fc((undefined4 *)PTR_PTR_00524590,(int *)&local_10);
    piVar4 = FUN_0040cdec((int *)&DAT_00410938,'\x01',local_10);
    FUN_00403954(piVar4);
  }
  FUN_00433580(*(int *)(param_1 + 0xc),0xb012,0,0);
LAB_0042aeed:
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0042af1a;
  pcStack_20 = (code *)0x42af02;
  FUN_00403ed8((int *)&local_10);
  pcStack_20 = (code *)0x42af0a;
  FUN_00403ed8((int *)&local_c);
  pcStack_20 = (code *)0x42af12;
  FUN_00403ed8((int *)&local_8);
  return;
}


