
/* ==== FUN_0044dcc0 @ 0044dcc0 ==== 
 * signature: undefined __register FUN_0044dcc0(int param_1, undefined4 param_2)
 * body: 0044dcc0-0044dd4d
 */

void FUN_0044dcc0(int param_1,undefined4 param_2)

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
  piVar2 = (int *)FUN_0040c674();
  uVar3 = FUN_00403398(piVar2,(int)&DAT_0040833c);
  if ((char)uVar3 == '\0') {
    pvVar5 = (LPCVOID)FUN_0040c68c();
    piVar2 = (int *)FUN_0040c674();
    FUN_0040c83c(piVar2,pvVar5);
  }
  else {
    piVar2 = (int *)FUN_0040c674();
    uVar3 = FUN_00403398(piVar2,(int)&DAT_004083a4);
    if ((char)uVar3 == '\0') {
      if (*(short *)(param_1 + 0xca) == 0) {
        iVar4 = FUN_0040c674();
        FUN_0044dea8(param_1,iVar4);
        return;
      }
      uVar3 = FUN_0040c674();
      (**(code **)(param_1 + 200))(*(undefined4 *)(param_1 + 0xcc),param_2,uVar3);
    }
  }
  return;
}


