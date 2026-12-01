
/* ==== FUN_00423484 @ 00423484 ==== 
 * signature: undefined __register FUN_00423484(HWND param_1, WPARAM param_2, uint param_3)
 * body: 00423484-004234a6
 */

void FUN_00423484(HWND param_1,WPARAM param_2,uint param_3)

{
  uint lParam;
  
  lParam = FUN_00407d2c(param_3,0);
  SendMessageA(param_1,0x101e,param_2,lParam);
  return;
}


