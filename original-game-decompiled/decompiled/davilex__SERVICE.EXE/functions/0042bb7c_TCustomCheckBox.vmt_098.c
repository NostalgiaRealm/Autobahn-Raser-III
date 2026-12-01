
/* ==== TCustomCheckBox.vmt_098 @ 0042bb7c ==== 
 * signature: undefined TCustomCheckBox.vmt_098(void)
 * body: 0042bb7c-0042bc32
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomCheckBox_vmt_098(int param_1,undefined4 *param_2)

{
  HWND pHVar1;
  LONG LVar2;
  
  if ((*(char *)(param_1 + 300) == '\0') || (*PTR_DAT_0050a74c != '\0')) {
    TWinControl_vmt_098(param_1,param_2);
  }
  else {
    pHVar1 = CreateWindowExA(param_2[2],"BUTTON",(LPCSTR)*param_2,param_2[1],param_2[3],param_2[4],
                             param_2[5],param_2[6],(HWND)param_2[7],(HMENU)0x0,
                             *(HINSTANCE *)PTR_DAT_0050a7f0,(LPVOID)param_2[8]);
    *(HWND *)(param_1 + 0x140) = pHVar1;
    FUN_00445424();
    LVar2 = GetWindowLongA(*(HWND *)(param_1 + 0x140),-4);
    *(LONG *)(param_1 + 0x130) = LVar2;
    *(int *)PTR_DAT_0050a7f4 = param_1;
    SetWindowLongA(*(HWND *)(param_1 + 0x140),-4,0x42e750);
    SendMessageA(*(HWND *)(param_1 + 0x140),0,0,0);
  }
  return;
}


