
/* ==== TCustomListView.dyn_0201 @ 004adc70 ==== 
 * signature: undefined __register TCustomListView.dyn_0201(int * param_1, int param_2)
 * body: 004adc70-004addd2
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_0201(int *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  undefined2 extraout_var;
  int iVar3;
  undefined2 extraout_var_00;
  uint uVar4;
  HWND hWnd;
  undefined2 extraout_var_01;
  UINT Msg;
  WPARAM wParam;
  tagPOINT tStack_24;
  undefined4 uStack_1c;
  int aiStack_18 [2];
  
  (**(code **)(*param_1 + 0xb0))();
  bVar1 = FUN_004481d0(CONCAT22(extraout_var,*(undefined2 *)(param_2 + 4)));
  *(undefined1 *)(param_1 + 0x84) = 0;
  param_1[0x93] = -1;
  TControl_dyn_0201(param_1,param_2);
  if (((((*(char *)((int)param_1 + 0x4d) == '\x01') && ((char)param_1[0x82] != '\0')) &&
       ((bVar1 & 1) == 0)) && (((bVar1 & 4) == 0 && ((char)param_1[0x84] == '\0')))) &&
     ((iVar3 = FUN_004ada64(param_1,(int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10)),
      iVar3 != 0 && (bVar2 = FUN_004a9e28(iVar3,3), bVar2)))) {
    FUN_00432c20(param_1,'\0',-1);
    return;
  }
  if ((char)param_1[0x84] == '\0') {
    if ((((*(char *)((int)param_1 + 0x4d) == '\x01') &&
         (((char)param_1[0x82] == '\0' || (((bVar1 & 1) == 0 && ((bVar1 & 4) == 0)))))) &&
        (iVar3 = FUN_004ada64(param_1,(int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10)),
        iVar3 != 0)) && (bVar2 = FUN_004a9e28(iVar3,3), bVar2)) {
      FUN_00432c20(param_1,'\0',-1);
    }
  }
  else {
    GetCursorPos(&tStack_24);
    FUN_00432150(param_1,&tStack_24.x,aiStack_18);
    uStack_1c = FUN_00408118((undefined2 *)aiStack_18);
    bVar2 = FUN_00432ce8((int)param_1);
    if (bVar2) {
      uVar4 = FUN_00408048(CONCAT22(extraout_var_00,(undefined2)uStack_1c),
                           CONCAT22(extraout_var_01,uStack_1c._2_2_));
      wParam = 0;
      Msg = 0x202;
      hWnd = GetCapture();
      SendMessageA(hWnd,Msg,wParam,uVar4);
    }
    else {
      uVar4 = FUN_00408048(CONCAT22(extraout_var_00,(undefined2)uStack_1c),
                           CONCAT22(extraout_var_01,uStack_1c._2_2_));
      FUN_00433580((int)param_1,0x202,0,uVar4);
      *(undefined1 *)(param_1 + 0x84) = 0;
    }
  }
  return;
}


