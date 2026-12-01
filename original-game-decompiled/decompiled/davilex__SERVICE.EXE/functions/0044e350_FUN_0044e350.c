
/* ==== FUN_0044e350 @ 0044e350 ==== 
 * signature: undefined FUN_0044e350(void)
 * body: 0044e350-0044e39d
 */

void FUN_0044e350(int param_1)

{
  LPARAM lParam;
  BOOL BVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar2;
  
  if (*PTR_DAT_0050a74c == '\0') {
    BVar1 = IsIconic(*(HWND *)(param_1 + 0x24));
    uVar2 = extraout_var_00;
    if (BVar1 != 0) {
      InvalidateRect(*(HWND *)(param_1 + 0x24),(RECT *)0x0,-1);
      uVar2 = extraout_var_01;
    }
  }
  else {
    lParam = FUN_0044d614(param_1);
    SendMessageA(*(HWND *)(param_1 + 0x24),0x80,1,lParam);
    uVar2 = extraout_var;
  }
  FUN_0044e314(param_1,CONCAT22(uVar2,0xb01d));
  return;
}


