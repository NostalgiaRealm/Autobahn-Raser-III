
/* ==== TCustomForm.dyn_b019 @ 0044a498 ==== 
 * signature: undefined TCustomForm.dyn_b019(void)
 * body: 0044a498-0044a54f;0044a567-0044a7f3;0044a80b-0044a8ec
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_b019(int *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  WPARAM WVar4;
  HWND pHVar5;
  uint lParam;
  BOOL BVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  int iVar7;
  HWND hWnd;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  HWND pHVar9;
  UINT UVar10;
  undefined4 uVar11;
  int iVar12;
  LPARAM lParam_00;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 *puStack_c;
  int *piStack_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puVar1 = &stack0xfffffffc;
  piStack_8 = param_1;
  if (((*(byte *)(param_1 + 8) & 0x10) == 0) &&
     (puVar1 = &stack0xfffffffc, (*(byte *)(param_1 + 0xb0) & 4) != 0)) {
    puStack_28 = (undefined1 *)0x44a4d9;
    FUN_00406310((undefined4 *)PTR_PTR_0050aa70,(int *)&puStack_c);
    puStack_28 = (undefined1 *)0x44a4e8;
    piVar2 = FUN_0040c920((int *)&DAT_0041032c,'\x01',puStack_c);
    puStack_28 = (undefined1 *)0x44a4ed;
    FUN_0040390c(piVar2);
    puVar1 = puStack_1c;
  }
  puStack_1c = puVar1;
  puStack_28 = (undefined1 *)0x44a4f7;
  FUN_0044e490(DAT_0050b7b0);
  *(byte *)(piStack_8 + 0xb0) = *(byte *)(piStack_8 + 0xb0) | 4;
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  if ((*(byte *)(piStack_8 + 8) & 0x10) == 0) {
    if ((char)piStack_8[0x5b] == '\0') {
      uVar11 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffffc4;
      puStack_28 = &stack0xfffffffc;
      FUN_004033fc(piStack_8,0,extraout_ECX);
      *in_FS_OFFSET = uVar11;
      if (*(int **)(DAT_0050b7b4 + 0x60) == piStack_8) {
        FUN_00449708(piStack_8,'\0');
      }
      if (*(char *)((int)piStack_8 + 0x20f) == '\x01') {
        FUN_00434964(piStack_8);
      }
      else if ((*(byte *)(piStack_8 + 0xb0) & 8) == 0) {
        hWnd = (HWND)0x0;
        pHVar5 = (HWND)FUN_0043726c(piStack_8);
        pHVar9 = GetActiveWindow();
        if (pHVar5 == pHVar9) {
          pHVar5 = (HWND)FUN_0043726c(piStack_8);
          BVar6 = IsIconic(pHVar5);
          if (BVar6 == 0) {
            iVar3 = FUN_0043726c(piStack_8);
            hWnd = (HWND)FUN_004450b0(iVar3);
          }
        }
        if (hWnd == (HWND)0x0) {
          iVar3 = 0;
          pHVar5 = (HWND)FUN_0043726c(piStack_8);
          ShowWindow(pHVar5,iVar3);
        }
        else {
          UVar10 = 0x97;
          iVar12 = 0;
          iVar8 = 0;
          iVar7 = 0;
          iVar3 = 0;
          pHVar9 = (HWND)0x0;
          pHVar5 = (HWND)FUN_0043726c(piStack_8);
          SetWindowPos(pHVar5,pHVar9,iVar3,iVar7,iVar8,iVar12,UVar10);
          SetActiveWindow(hWnd);
        }
      }
      else {
        UVar10 = 0x97;
        iVar12 = 0;
        iVar8 = 0;
        iVar7 = 0;
        iVar3 = 0;
        pHVar9 = (HWND)0x0;
        pHVar5 = (HWND)FUN_0043726c(piStack_8);
        SetWindowPos(pHVar5,pHVar9,iVar3,iVar7,iVar8,iVar12,UVar10);
      }
    }
    else {
      uVar11 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffffc4;
      puStack_28 = &stack0xfffffffc;
      FUN_004033fc(piStack_8,0,extraout_ECX);
      *in_FS_OFFSET = uVar11;
      if ((char)piStack_8[0x84] == '\x04') {
        if (*(char *)((int)piStack_8 + 0x20f) == '\x01') {
          iVar3 = TForm_get_ClientWidth(*(int **)(DAT_0050b7b0 + 0x30));
          iVar7 = iVar3 - piStack_8[0xe] >> 1;
          if (iVar7 < 0) {
            iVar7 = iVar7 + (uint)((iVar3 - piStack_8[0xe] & 1U) != 0);
          }
          iVar3 = TForm_get_ClientHeight(*(int **)(DAT_0050b7b0 + 0x30));
          iVar8 = iVar3 - piStack_8[0xf] >> 1;
          if (iVar8 < 0) {
            iVar8 = iVar8 + (uint)((iVar3 - piStack_8[0xf] & 1U) != 0);
          }
        }
        else {
          iVar3 = FUN_0044bb90();
          iVar7 = iVar3 - piStack_8[0xe] >> 1;
          if (iVar7 < 0) {
            iVar7 = iVar7 + (uint)((iVar3 - piStack_8[0xe] & 1U) != 0);
          }
          iVar3 = FUN_0044bb84();
          iVar8 = iVar3 - piStack_8[0xf] >> 1;
          if (iVar8 < 0) {
            iVar8 = iVar8 + (uint)((iVar3 - piStack_8[0xf] & 1U) != 0);
          }
        }
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        if (iVar8 < 0) {
          iVar8 = 0;
        }
        (**(code **)(*piStack_8 + 0x80))(piStack_8,iVar7,iVar8);
        if (*(char *)((int)piStack_8 + 0x47) != '\0') {
          FUN_00448aa4(piStack_8);
        }
      }
      else if ((char)piStack_8[0x84] == '\x05') {
        if (*(char *)((int)piStack_8 + 0x20f) == '\x01') {
          iVar3 = TForm_get_ClientWidth(*(int **)(DAT_0050b7b0 + 0x30));
          iVar7 = iVar3 - piStack_8[0xe] >> 1;
          if (iVar7 < 0) {
            iVar7 = iVar7 + (uint)((iVar3 - piStack_8[0xe] & 1U) != 0);
          }
          iVar3 = TForm_get_ClientHeight(*(int **)(DAT_0050b7b0 + 0x30));
          iVar8 = iVar3 - piStack_8[0xf] >> 1;
          if (iVar8 < 0) {
            iVar8 = iVar8 + (uint)((iVar3 - piStack_8[0xf] & 1U) != 0);
          }
        }
        else {
          iVar3 = FUN_0044bbc0();
          iVar7 = iVar3 - piStack_8[0xe] >> 1;
          if (iVar7 < 0) {
            iVar7 = iVar7 + (uint)((iVar3 - piStack_8[0xe] & 1U) != 0);
          }
          iVar3 = FUN_0044bbb4();
          iVar8 = iVar3 - piStack_8[0xf] >> 1;
          if (iVar8 < 0) {
            iVar8 = iVar8 + (uint)((iVar3 - piStack_8[0xf] & 1U) != 0);
          }
        }
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        if (iVar8 < 0) {
          iVar8 = 0;
        }
        (**(code **)(*piStack_8 + 0x80))(piStack_8,iVar7,iVar8);
      }
      *(undefined1 *)(piStack_8 + 0x84) = 0;
      if (*(char *)((int)piStack_8 + 0x20f) == '\x01') {
        if (*(char *)((int)piStack_8 + 0x20b) == '\x02') {
          lParam_00 = 0;
          WVar4 = FUN_0043726c(piStack_8);
          SendMessageA(*(HWND *)(*(int *)(DAT_0050b7b0 + 0x30) + 0x234),0x223,WVar4,lParam_00);
          iVar3 = 3;
          pHVar5 = (HWND)FUN_0043726c(piStack_8);
          ShowWindow(pHVar5,iVar3);
        }
        else {
          iVar3 = *(int *)(&DAT_00507a2c + (uint)*(byte *)((int)piStack_8 + 0x20b) * 4);
          pHVar5 = (HWND)FUN_0043726c(piStack_8);
          ShowWindow(pHVar5,iVar3);
          lParam = piStack_8[0xe] | piStack_8[0xf] << 0x10;
          WVar4 = 0;
          UVar10 = 5;
          pHVar5 = (HWND)FUN_0043726c(piStack_8);
          CallWindowProcA(DefMDIChildProcA,pHVar5,UVar10,WVar4,lParam);
          FUN_00431734(piStack_8,extraout_EDX,extraout_ECX_00);
        }
        SendMessageA(*(HWND *)(*(int *)(DAT_0050b7b0 + 0x30) + 0x234),0x234,0,0);
      }
      else {
        iVar3 = *(int *)(&DAT_00507a2c + (uint)*(byte *)((int)piStack_8 + 0x20b) * 4);
        pHVar5 = (HWND)FUN_0043726c(piStack_8);
        ShowWindow(pHVar5,iVar3);
      }
    }
  }
  *in_FS_OFFSET = uStack_30;
  *(byte *)(piStack_8 + 0xb0) = *(byte *)(piStack_8 + 0xb0) & 0xfb;
  return;
}


