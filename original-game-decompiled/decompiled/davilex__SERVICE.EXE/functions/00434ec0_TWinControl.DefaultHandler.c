
/* ==== TWinControl.DefaultHandler @ 00434ec0 ==== 
 * signature: undefined __register TWinControl.DefaultHandler(int param_1, UINT * param_2)
 * body: 00434ec0-00434f8a
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TWinControl_DefaultHandler(int param_1,UINT *param_2)

{
  COLORREF CVar1;
  uint uVar2;
  UINT UVar3;
  
  if (*(HWND *)(param_1 + 0x140) == (HWND)0x0) {
    TControl_DefaultHandler(param_1,(int *)param_2);
  }
  else {
    UVar3 = *param_2;
    if (UVar3 - 0x132 < 7) {
      UVar3 = SendMessageA((HWND)param_2[2],UVar3 + 0xbc00,param_2[1],(LPARAM)param_2[2]);
      param_2[3] = UVar3;
    }
    else if (UVar3 - 0xbd32 < 7) {
      CVar1 = FUN_0041b218(*(uint *)(*(int *)(param_1 + 0x58) + 0x14));
      SetTextColor((HDC)param_2[1],CVar1);
      uVar2 = TBrush_get_Color(*(int *)(param_1 + 0x124));
      CVar1 = FUN_0041b218(uVar2);
      SetBkColor((HDC)param_2[1],CVar1);
      UVar3 = FUN_0041bed0(*(int *)(param_1 + 0x124));
      param_2[3] = UVar3;
    }
    else {
      UVar3 = CallWindowProcA(*(WNDPROC *)(param_1 + 0x130),*(HWND *)(param_1 + 0x140),*param_2,
                              param_2[1],param_2[2]);
      param_2[3] = UVar3;
    }
    if (*param_2 == 0xc) {
      FUN_004310c4(param_1,0xc,param_2[1],param_2[2]);
    }
  }
  return;
}


