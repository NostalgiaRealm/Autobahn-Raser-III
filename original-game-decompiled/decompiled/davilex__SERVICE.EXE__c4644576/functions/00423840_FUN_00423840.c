
/* ==== FUN_00423840 @ 00423840 ==== 
 * signature: undefined __register FUN_00423840(HWND param_1, WPARAM param_2, uint param_3)
 * body: 00423840-00423862
 */

void FUN_00423840(HWND param_1,WPARAM param_2,uint param_3)

{
  uint lParam;
  
  lParam = FUN_00408048(param_3,0);
  SendMessageA(param_1,0x101e,param_2,lParam);
  return;
}


