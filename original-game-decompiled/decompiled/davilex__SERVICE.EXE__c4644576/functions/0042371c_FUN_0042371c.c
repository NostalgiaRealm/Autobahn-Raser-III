
/* ==== FUN_0042371c @ 0042371c ==== 
 * signature: undefined __register FUN_0042371c(HWND param_1, WPARAM param_2, uint param_3)
 * body: 0042371c-0042373e
 */

void FUN_0042371c(HWND param_1,WPARAM param_2,uint param_3)

{
  uint lParam;
  
  lParam = FUN_00408048(param_3,0);
  SendMessageA(param_1,0x100c,param_2,lParam);
  return;
}


