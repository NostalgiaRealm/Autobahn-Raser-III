
/* ==== TRichEditStrings.vmt_05c @ 004a8090 ==== 
 * signature: undefined TRichEditStrings.vmt_05c(void)
 * body: 004a8090-004a81c2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings_vmt_05c(int param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  HWND pHVar3;
  int *piVar4;
  WPARAM WVar5;
  undefined4 *in_FS_OFFSET;
  UINT UVar6;
  WPARAM wParam;
  int ***pppiVar7;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 *puStack_24;
  int **ppiStack_20;
  int iStack_1c;
  code *pcStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_34 = &stack0xfffffffc;
  puStack_24 = (undefined4 *)0x0;
  pcStack_38 = thunk_FUN_0040391c;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  piStack_14 = *(int **)(param_1 + 0x14);
  puVar1 = &stack0xfffffffc;
  piStack_c = param_2;
  iStack_8 = param_1;
  if (piStack_14 == (int *)0x0) {
    pcStack_40 = (code *)0x4a80d6;
    piStack_14 = (int *)FUN_0040318c(*(int **)(*(int *)(param_1 + 0xc) + 0x244),'\x01',0);
    puVar1 = puStack_34;
  }
  puStack_34 = puVar1;
  piStack_10 = piStack_14;
  pcStack_44 = thunk_FUN_0040391c;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  ppiStack_20 = &piStack_10;
  pcStack_18 = FUN_004a7f9c;
  iStack_1c = 0;
  pcStack_40 = (code *)&stack0xfffffffc;
  uVar2 = FUN_004148dc(param_2);
  if (*(char *)(iStack_8 + 0x10) == '\0') {
    WVar5 = 2;
  }
  else {
    WVar5 = 1;
  }
  pppiVar7 = &ppiStack_20;
  UVar6 = 0x449;
  wParam = WVar5;
  pHVar3 = (HWND)FUN_004386b4(*(int **)(iStack_8 + 0xc));
  SendMessageA(pHVar3,UVar6,wParam,(LPARAM)pppiVar7);
  if ((WVar5 == 2) && (iStack_1c != 0)) {
    FUN_004148ec(param_2,uVar2);
    if (*(char *)(iStack_8 + 0x10) == '\0') {
      WVar5 = 1;
    }
    else {
      WVar5 = 2;
    }
    pppiVar7 = &ppiStack_20;
    UVar6 = 0x449;
    pHVar3 = (HWND)FUN_004386b4(*(int **)(iStack_8 + 0xc));
    SendMessageA(pHVar3,UVar6,WVar5,(LPARAM)pppiVar7);
    if (iStack_1c != 0) {
      FUN_004065fc((undefined4 *)PTR_PTR_0052452c,(int *)&puStack_24);
      piVar4 = FUN_0040cdec((int *)&DAT_004108dc,'\x01',puStack_24);
      FUN_00403954(piVar4);
    }
  }
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_004a81ca;
  if (*(int *)(iStack_8 + 0x14) == 0) {
    pcStack_44 = (code *)0x4a81c2;
    FUN_004031bc(piStack_14);
  }
  return;
}


