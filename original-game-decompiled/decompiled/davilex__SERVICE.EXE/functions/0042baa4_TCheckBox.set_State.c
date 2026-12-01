
/* ==== TCheckBox.set_State @ 0042baa4 ==== 
 * signature: undefined __register TCheckBox.set_State(int * param_1, char param_2)
 * body: 0042baa4-0042baf2
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TCheckBox_set_State(int *param_1,char param_2)

{
  bool bVar1;
  uint wParam;
  HWND hWnd;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  UINT Msg;
  LPARAM lParam;
  
  if (param_2 != *(char *)((int)param_1 + 0x1f2)) {
    *(char *)((int)param_1 + 0x1f2) = param_2;
    bVar1 = FUN_00437694((int)param_1);
    uVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
    if (bVar1) {
      lParam = 0;
      wParam = (uint)*(byte *)((int)param_1 + 0x1f2);
      Msg = 0xf1;
      hWnd = (HWND)FUN_0043726c(param_1);
      SendMessageA(hWnd,Msg,wParam,lParam);
      uVar2 = extraout_ECX_00;
      uVar3 = extraout_EDX_00;
    }
    if ((char)param_1[0x7b] == '\0') {
      FUN_004033fc(param_1,uVar3,uVar2);
    }
  }
  return;
}


