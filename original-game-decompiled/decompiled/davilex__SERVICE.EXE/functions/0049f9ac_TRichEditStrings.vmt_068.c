
/* ==== TRichEditStrings.vmt_068 @ 0049f9ac ==== 
 * signature: undefined TRichEditStrings.vmt_068(void)
 * body: 0049f9ac-0049fa8f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings_vmt_068(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  HWND hWnd;
  int *piVar2;
  WPARAM wParam;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  int ***lParam;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 *puStack_24;
  int **ppiStack_20;
  int iStack_1c;
  code *pcStack_18;
  int *piStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_2c = &stack0xfffffffc;
  puStack_24 = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  piStack_14 = *(int **)(param_1 + 0x14);
  puVar1 = &stack0xfffffffc;
  iStack_8 = param_1;
  if (piStack_14 == (int *)0x0) {
    pcStack_38 = (code *)0x49f9ed;
    piStack_14 = (int *)FUN_004031f0(*(int **)(*(int *)(param_1 + 0xc) + 0x240),'\x01',0);
    puVar1 = puStack_2c;
  }
  puStack_2c = puVar1;
  piStack_10 = piStack_14;
  pcStack_3c = thunk_FUN_004038d4;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  ppiStack_20 = &piStack_10;
  pcStack_18 = FUN_0049f6f8;
  iStack_1c = 0;
  if (*(char *)(iStack_8 + 0x10) == '\0') {
    wParam = 2;
  }
  else {
    wParam = 1;
  }
  lParam = &ppiStack_20;
  Msg = 0x44a;
  pcStack_38 = (code *)&stack0xfffffffc;
  uStack_c = param_2;
  hWnd = (HWND)FUN_0043726c(*(int **)(iStack_8 + 0xc));
  SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  if (iStack_1c != 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a4c8,(int *)&puStack_24);
    piVar2 = FUN_0040c920((int *)&DAT_004102d0,'\x01',puStack_24);
    FUN_0040390c(piVar2);
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_0049fa97;
  if (*(int *)(iStack_8 + 0x14) == 0) {
    pcStack_3c = (code *)0x49fa8f;
    FUN_00403220(piStack_14);
  }
  return;
}


