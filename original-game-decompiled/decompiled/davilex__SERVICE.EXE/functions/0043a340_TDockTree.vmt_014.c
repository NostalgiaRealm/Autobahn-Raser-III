
/* ==== TDockTree.vmt_014 @ 0043a340 ==== 
 * signature: undefined TDockTree.vmt_014(void)
 * body: 0043a340-0043a493
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDockTree_vmt_014(int param_1,undefined4 param_2,int param_3,LPPOINT param_4,char param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  HWND hWndFrom;
  int iVar4;
  int *piVar5;
  LPPOINT ptVar6;
  byte bVar7;
  HWND hWndTo;
  UINT cPoints;
  int aiStack_24 [4];
  int iStack_14;
  uint uStack_10;
  int iStack_c;
  int iStack_8;
  
  bVar7 = 0;
  if ((param_3 == 0) || (*(char *)(param_3 + 0x88) == '\0')) {
    uVar2 = TForm_get_ClientHeight(*(int **)(param_1 + 0x14));
    piVar5 = aiStack_24;
    uVar3 = TForm_get_ClientWidth(*(int **)(param_1 + 0x14));
    FUN_00411228(0,0,uVar3,piVar5,uVar2);
    piVar5 = aiStack_24;
    ptVar6 = param_4;
    for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
      ptVar6->x = *piVar5;
      piVar5 = piVar5 + (uint)bVar7 * -2 + 1;
      ptVar6 = (LPPOINT)&ptVar6[-(uint)bVar7].y;
    }
    iVar4 = FUN_00435b78(*(int *)(param_1 + 0x14));
    if (0 < iVar4) {
      if (param_5 == '\x01') {
        iVar4 = param_4[1].y >> 1;
        if (iVar4 < 0) {
          iVar4 = iVar4 + (uint)((param_4[1].y & 1U) != 0);
        }
        param_4[1].y = iVar4;
      }
      else if (param_5 == '\x02') {
        iVar4 = param_4[1].y >> 1;
        if (iVar4 < 0) {
          iVar4 = iVar4 + (uint)((param_4[1].y & 1U) != 0);
        }
        param_4->y = iVar4;
      }
      else if (param_5 == '\x03') {
        iVar4 = param_4[1].x >> 1;
        if (iVar4 < 0) {
          iVar4 = iVar4 + (uint)((param_4[1].x & 1U) != 0);
        }
        param_4[1].x = iVar4;
      }
      else if (param_5 == '\x04') {
        iVar4 = param_4[1].x >> 1;
        if (iVar4 < 0) {
          iVar4 = iVar4 + (uint)((param_4[1].x & 1U) != 0);
        }
        param_4->x = iVar4;
      }
    }
  }
  else {
    iStack_8 = *(int *)(param_3 + 0x30);
    iStack_c = *(int *)(param_3 + 0x34);
    uStack_10 = *(uint *)(param_3 + 0x38);
    iStack_14 = *(int *)(param_3 + 0x3c);
    if ((byte)(param_5 - 3U) < 2) {
      uVar1 = uStack_10 & 1;
      uStack_10 = (int)uStack_10 >> 1;
      if ((int)uStack_10 < 0) {
        uStack_10 = uStack_10 + (uVar1 != 0);
      }
    }
    else if ((byte)(param_5 - 1U) < 2) {
      iStack_14 = (int)*(uint *)(param_3 + 0x3c) >> 1;
      if (iStack_14 < 0) {
        iStack_14 = iStack_14 + (uint)((*(uint *)(param_3 + 0x3c) & 1) != 0);
      }
    }
    if (param_5 == '\x02') {
      iStack_c = iStack_c + iStack_14;
    }
    else if (param_5 == '\x04') {
      iStack_8 = iStack_8 + uStack_10;
    }
    FUN_00411244(iStack_8,iStack_c,uStack_10,aiStack_24,iStack_14);
    piVar5 = aiStack_24;
    ptVar6 = param_4;
    for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
      ptVar6->x = *piVar5;
      piVar5 = piVar5 + (uint)bVar7 * -2 + 1;
      ptVar6 = (LPPOINT)&ptVar6[-(uint)bVar7].y;
    }
  }
  cPoints = 2;
  hWndTo = (HWND)0x0;
  hWndFrom = (HWND)FUN_0043726c(*(int **)(param_1 + 0x14));
  MapWindowPoints(hWndFrom,hWndTo,param_4,cPoints);
  return;
}


