
/* ==== TCustomComboBox.vmt_09c @ 0042a808 ==== 
 * signature: undefined TCustomComboBox.vmt_09c(void)
 * body: 0042a808-0042a96b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomComboBox_vmt_09c(int *param_1)

{
  HWND pHVar1;
  int iVar2;
  LONG LVar3;
  UINT UVar4;
  WPARAM WVar5;
  LPARAM LVar6;
  
  TWinControl_vmt_09c(param_1);
  LVar6 = 0;
  WVar5 = param_1[0x7f];
  UVar4 = 0x141;
  pHVar1 = (HWND)FUN_0043726c(param_1);
  SendMessageA(pHVar1,UVar4,WVar5,LVar6);
  if (param_1[0x88] != 0) {
    (**(code **)(*(int *)param_1[0x7b] + 8))((int *)param_1[0x7b],param_1[0x88]);
    FUN_00403220((int *)param_1[0x88]);
    param_1[0x88] = 0;
    if (param_1[0x89] != -1) {
      iVar2 = (**(code **)(*(int *)param_1[0x7b] + 0x14))();
      if (iVar2 < param_1[0x89]) {
        iVar2 = (**(code **)(*(int *)param_1[0x7b] + 0x14))();
        param_1[0x89] = iVar2;
      }
      LVar6 = 0;
      WVar5 = param_1[0x89];
      UVar4 = 0x14e;
      pHVar1 = (HWND)FUN_0043726c(param_1);
      SendMessageA(pHVar1,UVar4,WVar5,LVar6);
    }
  }
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  if (*(byte *)((int)param_1 + 0x1f6) < 2) {
    UVar4 = 5;
    pHVar1 = (HWND)(**(code **)(*param_1 + 0xc0))();
    pHVar1 = GetWindow(pHVar1,UVar4);
    if (pHVar1 != (HWND)0x0) {
      if (*(char *)((int)param_1 + 0x1f6) == '\x01') {
        param_1[0x82] = (int)pHVar1;
        LVar3 = GetWindowLongA(pHVar1,-4);
        param_1[0x86] = LVar3;
        SetWindowLongA((HWND)param_1[0x82],-4,param_1[0x84]);
        pHVar1 = GetWindow(pHVar1,2);
      }
      param_1[0x81] = (int)pHVar1;
      LVar3 = GetWindowLongA(pHVar1,-4);
      param_1[0x85] = LVar3;
      SetWindowLongA((HWND)param_1[0x81],-4,param_1[0x83]);
    }
  }
  if ((*PTR_DAT_0050a74c != '\0') && (param_1[0x81] != 0)) {
    SendMessageA((HWND)param_1[0x81],0xd3,3,0);
  }
  return;
}


