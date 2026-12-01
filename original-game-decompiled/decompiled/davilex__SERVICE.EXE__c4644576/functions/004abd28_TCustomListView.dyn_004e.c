
/* ==== TCustomListView.dyn_004e @ 004abd28 ==== 
 * signature: undefined TCustomListView.dyn_004e(void)
 * body: 004abd28-004abf23
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_004e(int *param_1,int *param_2)

{
  byte *pbVar1;
  POINT Point;
  bool bVar2;
  int iVar3;
  DWORD DVar4;
  uint uVar5;
  HWND pHVar6;
  HWND pHVar7;
  int iVar8;
  LPSTR lpClassName;
  LRESULT LVar9;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar10;
  LONG LVar11;
  LONG LVar12;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  LONG LStack_28;
  LONG LStack_24;
  LONG LStack_20;
  LONG LStack_1c;
  int iStack_14;
  uint *puStack_10;
  int aiStack_c [2];
  
  pcStack_38 = (code *)&stack0xfffffffc;
  puStack_10 = (uint *)0x0;
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  TWinControl_dyn_004e(param_1,param_2);
  bVar2 = FUN_004abf54((int)param_1);
  if ((bVar2) && (*(int *)param_2[2] == param_1[0x91])) {
    iVar8 = param_2[2];
    iVar3 = *(int *)(iVar8 + 8);
    if (iVar3 == -0x137) {
      *(undefined1 *)((int)param_1 + 0x275) = 1;
    }
    else if (iVar3 == -0x133) {
      pbVar1 = *(byte **)(iVar8 + 0x14);
      if ((*pbVar1 & 1) != 0) {
        iVar8 = FUN_004ae73c((int)param_1,*(int *)(iVar8 + 0xc));
        if (*(int *)(iVar8 + 0x18) < *(int *)(pbVar1 + 4)) {
          iVar3 = *(int *)(iVar8 + 0x14);
          if ((0 < iVar3) && (iVar3 <= *(int *)(pbVar1 + 4))) {
            *(int *)(pbVar1 + 4) = iVar3;
          }
        }
        else {
          *(int *)(pbVar1 + 4) = *(int *)(iVar8 + 0x18);
        }
        TListColumn_set_Width(iVar8,*(int *)(pbVar1 + 4));
      }
    }
    else if (iVar3 == -0x131) {
      iVar3 = FUN_004ae73c((int)param_1,*(int *)(iVar8 + 0xc));
      pHVar6 = (HWND)FUN_004386b4(param_1);
      iVar8 = FUN_00423828(pHVar6,*(WPARAM *)(iVar8 + 0xc));
      TListColumn_set_Width(iVar3,iVar8);
      bVar2 = FUN_004ae0c4((int)param_1,'\0','\0');
      if (bVar2) {
        (**(code **)(*param_1 + 0x74))();
      }
    }
    else if (iVar3 == -5) {
      DVar4 = GetMessagePos();
      uVar5 = FUN_00408054(DVar4);
      uVar5 = uVar5 & 0xffff;
      DVar4 = GetMessagePos();
      FUN_00411828(DVar4 & 0xffff,uVar5,aiStack_c);
      FUN_00432150(param_1,aiStack_c,&LStack_28);
      LVar11 = LStack_28;
      LVar12 = LStack_24;
      pHVar6 = (HWND)FUN_004386b4(param_1);
      Point.y = LVar12;
      Point.x = LVar11;
      pHVar6 = ChildWindowFromPoint(pHVar6,Point);
      if (pHVar6 != (HWND)0x0) {
        pHVar7 = (HWND)FUN_004386b4(param_1);
        uVar10 = pHVar6 == pHVar7;
        if (!(bool)uVar10) {
          FUN_004044a8((int *)&puStack_10,0x50);
          iVar8 = FUN_00404174((int)puStack_10);
          lpClassName = FUN_00404338((undefined *)puStack_10);
          uVar5 = GetClassNameA(pHVar6,lpClassName,iVar8);
          FUN_004044a8((int *)&puStack_10,uVar5);
          FUN_00404284(puStack_10,(uint *)"SysHeader32");
          if ((bool)uVar10) {
            FUN_00432150(param_1,aiStack_c,&LStack_28);
            LStack_20 = LStack_28;
            LStack_1c = LStack_24;
            LVar9 = SendMessageA(pHVar6,0x1206,1,(LPARAM)&LStack_20);
            if (-1 < LVar9) {
              iVar8 = FUN_004ae73c((int)param_1,iStack_14);
              FUN_00403398(param_1,iVar8,&LStack_20);
            }
          }
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_004abf2b;
  pcStack_3c = (code *)0x4abf23;
  FUN_00403ed8((int *)&puStack_10);
  return;
}


