
/* ==== FUN_0042b7f8 @ 0042b7f8 ==== 
 * signature: undefined FUN_0042b7f8(void)
 * body: 0042b7f8-0042b84b
 */

void FUN_0042b7f8(int *param_1,int param_2)

{
  HWND pHVar1;
  LPARAM lParam;
  undefined2 extraout_var;
  UINT UVar2;
  uint *wParam;
  WPARAM wParam_00;
  int *lParam_00;
  uint uStack_10;
  int iStack_c;
  
  wParam = &uStack_10;
  lParam_00 = &iStack_c;
  UVar2 = 0x140;
  pHVar1 = (HWND)FUN_004386b4(param_1);
  SendMessageA(pHVar1,UVar2,(WPARAM)wParam,(LPARAM)lParam_00);
  iStack_c = param_2 + uStack_10;
  lParam = FUN_00408130(uStack_10 & 0xffff,CONCAT22(extraout_var,(undefined2)iStack_c));
  wParam_00 = 0;
  UVar2 = 0x142;
  pHVar1 = (HWND)FUN_004386b4(param_1);
  SendMessageA(pHVar1,UVar2,wParam_00,lParam);
  return;
}


