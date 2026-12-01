
/* ==== TRadioButton.vmt_0bc @ 0042be44 ==== 
 * signature: undefined __register TRadioButton.vmt_0bc(int * param_1, char param_2)
 * body: 0042be44-0042beca
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRadioButton_vmt_0bc(int *param_1,char param_2)

{
  bool bVar1;
  uint uVar2;
  HWND hWnd;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  UINT Msg;
  LPARAM lParam;
  
  if (param_2 != *(char *)((int)param_1 + 0x1f1)) {
    *(char *)((int)param_1 + 0x1f1) = param_2;
    TCustomEdit_set_TabStop((int)param_1,param_2);
    bVar1 = FUN_00437694((int)param_1);
    if (bVar1) {
      lParam = 0;
      uVar2 = (**(code **)(*param_1 + 0xb8))();
      uVar2 = uVar2 & 0x7f;
      Msg = 0xf1;
      hWnd = (HWND)FUN_0043726c(param_1);
      SendMessageA(hWnd,Msg,uVar2,lParam);
    }
    if (param_2 != '\0') {
      FUN_0042bddc();
      FUN_0043112c((int)param_1);
      if ((char)param_1[0x7b] == '\0') {
        FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
      }
    }
  }
  return;
}


