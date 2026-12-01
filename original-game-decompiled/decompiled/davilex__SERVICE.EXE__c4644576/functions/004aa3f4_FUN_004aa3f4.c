
/* ==== FUN_004aa3f4 @ 004aa3f4 ==== 
 * signature: undefined __register FUN_004aa3f4(int param_1, char param_2)
 * body: 004aa3f4-004aa574;004aa5b2-004aa5b7
 */

void FUN_004aa3f4(int param_1,char param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  HWND pHVar6;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  UINT UVar8;
  WPARAM WVar9;
  LPARAM LVar10;
  
  if (param_2 == '\0') {
    if (*(int *)(param_1 + 8) == 0) {
      TListView_set_SortType(*(int **)(param_1 + 4),(char)(*(int **)(param_1 + 4))[0x9a]);
      iVar3 = FUN_00413138(*(int *)(*(int *)(param_1 + 4) + 0x21c));
      if (-1 < iVar3 + -1) {
        iVar7 = 0;
        do {
          iVar4 = FUN_004a9660(*(int *)(*(int *)(param_1 + 4) + 0x21c),iVar7);
          if (*(int *)(iVar4 + 0x20) < 0) {
            TListColumn_set_Width(iVar4,*(int *)(iVar4 + 0x20));
            *(undefined4 *)(iVar4 + 0x20) = 0;
          }
          iVar7 = iVar7 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      *(undefined1 *)(param_1 + 0xc) = 1;
      uVar5 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffffe0;
      LVar10 = 0;
      WVar9 = 1;
      UVar8 = 0xb;
      pHVar6 = (HWND)FUN_004aa2ec(param_1);
      SendMessageA(pHVar6,UVar8,WVar9,LVar10);
      (**(code **)(**(int **)(param_1 + 4) + 0x74))();
      *in_FS_OFFSET = uVar5;
      *(undefined1 *)(param_1 + 0xc) = 0;
      return;
    }
  }
  else {
    piVar1 = *(int **)(param_1 + 4);
    *(undefined1 *)(piVar1 + 0x9a) = *(undefined1 *)((int)piVar1 + 0x209);
    TListView_set_SortType(piVar1,'\0');
    iVar3 = FUN_00413138(*(int *)(*(int *)(param_1 + 4) + 0x21c));
    if (-1 < iVar3 + -1) {
      iVar7 = 0;
      do {
        iVar4 = FUN_004a9660(*(int *)(*(int *)(param_1 + 4) + 0x21c),iVar7);
        if (*(int *)(iVar4 + 0x24) < 0) {
          *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x24);
          uVar5 = TListColumn_get_Width(iVar4);
          *(undefined4 *)(iVar4 + 0x24) = uVar5;
          FUN_004a934c(iVar4);
        }
        iVar7 = iVar7 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    LVar10 = 0;
    WVar9 = 0;
    UVar8 = 0xb;
    pHVar6 = (HWND)FUN_004aa2ec(param_1);
    SendMessageA(pHVar6,UVar8,WVar9,LVar10);
    bVar2 = FUN_004abf48(*(int *)(param_1 + 4));
    if (bVar2) {
      bVar2 = FUN_004abf54(*(int *)(param_1 + 4));
      if (bVar2) {
        SendMessageA(*(HWND *)(*(int *)(param_1 + 4) + 0x244),0xb,0,0);
      }
    }
  }
  return;
}


