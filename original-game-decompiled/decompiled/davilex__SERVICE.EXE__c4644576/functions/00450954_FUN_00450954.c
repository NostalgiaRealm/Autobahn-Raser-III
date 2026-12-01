
/* ==== FUN_00450954 @ 00450954 ==== 
 * signature: undefined __register FUN_00450954(int param_1, undefined4 param_2)
 * body: 00450954-004509e1
 */

void FUN_00450954(int param_1,undefined4 param_2)

{
  HWND pHVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  LPCVOID pvVar5;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  pHVar1 = GetCapture();
  if (pHVar1 != (HWND)0x0) {
    lParam = 0;
    wParam = 0;
    Msg = 0x1f;
    pHVar1 = GetCapture();
    SendMessageA(pHVar1,Msg,wParam,lParam);
  }
  piVar2 = (int *)FUN_0040cb50();
  uVar3 = FUN_00403334(piVar2,(int)&DAT_00408660);
  if ((char)uVar3 == '\0') {
    pvVar5 = (LPCVOID)FUN_0040cb68();
    piVar2 = (int *)FUN_0040cb50();
    FUN_0040cd14(piVar2,pvVar5);
  }
  else {
    piVar2 = (int *)FUN_0040cb50();
    uVar3 = FUN_00403334(piVar2,(int)&DAT_004086c8);
    if ((char)uVar3 == '\0') {
      if (*(short *)(param_1 + 0xba) == 0) {
        iVar4 = FUN_0040cb50();
        FUN_00450b3c(param_1,iVar4);
        return;
      }
      uVar3 = FUN_0040cb50();
      (**(code **)(param_1 + 0xb8))(*(undefined4 *)(param_1 + 0xbc),param_2,uVar3);
    }
  }
  return;
}


