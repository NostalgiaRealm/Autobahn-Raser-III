
/* ==== FUN_00450fc8 @ 00450fc8 ==== 
 * signature: undefined FUN_00450fc8(void)
 * body: 00450fc8-00451028
 */

void FUN_00450fc8(int param_1)

{
  LPARAM lParam;
  LONG dwNewLong;
  BOOL BVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar2;
  
  if (*PTR_DAT_005243e0 == '\0') {
    BVar1 = IsIconic(*(HWND *)(param_1 + 0x24));
    uVar2 = extraout_var_00;
    if (BVar1 != 0) {
      InvalidateRect(*(HWND *)(param_1 + 0x24),(RECT *)0x0,-1);
      uVar2 = extraout_var_01;
    }
  }
  else {
    lParam = FUN_004501c8(param_1);
    SendMessageA(*(HWND *)(param_1 + 0x24),0x80,1,lParam);
    dwNewLong = FUN_004501c8(param_1);
    SetClassLongA(*(HWND *)(param_1 + 0x24),-0xe,dwNewLong);
    uVar2 = extraout_var;
  }
  FUN_00450f8c(param_1,CONCAT22(uVar2,0xb01d));
  return;
}


