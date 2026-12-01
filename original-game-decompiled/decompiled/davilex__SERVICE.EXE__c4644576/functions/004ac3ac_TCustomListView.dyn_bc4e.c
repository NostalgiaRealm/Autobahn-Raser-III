
/* ==== TCustomListView.dyn_bc4e @ 004ac3ac ==== 
 * signature: undefined TCustomListView.dyn_bc4e(void)
 * body: 004ac3ac-004ac60d;004ac62f-004ac98c;004aca1f-004acb43;004acb4b-004acffd
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_bc4e(int *param_1,int param_2)

{
  uint *puVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  HANDLE h;
  HFONT pHVar8;
  HGDIOBJ pvVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  HWND pHVar14;
  LONG LVar15;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar16;
  LOGFONTA *pv;
  undefined4 uStack_d8;
  undefined4 uStack_c0;
  code *pcStack_bc;
  code *pcStack_b8;
  tagPOINT tStack_a8;
  undefined *puStack_a0;
  LOGFONTA LStack_9c;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_38 [16];
  int *piStack_28;
  undefined4 uStack_24;
  char cStack_1e;
  undefined1 uStack_1d;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  char cStack_e;
  char cStack_d;
  int iStack_c;
  int *piStack_8;
  
  pcStack_b8 = (code *)&stack0xfffffffc;
  puStack_a0 = (undefined *)0x0;
  iStack_14 = 0;
  pcStack_bc = thunk_FUN_0040391c;
  uStack_c0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c0;
  iVar6 = *(int *)(param_2 + 8);
  iVar10 = *(int *)(iVar6 + 8);
  iStack_c = param_2;
  piStack_8 = param_1;
  if (iVar10 < -0x68) {
    if (iVar10 == -0x69) {
      pcStack_b8 = (code *)&stack0xfffffffc;
      uVar13 = FUN_004ac1f8(param_1,(uint *)(*(int *)(param_2 + 8) + 0xc));
      cVar5 = FUN_00403398(piStack_8,uVar13,extraout_ECX_00);
      if (cVar5 == '\0') {
        *(undefined4 *)(iStack_c + 0xc) = 1;
      }
      if (*(int *)(iStack_c + 0xc) == 0) {
        pHVar14 = (HWND)FUN_004386b4(piStack_8);
        pHVar14 = (HWND)FUN_004237d0(pHVar14);
        piStack_8[0x8e] = (int)pHVar14;
        LVar15 = GetWindowLongA(pHVar14,-4);
        piStack_8[0x8d] = LVar15;
        SetWindowLongA((HWND)piStack_8[0x8e],-4,piStack_8[0x8c]);
      }
    }
    else if (iVar10 < -0x72) {
      if (iVar10 == -0x73) {
        iVar6 = *(int *)(param_2 + 8);
        pcStack_b8 = (code *)&stack0xfffffffc;
        FUN_004ac360(*(uint *)(iVar6 + 0x14));
        FUN_004ac360(*(uint *)(iVar6 + 0x18));
        (**(code **)(*piStack_8 + 0xd8))
                  (piStack_8,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10));
      }
      else if (iVar10 == -0x134) {
        pbVar2 = *(byte **)(iVar6 + 0x14);
        if ((*pbVar2 & 1) != 0) {
          pcStack_b8 = (code *)&stack0xfffffffc;
          iVar10 = FUN_004ad818((int)param_1,*(int *)(iVar6 + 0xc));
          if (*(int *)(iVar10 + 0x18) < *(int *)(pbVar2 + 4)) {
            iVar10 = FUN_004ad818((int)piStack_8,*(int *)(iVar6 + 0xc));
            if (*(int *)(iVar10 + 0x14) <= *(int *)(pbVar2 + 4)) {
              iVar10 = FUN_004ad818((int)piStack_8,*(int *)(iVar6 + 0xc));
              iVar10 = *(int *)(iVar10 + 0x14);
              iVar6 = FUN_004ad818((int)piStack_8,*(int *)(iVar6 + 0xc));
              TListColumn_set_Width(iVar6,iVar10);
            }
          }
          else {
            iVar10 = FUN_004ad818((int)piStack_8,*(int *)(iVar6 + 0xc));
            iVar10 = *(int *)(iVar10 + 0x18);
            iVar6 = FUN_004ad818((int)piStack_8,*(int *)(iVar6 + 0xc));
            TListColumn_set_Width(iVar6,iVar10);
          }
        }
      }
      else if (iVar10 == -0x9d) {
        if (*(short *)((int)param_1 + 0x332) != 0) {
          pcStack_b8 = (code *)&stack0xfffffffc;
          FUN_0043c820(*(undefined4 *)PTR_DAT_005246a8,&tStack_a8);
          FUN_00451558(*(int *)PTR_DAT_00524514,&tStack_a8.x);
        }
      }
      else if (iVar10 == -0x98) {
        pcStack_b8 = (code *)&stack0xfffffffc;
        uVar13 = FUN_004ac33c(*(uint *)(iVar6 + 0x10));
        cStack_e = (char)uVar13;
        FUN_00403ed8(&iStack_14);
        FUN_00411828(0,0,&uStack_1c);
        uStack_1d = 4;
        if (cStack_e != '\0') {
          if ((byte)(cStack_e - 1U) < 2) {
            if (*(int *)(iVar6 + 0x14) == 0) {
              FUN_00403ed8(&iStack_14);
            }
            else {
              FUN_0040a258(*(char **)(iVar6 + 0x14),&iStack_14);
            }
          }
          else if ((byte)(cStack_e - 1U) == 2) {
            uStack_1c = *(undefined4 *)(iVar6 + 0x1c);
            uStack_18 = *(undefined4 *)(iVar6 + 0x20);
            iVar10 = *(int *)(iVar6 + 0x24);
            if (iVar10 == 0x25) {
              uStack_1d = 0;
            }
            else if (iVar10 == 0x26) {
              uStack_1d = 2;
            }
            else if (iVar10 == 0x27) {
              uStack_1d = 1;
            }
            else if (iVar10 == 0x28) {
              uStack_1d = 3;
            }
          }
        }
        uStack_d8 = 0x4acd89;
        uVar13 = FUN_004ac33c(*(uint *)(iVar6 + 0x10));
        uStack_d8 = 0x4acd99;
        uVar13 = (**(code **)(*piStack_8 + 0xd0))(piStack_8,uVar13,iStack_14);
        *(undefined4 *)(iStack_c + 0xc) = uVar13;
      }
      else if (iVar10 == -0x96) {
        pcStack_b8 = (code *)&stack0xfffffffc;
        iVar10 = FUN_004ac1f8(param_1,(uint *)(*(int *)(param_2 + 8) + 0xc));
        iVar6 = *(int *)(iStack_c + 8);
        puVar1 = (uint *)(iVar6 + 0xc);
        if ((*(byte *)puVar1 & 1) != 0) {
          iVar11 = *(int *)(iVar6 + 0x14);
          if (iVar11 == 0) {
            FUN_0040a0fc(*(char **)(iVar6 + 0x20),*(undefined **)(iVar10 + 0x24),
                         *(int *)(iVar6 + 0x24));
          }
          else {
            piStack_28 = *(int **)(iVar10 + 8);
            iVar12 = (**(code **)(*piStack_28 + 0x14))();
            if (iVar12 < iVar11) {
              **(undefined1 **)(iVar6 + 0x20) = 0;
            }
            else {
              (**(code **)(*piStack_28 + 0xc))(piStack_28,*(int *)(iVar6 + 0x14) + -1,&puStack_a0);
              FUN_0040a0fc(*(char **)(iVar6 + 0x20),puStack_a0,*(int *)(iVar6 + 0x24));
            }
          }
        }
        if ((*(byte *)puVar1 & 2) != 0) {
          if (*(int *)(iVar6 + 0x14) == 0) {
            FUN_004ad908((int)piStack_8,iVar10);
            *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar10 + 0x10);
            if (piStack_8[0x80] != 0) {
              iVar11 = FUN_004236a4(*(int *)(iVar10 + 0x20) + 1);
              *(int *)(iVar6 + 0x18) = iVar11;
              *(undefined4 *)(iVar6 + 0x1c) = 0xf000;
              *puVar1 = *puVar1 | 8;
            }
          }
          else {
            iVar11 = *(int *)(iVar6 + 0x14) + -1;
            if ((-1 < iVar11) &&
               (iVar12 = (**(code **)(**(int **)(iVar10 + 8) + 0x14))(), iVar11 < iVar12)) {
              uStack_24 = FUN_004aa1bc(iVar10,*(int *)(iVar6 + 0x14) + -1);
              FUN_004ae384((int)piStack_8,iVar10,*(int *)(iVar6 + 0x14) + -1,&uStack_24);
              *(undefined4 *)(iVar6 + 0x28) = uStack_24;
            }
          }
        }
        if ((*(byte *)puVar1 & 0x10) != 0) {
          *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar10 + 0x14);
        }
      }
    }
    else if (iVar10 == -0x71) {
      pcStack_b8 = (code *)&stack0xfffffffc;
      (**(code **)(*param_1 + 0xd4))
                (param_1,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10));
    }
    else if (iVar10 == -0x6d) {
      param_1[0x93] = *(int *)(*(int *)(param_2 + 8) + 0xc);
    }
    else if (iVar10 == -0x6c) {
      pcStack_b8 = (code *)&stack0xfffffffc;
      uVar13 = FUN_004ad818((int)param_1,*(int *)(iVar6 + 0x10));
      FUN_00403398(piStack_8,uVar13,extraout_ECX_01);
    }
    else if (((iVar10 == -0x6a) && (*(int *)(iVar6 + 0x20) != 0)) && (*(int *)(iVar6 + 0x10) != -1))
    {
      pcStack_b8 = (code *)&stack0xfffffffc;
      FUN_00403398(param_1,iVar6 + 0xc,0);
    }
  }
  else if (iVar10 < -99) {
    if (iVar10 == -100) {
      pcStack_b8 = (code *)&stack0xfffffffc;
      uVar13 = FUN_004aa2f8(param_1[0x83],*(undefined4 *)(iVar6 + 0xc));
      cVar5 = FUN_00403398(piStack_8,uVar13,*(undefined4 *)(iVar6 + 0x1c));
      if (cVar5 == '\0') {
        *(undefined4 *)(iStack_c + 0xc) = 1;
      }
    }
    else if (iVar10 == -0x68) {
      pcStack_b8 = (code *)&stack0xfffffffc;
      iVar6 = FUN_004aa2c8(param_1[0x83]);
      iVar6 = iVar6 + -1;
      if (-1 < iVar6) {
        do {
          uVar13 = FUN_004aa2f8(piStack_8[0x83],iVar6);
          FUN_00403398(piStack_8,uVar13,extraout_ECX);
          iVar6 = iVar6 + -1;
        } while (iVar6 != -1);
      }
    }
    else if (iVar10 == -0x67) {
      pcStack_b8 = (code *)&stack0xfffffffc;
      FUN_00403398(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x28),0);
    }
    else if (iVar10 == -0x66) {
      pcStack_b8 = (code *)&stack0xfffffffc;
      uVar13 = FUN_004aa2f8(param_1[0x83],*(undefined4 *)(iVar6 + 0xc));
      FUN_00403398(piStack_8,uVar13,extraout_ECX_02);
    }
    else if (iVar10 == -0x65) {
      pcStack_b8 = (code *)&stack0xfffffffc;
      uVar13 = FUN_004aa2f8(param_1[0x83],*(undefined4 *)(iVar6 + 0xc));
      FUN_00403398(piStack_8,uVar13,*(undefined4 *)(iVar6 + 0x1c));
      if ((*(short *)((int)piStack_8 + 0x342) != 0) && (*(int *)(iVar6 + 0x1c) == 8)) {
        if (((*(byte *)(iVar6 + 0x18) & 2) == 0) || ((*(byte *)(iVar6 + 0x14) & 2) != 0)) {
          if (((*(byte *)(iVar6 + 0x18) & 2) == 0) && ((*(byte *)(iVar6 + 0x14) & 2) != 0)) {
            (*(code *)piStack_8[0xd0])(piStack_8[0xd1],piStack_8,uVar13);
          }
        }
        else {
          (*(code *)piStack_8[0xd0])(piStack_8[0xd1],piStack_8,uVar13);
        }
      }
    }
  }
  else if (iVar10 == -0xc) {
    uVar13 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffff34;
    FUN_0041ccc0(param_1[0x7c]);
    *(undefined4 *)(iStack_c + 0xc) = 0;
    if ((*(uint *)(iVar6 + 0xc) & 0x10000) == 0) {
      (**(code **)(*piStack_8 + 0x40))(piStack_8,auStack_38);
      iVar10 = *(int *)(iVar6 + 0xc);
      if (iVar10 == 1) {
        bVar4 = FUN_004ae0c4((int)piStack_8,'\0','\0');
        if (bVar4) {
          uStack_d8 = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_d8;
          FUN_0041d17c((int *)piStack_8[0x7c],*(int *)(iVar6 + 0x10));
          TCanvas_set_Font(piStack_8[0x7c]);
          TCanvas_set_Brush(piStack_8[0x7c]);
          cStack_d = (**(code **)(*piStack_8 + 0xb8))(piStack_8,auStack_38,0);
          *in_FS_OFFSET = uStack_d8;
          FUN_0041d17c((int *)piStack_8[0x7c],0);
          return;
        }
        bVar4 = FUN_004ae0c4((int)piStack_8,'\x01','\0');
        if ((bVar4) || (bVar4 = FUN_004ae0c4((int)piStack_8,'\x01','\x02'), bVar4)) {
          *(undefined4 *)(iStack_c + 0xc) = 0x20;
        }
        bVar4 = FUN_004ae0c4((int)piStack_8,'\x01','\x01');
        if (bVar4) {
          *(uint *)(iStack_c + 0xc) = *(uint *)(iStack_c + 0xc) | 0x10;
        }
        bVar4 = FUN_004ae0c4((int)piStack_8,'\x01','\x03');
        if (bVar4) {
          *(uint *)(iStack_c + 0xc) = *(uint *)(iStack_c + 0xc) | 0x40;
        }
        bVar4 = FUN_004ae0c4((int)piStack_8,'\x02','\0');
        if (bVar4) {
          *(uint *)(iStack_c + 0xc) = *(uint *)(iStack_c + 0xc) | 0x20;
        }
      }
      else if (iVar10 == 2) {
        bVar4 = FUN_004ae0c4((int)piStack_8,'\0','\x01');
        if (bVar4) {
          (**(code **)(*piStack_8 + 0xb8))(piStack_8,auStack_38,1);
        }
      }
      else if (iVar10 == 3) {
        bVar4 = FUN_004ae0c4((int)piStack_8,'\0','\x02');
        if (bVar4) {
          (**(code **)(*piStack_8 + 0xb8))(piStack_8,auStack_38,2);
        }
      }
      else if ((iVar10 == 4) && (bVar4 = FUN_004ae0c4((int)piStack_8,'\0','\x03'), bVar4)) {
        (**(code **)(*piStack_8 + 0xb8))(piStack_8,auStack_38,3);
      }
LAB_004acb28:
      *in_FS_OFFSET = uVar13;
      FUN_0041cff4(piStack_8[0x7c]);
      return;
    }
    cStack_1e = (*(uint *)(iVar6 + 0xc) & 0x20000) != 0;
    if (((bool)cStack_1e) && (*(int *)(*(int *)(iStack_c + 8) + 0x38) == 0)) {
      FUN_004039f4();
    }
    else {
      FUN_00402e40(&uStack_60,0x28,0);
      uStack_5c = *(undefined4 *)(iVar6 + 0x24);
      if (((*(uint *)(iVar6 + 0xc) & 0x10002) != 0) &&
         (*(int *)piStack_8[6] + ((int *)piStack_8[6])[1] != 0)) {
        uStack_d8 = 0x4ac787;
        SelectObject(*(HDC *)(iVar6 + 0x10),*(HGDIOBJ *)(piStack_8[6] + 4));
        DeleteObject(*(HGDIOBJ *)piStack_8[6]);
        puVar3 = (undefined4 *)piStack_8[6];
        *puVar3 = 0;
        puVar3[1] = 0;
      }
      uVar7 = *(uint *)(iVar6 + 0xc);
      if ((uVar7 & 0x10001) == 0) {
        if ((uVar7 & 0x10002) == 0) {
          if ((uVar7 & 0x10003) == 0) {
            if ((uVar7 & 0x10004) != 0) {
              if (cStack_1e == '\0') {
                uVar16 = FUN_004ac1f8(piStack_8,&uStack_60);
                (**(code **)(*piStack_8 + 0xbc))
                          (piStack_8,uVar16,CONCAT22(extraout_var_02,*(undefined2 *)(iVar6 + 0x28)))
                ;
              }
              else {
                uStack_d8 = 0x4acaf2;
                uVar16 = FUN_004ac1f8(piStack_8,&uStack_60);
                uStack_d8 = 0x4acb08;
                (**(code **)(*piStack_8 + 0xc0))
                          (piStack_8,uVar16,*(undefined4 *)(*(int *)(iStack_c + 8) + 0x38));
              }
            }
          }
          else if (cStack_1e == '\0') {
            uVar16 = FUN_004ac1f8(piStack_8,&uStack_60);
            (**(code **)(*piStack_8 + 0xbc))
                      (piStack_8,uVar16,CONCAT22(extraout_var_01,*(undefined2 *)(iVar6 + 0x28)));
          }
          else {
            uStack_d8 = 0x4aca9b;
            uVar16 = FUN_004ac1f8(piStack_8,&uStack_60);
            uStack_d8 = 0x4acab1;
            (**(code **)(*piStack_8 + 0xc0))
                      (piStack_8,uVar16,*(undefined4 *)(*(int *)(iStack_c + 8) + 0x38));
          }
        }
        else if (cStack_1e == '\0') {
          uVar16 = FUN_004ac1f8(piStack_8,&uStack_60);
          (**(code **)(*piStack_8 + 0xbc))
                    (piStack_8,uVar16,CONCAT22(extraout_var_00,*(undefined2 *)(iVar6 + 0x28)));
        }
        else {
          uStack_d8 = 0x4aca3e;
          uVar16 = FUN_004ac1f8(piStack_8,&uStack_60);
          uStack_d8 = 0x4aca54;
          (**(code **)(*piStack_8 + 0xc0))
                    (piStack_8,uVar16,*(undefined4 *)(*(int *)(iStack_c + 8) + 0x38));
        }
        goto LAB_004acb28;
      }
      uStack_d8 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_d8;
      FUN_0041d17c((int *)piStack_8[0x7c],*(int *)(iVar6 + 0x10));
      TCanvas_set_Font(piStack_8[0x7c]);
      TCanvas_set_Brush(piStack_8[0x7c]);
      iVar10 = piStack_8[0x7c];
      iVar11 = *(int *)(iVar10 + 0xc);
      *(int **)(iVar11 + 0xc) = piStack_8;
      *(code **)(iVar11 + 8) = FUN_004ae0bc;
      iVar10 = *(int *)(iVar10 + 0x14);
      *(int **)(iVar10 + 0xc) = piStack_8;
      *(code **)(iVar10 + 8) = FUN_004ae0bc;
      *(undefined1 *)((int)piStack_8 + 0x26a) = 0;
      if (cStack_1e == '\0') {
        uVar16 = 0;
        uVar13 = FUN_004ac1f8(piStack_8,&uStack_60);
        cStack_d = (**(code **)(*piStack_8 + 0xbc))
                             (piStack_8,uVar13,CONCAT22(extraout_var,*(undefined2 *)(iVar6 + 0x28)),
                              uVar16);
      }
      else {
        uVar7 = (uint)*(ushort *)(iVar6 + 0x28);
        uVar16 = 0;
        uVar13 = FUN_004ac1f8(piStack_8,&uStack_60);
        cStack_d = (**(code **)(*piStack_8 + 0xc0))
                             (piStack_8,uVar13,*(undefined4 *)(*(int *)(iStack_c + 8) + 0x38),uVar16
                              ,uVar7);
      }
      if (cStack_d != '\0') {
        if (*(char *)((int)piStack_8 + 0x26a) != '\0') {
          *(undefined1 *)((int)piStack_8 + 0x26a) = 0;
          iVar10 = piStack_8[0x7c];
          iVar11 = *(int *)(iVar10 + 0xc);
          *(undefined4 *)(iVar11 + 8) = 0;
          *(undefined4 *)(iVar11 + 0xc) = 0;
          iVar11 = *(int *)(iVar10 + 0x14);
          *(undefined4 *)(iVar11 + 8) = 0;
          *(undefined4 *)(iVar11 + 0xc) = 0;
          iVar11 = *(int *)(iStack_c + 8);
          uVar13 = FUN_0041b884(*(uint *)(*(int *)(iVar10 + 0xc) + 0x18));
          *(undefined4 *)(iVar11 + 0x30) = uVar13;
          uVar7 = TBrush_get_Color(*(int *)(piStack_8[0x7c] + 0x14));
          uVar13 = FUN_0041b884(uVar7);
          *(undefined4 *)(iVar11 + 0x34) = uVar13;
          pv = &LStack_9c;
          iVar10 = 0x3c;
          h = (HANDLE)FUN_0041bd58(*(int *)(piStack_8[0x7c] + 0xc));
          iVar10 = GetObjectA(h,iVar10,pv);
          if (iVar10 != 0) {
            FUN_0041d17c((int *)piStack_8[0x7c],0);
            pHVar8 = CreateFontIndirectA(&LStack_9c);
            *(HFONT *)piStack_8[6] = pHVar8;
            pvVar9 = SelectObject(*(HDC *)(iVar6 + 0x10),*(HGDIOBJ *)piStack_8[6]);
            *(HGDIOBJ *)(piStack_8[6] + 4) = pvVar9;
            *(uint *)(iStack_c + 0xc) = *(uint *)(iStack_c + 0xc) | 2;
          }
        }
        *in_FS_OFFSET = uStack_d8;
        FUN_0041d17c((int *)piStack_8[0x7c],0);
        return;
      }
      *(uint *)(iStack_c + 0xc) = *(uint *)(iStack_c + 0xc) | 4;
      FUN_004039f4();
      FUN_004039f4();
    }
  }
  else if (iVar10 == -5) {
    *(undefined1 *)((int)param_1 + 0x211) = 1;
  }
  else if (iVar10 == -2) {
    *(undefined1 *)(param_1 + 0x84) = 1;
  }
  *in_FS_OFFSET = uStack_c0;
  pcStack_b8 = FUN_004ad005;
  pcStack_bc = (code *)0x4acff5;
  FUN_00403ed8((int *)&puStack_a0);
  pcStack_bc = (code *)0x4acffd;
  FUN_00403ed8(&iStack_14);
  return;
}


