
/* ==== TAbCustomMeter.vmt_084 @ 00506fa8 ==== 
 * signature: undefined TAbCustomMeter.vmt_084(void)
 * body: 00506fa8-00507167
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbCustomMeter_vmt_084(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_44;
  tagRECT tStack_40;
  RECT RStack_30;
  RECT RStack_20;
  
  (**(code **)(*param_1 + 0x40))(param_1,&tStack_40);
  iVar2 = tStack_40.right - tStack_40.left;
  iVar3 = tStack_40.bottom - tStack_40.top;
  if (*(char *)((int)param_1 + 0x12a) == '\0') {
    iVar4 = iVar2 + -0x13;
  }
  else {
    iVar4 = iVar3 + -10;
  }
  iStack_44 = iVar4 / 10 + 1;
  iVar4 = param_1[0x4b] / 10;
  piVar1 = (int *)param_1[0x48];
  TBrush_set_Color((int *)piVar1[5],param_1[0x4d]);
  FUN_00411840(tStack_40.left,tStack_40.top,tStack_40.left + iVar2,&RStack_20.left,
               tStack_40.top + iVar3);
  FUN_0041cbc0(piVar1,&RStack_20);
  TBrush_set_Color((int *)piVar1[5],param_1[0x4c]);
  if (0 < iVar4) {
    if (*(char *)((int)param_1 + 0x12a) == '\0') {
      RStack_30.top = tStack_40.top + 1;
      RStack_30.bottom = tStack_40.bottom + -1;
      if (-1 < iVar4 + -1) {
        iVar2 = 0;
        do {
          RStack_30.left = tStack_40.left + 1 + iVar2 * 2 + iVar2 * iStack_44;
          RStack_30.right = RStack_30.left + iStack_44;
          FUN_0041cbc0(piVar1,&RStack_30);
          iVar2 = iVar2 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    else {
      RStack_30.left = tStack_40.left + 2;
      RStack_30.right = tStack_40.right + -2;
      if (-1 < iVar4 + -1) {
        iVar2 = 0;
        do {
          RStack_30.bottom = ((tStack_40.bottom + -1) - iVar2) - iVar2 * iStack_44;
          RStack_30.top = RStack_30.bottom - iStack_44;
          FUN_0041cbc0(piVar1,&RStack_30);
          iVar2 = iVar2 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
  }
  if ((char)param_1[0x4a] != '\0') {
    if (*(char *)((int)param_1 + 0x129) == '\0') {
      FUN_0045332c(param_1[0x48],&tStack_40,0,1);
    }
    else {
      FUN_0045332c(param_1[0x48],&tStack_40,0x80000010,1);
    }
  }
  return;
}


