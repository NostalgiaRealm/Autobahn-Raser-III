
/* ==== TCustomListView.dyn_bc4e @ 004a3414 ==== 
 * signature: undefined TCustomListView.dyn_bc4e(void)
 * body: 004a3414-004a3b44
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_bc4e(int *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  HGDIOBJ h;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  HWND pHVar10;
  LONG LVar11;
  undefined2 extraout_var;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 uStack_80;
  undefined *puStack_7c;
  undefined1 *puStack_78;
  undefined *puStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_3c [16];
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  char cStack_1a;
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_78 = &stack0xfffffffc;
  puStack_68 = (undefined *)0x0;
  iStack_c = 0;
  puStack_7c = &UNK_004a3b45;
  uStack_80 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_80;
  iVar5 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(iVar5 + 8);
  if (iVar2 < -0x67) {
    if (iVar2 == -0x68) {
      puStack_78 = &stack0xfffffffc;
      iVar5 = FUN_004a1660(param_1[0x82]);
      iVar5 = iVar5 + -1;
      if (-1 < iVar5) {
        do {
          uVar8 = FUN_004a1690(param_1[0x82],iVar5);
          FUN_004033fc(param_1,uVar8,extraout_ECX);
          iVar5 = iVar5 + -1;
        } while (iVar5 != -1);
      }
    }
    else if (iVar2 < -0x6c) {
      if (iVar2 == -0x6d) {
        param_1[0x92] = *(int *)(*(int *)(param_2 + 8) + 0xc);
      }
      else if (iVar2 == -0x98) {
        puStack_78 = &stack0xfffffffc;
        iStack_28 = iVar5;
        cVar3 = FUN_004a33a4(*(undefined4 *)(iVar5 + 0x10));
        uStack_18 = 0;
        FUN_00403e30(&iStack_c);
        FUN_00411210(0,0,&uStack_14);
        uStack_19 = 4;
        if (cVar3 == '\0') {
          uStack_18 = *(undefined4 *)(iStack_28 + 0x18);
        }
        else if ((byte)(cVar3 - 1U) < 2) {
          if (*(char **)(iStack_28 + 0x14) == (char *)0x0) {
            FUN_00403e30(&iStack_c);
          }
          else {
            FUN_00409d74(*(char **)(iStack_28 + 0x14),&iStack_c);
          }
        }
        else if ((byte)(cVar3 - 1U) == 2) {
          uStack_14 = *(undefined4 *)(iStack_28 + 0x1c);
          uStack_10 = *(undefined4 *)(iStack_28 + 0x20);
          iVar5 = *(int *)(iStack_28 + 0x24);
          if (iVar5 == 0x25) {
            uStack_19 = 0;
          }
          else if (iVar5 == 0x26) {
            uStack_19 = 2;
          }
          else if (iVar5 == 0x27) {
            uStack_19 = 1;
          }
          else if (iVar5 == 0x28) {
            uStack_19 = 3;
          }
        }
        puVar13 = &uStack_14;
        uVar8 = *(undefined4 *)(iStack_28 + 0xc);
        uVar12 = CONCAT31((int3)((uint)uVar8 >> 8),uStack_19);
        uVar4 = (uint)((*(byte *)(iStack_28 + 0x10) & 0x20) != 0);
        uVar9 = uStack_18;
        uVar7 = FUN_004a33a4(*(undefined4 *)(iStack_28 + 0x10));
        uVar8 = (**(code **)(*param_1 + 0xd0))
                          (param_1,uVar7,iStack_c,uVar4,uVar12,uVar8,uVar9,puVar13);
        *(undefined4 *)(param_2 + 0xc) = uVar8;
      }
      else if (iVar2 == -0x96) {
        puStack_78 = &stack0xfffffffc;
        iStack_8 = FUN_004a3260(param_1,(uint *)(*(int *)(param_2 + 8) + 0xc));
        iVar5 = *(int *)(param_2 + 8);
        pbVar1 = (byte *)(iVar5 + 0xc);
        if ((*pbVar1 & 1) != 0) {
          iVar2 = *(int *)(iVar5 + 0x14);
          if (iVar2 == 0) {
            FUN_00409c18(*(char **)(iVar5 + 0x20),*(undefined **)(iStack_8 + 0x24),
                         *(int *)(iVar5 + 0x24));
          }
          else {
            piStack_24 = *(int **)(iStack_8 + 8);
            iVar6 = (**(code **)(*piStack_24 + 0x14))();
            if (iVar6 < iVar2) {
              **(undefined1 **)(iVar5 + 0x20) = 0;
            }
            else {
              (**(code **)(*piStack_24 + 0xc))(piStack_24,*(int *)(iVar5 + 0x14) + -1,&puStack_68);
              FUN_00409c18(*(char **)(iVar5 + 0x20),puStack_68,*(int *)(iVar5 + 0x24));
            }
          }
        }
        if ((*pbVar1 & 2) != 0) {
          FUN_004a4290(param_1,iStack_8);
          *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iStack_8 + 0x10);
        }
        if ((*pbVar1 & 0x10) != 0) {
          *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(iStack_8 + 0x14);
        }
      }
      else if (iVar2 == -0x73) {
        iVar5 = *(int *)(param_2 + 8);
        puStack_78 = &stack0xfffffffc;
        uVar8 = FUN_004a33c8(*(undefined4 *)(iVar5 + 0x14));
        uVar9 = FUN_004a33c8(*(undefined4 *)(iVar5 + 0x18));
        (**(code **)(*param_1 + 0xd8))
                  (param_1,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10),uVar9,uVar8);
      }
      else if (iVar2 == -0x71) {
        puStack_78 = &stack0xfffffffc;
        (**(code **)(*param_1 + 0xd4))
                  (param_1,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10));
      }
    }
    else if (iVar2 == -0x6c) {
      puStack_78 = &stack0xfffffffc;
      uVar8 = FUN_004a41a0((int)param_1,*(int *)(iVar5 + 0x10));
      FUN_004033fc(param_1,uVar8,extraout_ECX_01);
    }
    else if (iVar2 == -0x6a) {
      if ((*(int *)(iVar5 + 0x20) != 0) && (*(int *)(iVar5 + 0x10) != -1)) {
        puStack_78 = &stack0xfffffffc;
        FUN_004033fc(param_1,iVar5 + 0xc,0);
      }
    }
    else if (iVar2 == -0x69) {
      puStack_78 = &stack0xfffffffc;
      iStack_8 = FUN_004a3260(param_1,(uint *)(*(int *)(param_2 + 8) + 0xc));
      cVar3 = FUN_004033fc(param_1,iStack_8,extraout_ECX_00);
      if (cVar3 == '\0') {
        *(undefined4 *)(param_2 + 0xc) = 1;
      }
      if (*(int *)(param_2 + 0xc) == 0) {
        pHVar10 = (HWND)FUN_0043726c(param_1);
        pHVar10 = (HWND)FUN_0042342c(pHVar10);
        param_1[0x8d] = (int)pHVar10;
        LVar11 = GetWindowLongA(pHVar10,-4);
        param_1[0x8c] = LVar11;
        SetWindowLongA((HWND)param_1[0x8d],-4,param_1[0x8b]);
      }
    }
  }
  else if (iVar2 < -99) {
    if (iVar2 == -100) {
      puStack_78 = &stack0xfffffffc;
      iStack_2c = iVar5;
      uVar8 = FUN_004a1690(param_1[0x82],*(undefined4 *)(iVar5 + 0xc));
      cVar3 = FUN_004033fc(param_1,uVar8,*(undefined4 *)(iStack_2c + 0x1c));
      if (cVar3 == '\0') {
        *(undefined4 *)(param_2 + 0xc) = 1;
      }
    }
    else if (iVar2 == -0x67) {
      puStack_78 = &stack0xfffffffc;
      FUN_004033fc(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x28),0);
    }
    else if (iVar2 == -0x66) {
      puStack_78 = &stack0xfffffffc;
      uVar8 = FUN_004a1690(param_1[0x82],*(undefined4 *)(iVar5 + 0xc));
      FUN_004033fc(param_1,uVar8,extraout_ECX_02);
    }
    else if (iVar2 == -0x65) {
      puStack_78 = &stack0xfffffffc;
      iStack_8 = FUN_004a1690(param_1[0x82],*(undefined4 *)(iVar5 + 0xc));
      FUN_004033fc(param_1,iStack_8,*(undefined4 *)(iVar5 + 0x1c));
      if ((*(short *)((int)param_1 + 0x2f6) != 0) && (*(int *)(iVar5 + 0x1c) == 8)) {
        if (((*(byte *)(iVar5 + 0x18) & 2) == 0) || ((*(byte *)(iVar5 + 0x14) & 2) != 0)) {
          if (((*(byte *)(iVar5 + 0x18) & 2) == 0) && ((*(byte *)(iVar5 + 0x14) & 2) != 0)) {
            (*(code *)param_1[0xbd])(param_1[0xbe],param_1,iStack_8,1);
          }
        }
        else {
          (*(code *)param_1[0xbd])(param_1[0xbe],param_1,iStack_8,0);
        }
      }
    }
  }
  else if (iVar2 == -0xc) {
    *(undefined4 *)(param_2 + 0xc) = 0;
    uVar4 = *(uint *)(iVar5 + 0xc);
    iStack_20 = iVar5;
    if (uVar4 == 1) {
      puStack_78 = &stack0xfffffffc;
      cVar3 = FUN_004a49a4(param_1,0,0);
      if (cVar3 != '\0') {
        FUN_0041cb04((int *)param_1[0x7b],*(int *)(iStack_20 + 0x10));
        TCanvas_set_Font(param_1[0x7b]);
        TCanvas_set_Brush(param_1[0x7b]);
        (**(code **)(*param_1 + 0x44))(param_1,auStack_3c);
        cVar3 = (**(code **)(*param_1 + 0xbc))(param_1,auStack_3c,0);
        FUN_0041cb04((int *)param_1[0x7b],0);
        if (cVar3 == '\0') {
          *(undefined4 *)(param_2 + 0xc) = 4;
          goto LAB_004a3b27;
        }
      }
      cVar3 = FUN_004a49a4(param_1,0,1);
      if (cVar3 != '\0') {
        *(undefined4 *)(param_2 + 0xc) = 0x10;
      }
      cVar3 = FUN_004a49a4(param_1,1,0);
      if (cVar3 == '\0') {
        *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0xc);
      }
      else {
        *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x20;
      }
    }
    else if (((uVar4 & 0x10001) != 0) &&
            ((cStack_1a = (uVar4 & 0x20000) != 0, !(bool)cStack_1a ||
             (*(int *)(*(int *)(param_2 + 8) + 0x38) != 0)))) {
      FUN_0041cb04((int *)param_1[0x7b],*(int *)(iVar5 + 0x10));
      TCanvas_set_Font(param_1[0x7b]);
      TCanvas_set_Brush(param_1[0x7b]);
      iVar5 = param_1[0x7b];
      iVar2 = *(int *)(iVar5 + 0xc);
      *(int **)(iVar2 + 8) = param_1;
      *(undefined **)(iVar2 + 4) = &UNK_004a499c;
      iVar5 = *(int *)(iVar5 + 0x14);
      *(int **)(iVar5 + 8) = param_1;
      *(undefined **)(iVar5 + 4) = &UNK_004a499c;
      FUN_00402ea0(&uStack_64,0x28,0);
      uStack_60 = *(undefined4 *)(iStack_20 + 0x24);
      if (cStack_1a == '\0') {
        uVar12 = 0;
        uVar8 = FUN_004a3260(param_1,&uStack_64);
        uVar9 = 0x4a3682;
        cVar3 = (**(code **)(*param_1 + 0xc0))
                          (param_1,uVar8,CONCAT22(extraout_var,*(undefined2 *)(iStack_20 + 0x28)),
                           uVar12);
      }
      else {
        uVar4 = (uint)*(ushort *)(iStack_20 + 0x28);
        uVar9 = 0;
        uVar8 = FUN_004a3260(param_1,&uStack_64);
        cVar3 = (**(code **)(*param_1 + 0xc4))
                          (param_1,uVar8,*(undefined4 *)(*(int *)(param_2 + 8) + 0x38),uVar9,uVar4);
      }
      if (cVar3 == '\0') {
        *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 4;
      }
      else if (*(char *)((int)param_1 + 0x266) != '\0') {
        *(undefined1 *)((int)param_1 + 0x266) = 0;
        iVar5 = *(int *)(param_1[0x7b] + 0xc);
        *(undefined4 *)(iVar5 + 4) = 0;
        *(undefined4 *)(iVar5 + 8) = 0;
        iVar5 = *(int *)(param_1[0x7b] + 0x14);
        *(undefined4 *)(iVar5 + 4) = 0;
        *(undefined4 *)(iVar5 + 8) = 0;
        iVar5 = *(int *)(param_2 + 8);
        uVar8 = FUN_0041b218(*(uint *)(*(int *)(param_1[0x7b] + 0xc) + 0x14));
        *(undefined4 *)(iVar5 + 0x30) = uVar8;
        uVar4 = TBrush_get_Color(*(int *)(param_1[0x7b] + 0x14));
        uVar8 = FUN_0041b218(uVar4);
        *(undefined4 *)(iVar5 + 0x34) = uVar8;
        h = (HGDIOBJ)FUN_0041b6ec(*(int *)(param_1[0x7b] + 0xc));
        SelectObject(*(HDC *)(iStack_20 + 0x10),h);
        *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 2;
      }
      FUN_0041cb04((int *)param_1[0x7b],0);
      if (cStack_1a == '\0') {
        cVar3 = FUN_004a49a4(param_1,1,1,uVar9);
        if (cVar3 != '\0') {
          *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x10;
        }
        cVar3 = FUN_004a49a4(param_1,2,0);
        if (cVar3 == '\0') {
          *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0xc);
        }
        else {
          *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x20;
        }
      }
      else {
        cVar3 = FUN_004a49a4(param_1,2,1,uVar9);
        if (cVar3 != '\0') {
          *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x10;
        }
      }
    }
  }
  else if (iVar2 == -5) {
    *(undefined1 *)((int)param_1 + 0x20d) = 1;
  }
  else if (iVar2 == -2) {
    *(undefined1 *)(param_1 + 0x83) = 1;
  }
LAB_004a3b27:
  *in_FS_OFFSET = uStack_80;
  puStack_78 = &UNK_004a3b4c;
  puStack_7c = (undefined *)0x4a3b3c;
  FUN_00403e30((int *)&puStack_68);
  puStack_7c = (undefined *)0x4a3b44;
  FUN_00403e30(&iStack_c);
  return;
}


