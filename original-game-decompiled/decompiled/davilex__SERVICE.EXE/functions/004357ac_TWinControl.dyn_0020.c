
/* ==== TWinControl.dyn_0020 @ 004357ac ==== 
 * signature: undefined __register TWinControl.dyn_0020(int * param_1, int param_2)
 * body: 004357ac-00435896
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_0020(int *param_1,int param_2)

{
  int *piVar1;
  HCURSOR hCursor;
  HWND pHVar2;
  HWND pHVar3;
  short sVar4;
  tagPOINT tStack_1c;
  int local_14 [2];
  
  if (*(int *)(param_2 + 4) == param_1[0x50]) {
    if (*(short *)(param_2 + 8) == -2) {
      if ((*(short *)(param_2 + 10) == 0x201) && (*(int *)(*(int *)PTR_DAT_0050a880 + 0x24) != 0)) {
        pHVar2 = GetLastActivePopup(*(HWND *)(*(int *)PTR_DAT_0050a880 + 0x24));
        pHVar3 = GetForegroundWindow();
        if (pHVar2 != pHVar3) {
          FUN_0044d700(*(int *)PTR_DAT_0050a880);
          return;
        }
      }
    }
    else if (*(short *)(param_2 + 8) == 1) {
      if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
        sVar4 = *(short *)(*(int *)PTR_DAT_0050aa5c + 0x38);
        if (sVar4 == 0) {
          GetCursorPos(&tStack_1c);
          FUN_00431068(param_1,&tStack_1c.x,local_14);
          piVar1 = FUN_00434bb4((int)param_1,local_14,'\0');
          if (piVar1 != (int *)0x0) {
            sVar4 = (short)piVar1[0x1b];
          }
          if (sVar4 == 0) {
            sVar4 = (short)param_1[0x1b];
          }
        }
      }
      else {
        sVar4 = -2;
      }
      if (sVar4 != 0) {
        hCursor = (HCURSOR)FUN_0044c000(*(int *)PTR_DAT_0050aa5c,(int)sVar4);
        SetCursor(hCursor);
        *(undefined4 *)(param_2 + 0xc) = 1;
        return;
      }
    }
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}


