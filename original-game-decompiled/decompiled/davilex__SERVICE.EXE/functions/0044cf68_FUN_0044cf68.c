
/* ==== FUN_0044cf68 @ 0044cf68 ==== 
 * signature: undefined FUN_0044cf68(void)
 * body: 0044cf68-0044d010;0044d049-0044d30d;0044d313-0044d5d0;0044d5e6-0044d5ec
 */

/* WARNING: Heritage AFTER dead removal. Example location: EAX : 0x0044d393 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Exceeded maximum restarts with more pending */

void FUN_0044cf68(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  LRESULT LVar4;
  HMODULE pHVar5;
  FARPROC pFVar6;
  DWORD DVar7;
  undefined4 uVar8;
  HWND pHVar9;
  BOOL BVar10;
  HWND hWnd;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  int iVar11;
  int iVar12;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar13;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = &stack0xfffffffc;
  puVar13 = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_004036cc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  param_2[3] = 0;
  iVar11 = *(int *)(*(int *)(param_1 + 0x90) + 8);
  if (-1 < iVar11 + -1) {
    iVar12 = 0;
    puStack_1c = &stack0xfffffffc;
    do {
      puVar3 = (undefined4 *)FUN_00411edc(*(int **)(param_1 + 0x90),iVar12);
      (*(code *)*puVar3)(puVar3[1],param_2);
      if ((char)puVar3 != '\0') {
        *in_FS_OFFSET = uStack_24;
        return;
      }
      iVar12 = iVar12 + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  FUN_0044ce90(param_1,param_2);
  iVar11 = *param_2;
  if (iVar11 < 0x113) {
    if (iVar11 == 0x112) {
      if ((param_2[1] & 0xfff0U) == 0xf020) {
        FUN_0044d630(param_1);
      }
      else if ((param_2[1] & 0xfff0U) == 0xf120) {
        FUN_0044d678(param_1);
      }
      else {
        FUN_0044cee0();
      }
      goto LAB_0044d5c7;
    }
    if (iVar11 < 0x16) {
      if (iVar11 == 0x15) {
        if (((DAT_0050b7bc != 0) && (DAT_0050b7bc != -1)) && (DAT_0050b7d8 != (code *)0x0)) {
          (*DAT_0050b7d8)();
        }
        goto LAB_0044d5c7;
      }
      switch(iVar11) {
      case 7:
        PostMessageA(*(HWND *)(param_1 + 0x24),0xb01a,0,0);
        FUN_0044cee0();
        break;
      default:
        goto switchD_0044d00a_caseD_1;
      case 10:
        if (param_2[1] == 0) {
          FUN_0044cee0();
          if (*(int *)(param_1 + 0x94) == 0) {
            uVar8 = FUN_00444f60(*(undefined4 *)(param_1 + 0x24));
            *(undefined4 *)(param_1 + 0x94) = uVar8;
          }
          FUN_0044cdfc(param_1);
        }
        else {
          FUN_0044ce04(param_1,extraout_EDX,extraout_ECX);
          if (*(undefined4 **)(param_1 + 0x94) != (undefined4 *)0x0) {
            FUN_00445014(*(undefined4 **)(param_1 + 0x94));
            *(undefined4 *)(param_1 + 0x94) = 0;
          }
          FUN_0044cee0();
        }
        break;
      case 0xf:
        BVar10 = IsIconic(*(HWND *)(param_1 + 0x24));
        if (BVar10 == 0) {
          FUN_0044cee0();
        }
        else {
          FUN_0044cf1c();
        }
        break;
      case 0x10:
        if (*(int **)(param_1 + 0x30) != (int *)0x0) {
          FUN_0044aa04(*(int **)(param_1 + 0x30),extraout_EDX,extraout_ECX);
        }
        break;
      case 0x14:
        *param_2 = 0x27;
        FUN_0044cee0();
      }
      goto LAB_0044d5c7;
    }
    if (iVar11 < 0x1d) {
      if (iVar11 == 0x1c) {
        FUN_0044cee0();
        *(bool *)(param_1 + 0x85) = param_2[1] != 0;
        if (param_2[1] == 0) {
          FUN_0044cdf4(param_1);
          PostMessageA(*(HWND *)(param_1 + 0x24),0xb001,0,0);
        }
        else {
          FUN_0044ce04(param_1,param_1,puVar13);
          PostMessageA(*(HWND *)(param_1 + 0x24),0xb000,0,0);
        }
        goto LAB_0044d5c7;
      }
      if (iVar11 == 0x16) {
        if (param_2[1] != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00403ce4();
        }
        goto LAB_0044d5c7;
      }
      if (iVar11 == 0x1a) {
        FUN_0043b594(*(int *)PTR_DAT_0050aa1c,param_2[1]);
        FUN_0044cee0();
        goto LAB_0044d5c7;
      }
    }
    else {
      if (iVar11 == 0x37) {
        iVar11 = FUN_0044d614(param_1);
        param_2[3] = iVar11;
        goto LAB_0044d5c7;
      }
      if (iVar11 == 0x4a) {
        if ((*(int *)param_2[2] == -0x21acbbac) && (*(char *)(param_1 + 0x86) != '\0')) {
          if (*(int *)(param_1 + 0x88) == 0) {
            pHVar5 = LoadLibraryA("vcltest3.dll");
            *(HMODULE *)(param_1 + 0x88) = pHVar5;
            if (pHVar5 == (HMODULE)0x0) {
              DVar7 = GetLastError();
              param_2[3] = DVar7;
              *(undefined4 *)(param_1 + 0x88) = 0;
            }
            else {
              param_2[3] = 0;
              pFVar6 = GetProcAddress(*(HMODULE *)(param_1 + 0x88),"RegisterAutomation");
              if (pFVar6 != (FARPROC)0x0) {
                (*pFVar6)(pFVar6,param_2);
              }
            }
          }
          else {
            param_2[3] = 0;
          }
        }
        goto LAB_0044d5c7;
      }
    }
  }
  else if (iVar11 < 0xb01b) {
    if (iVar11 == 0xb01a) {
      BVar10 = IsIconic(*(HWND *)(param_1 + 0x24));
      if (((BVar10 == 0) && (pHVar9 = GetFocus(), pHVar9 == *(HWND *)(param_1 + 0x24))) &&
         (pHVar9 = (HWND)FUN_004450b0(0), pHVar9 != (HWND)0x0)) {
        SetFocus(pHVar9);
      }
      goto LAB_0044d5c7;
    }
    if (iVar11 < 0xb002) {
      if (iVar11 == 0xb001) {
        if (*(short *)(param_1 + 0xf2) != 0) {
          (**(code **)(param_1 + 0xf0))(*(undefined4 *)(param_1 + 0xf4),param_1);
        }
        goto LAB_0044d5c7;
      }
      if (iVar11 - 0x132U < 7) {
        LVar4 = SendMessageA((HWND)param_2[2],iVar11 + 0xbc00,param_2[1],(LPARAM)param_2[2]);
        param_2[3] = LVar4;
        goto LAB_0044d5c7;
      }
      if (iVar11 - 0x132U == 0xaece) {
        if (*(short *)(param_1 + 0xfa) != 0) {
          (**(code **)(param_1 + 0xf8))(*(undefined4 *)(param_1 + 0xfc),param_1);
        }
        goto LAB_0044d5c7;
      }
    }
    else {
      if (iVar11 == 0xb016) {
        uVar8 = FUN_0044d948(param_1,param_2,extraout_ECX);
        if ((char)uVar8 != '\0') {
          param_2[3] = 1;
        }
        goto LAB_0044d5c7;
      }
      if (iVar11 == 0xb017) {
        piVar1 = *(int **)(param_1 + 0x30);
        if ((piVar1 != (int *)0x0) && (iVar11 = FUN_0043726c(piVar1), iVar11 != 0)) {
          pHVar9 = (HWND)FUN_0043726c(piVar1);
          BVar10 = IsWindowEnabled(pHVar9);
          if (BVar10 != 0) {
            pHVar9 = (HWND)FUN_0043726c(piVar1);
            BVar10 = IsWindowVisible(pHVar9);
            if (BVar10 != 0) {
              DAT_00507984 = 0;
              pHVar9 = GetFocus();
              hWnd = (HWND)FUN_0043726c(piVar1);
              SetFocus(hWnd);
              FUN_0043250c((int)piVar1,0x112,param_2[1],param_2[2]);
              SetFocus(pHVar9);
              DAT_00507984 = 1;
              param_2[3] = 1;
            }
          }
        }
        goto LAB_0044d5c7;
      }
    }
  }
  else {
    if (iVar11 == 0xb01f) {
      FUN_0044df80(param_1,*(ushort *)(param_2 + 1),param_2[2]);
      goto LAB_0044d5c7;
    }
    if (iVar11 == 0xb020) {
      if (param_2[1] == 0) {
        FUN_0044da88(param_1,extraout_EDX,extraout_ECX,*(undefined4 *)param_2[2],
                     ((undefined4 *)param_2[2])[1]);
      }
      else {
        FUN_0044dae4(param_1,extraout_EDX,extraout_ECX,*(int *)param_2[2],((int *)param_2[2])[1]);
      }
      goto LAB_0044d5c7;
    }
    if (iVar11 == 0xb031) {
      if (param_2[1] == 1) {
        param_2[3] = *(int *)(param_1 + 0x98);
      }
      else {
        *(int *)(param_1 + 0x98) = param_2[2];
      }
      goto LAB_0044d5c7;
    }
    if (iVar11 - 0xb03fU < 2) {
      bVar2 = FUN_0044ec34(param_1,iVar11,(int *)param_2[2]);
      param_2[3] = bVar2 & 0x7f;
      goto LAB_0044d5c7;
    }
  }
switchD_0044d00a_caseD_1:
  FUN_0044cee0();
LAB_0044d5c7:
  *in_FS_OFFSET = uStack_24;
  return;
}


