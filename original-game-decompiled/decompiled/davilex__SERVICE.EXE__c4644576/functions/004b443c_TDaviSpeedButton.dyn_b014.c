
/* ==== TDaviSpeedButton.dyn_b014 @ 004b443c ==== 
 * signature: undefined TDaviSpeedButton.dyn_b014(void)
 * body: 004b443c-004b4569
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviSpeedButton_dyn_b014(int *param_1,undefined4 param_2)

{
  char cVar1;
  HWND hWnd;
  uint uVar2;
  int nIndex;
  int iStack_38;
  undefined4 uStack_34;
  int aiStack_30 [2];
  int aiStack_28 [2];
  int *piStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  uStack_c = param_2;
  piStack_8 = param_1;
  TControl_dyn_b014((int)param_1);
  (**(code **)(*piStack_8 + 0x8c))();
  if ((*(char *)((int)piStack_8 + 0x133) != '\0') && (*(char *)((int)piStack_8 + 0x145) != '\0')) {
    cVar1 = (**(code **)(*piStack_8 + 0x4c))();
    if ((cVar1 != '\0') && (*(char *)((int)piStack_8 + 0x132) == '\0')) {
      *(undefined1 *)((int)piStack_8 + 0x145) = 0;
      (**(code **)(*piStack_8 + 0x74))();
      for (piStack_20 = (int *)piStack_8[9]; piStack_20 != (int *)0x0;
          piStack_20 = (int *)piStack_20[9]) {
        nIndex = -0x14;
        hWnd = (HWND)FUN_004386b4(piStack_20);
        uVar2 = GetWindowLongA(hWnd,nIndex);
        if ((uVar2 & 0x20) != 0x20) break;
      }
      if (piStack_20 != (int *)0x0) {
        (**(code **)(*piStack_8 + 0x40))(piStack_8,aiStack_30);
        FUN_00432124(piStack_8,aiStack_30,&iStack_14);
        FUN_00432124(piStack_8,aiStack_28,&iStack_1c);
        FUN_00432150(piStack_20,&iStack_14,&iStack_38);
        iStack_14 = iStack_38;
        uStack_10 = uStack_34;
        FUN_00432150(piStack_20,&iStack_1c,&iStack_38);
        iStack_1c = iStack_38;
        uStack_18 = uStack_34;
        FUN_00411840(iStack_14,uStack_10,iStack_38,aiStack_30,uStack_34);
        FUN_004afa1c(piStack_20,aiStack_30,1);
      }
    }
  }
  return;
}


