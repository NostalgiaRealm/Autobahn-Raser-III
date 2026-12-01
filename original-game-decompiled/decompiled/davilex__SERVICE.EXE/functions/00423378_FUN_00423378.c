
/* ==== FUN_00423378 @ 00423378 ==== 
 * signature: undefined __register FUN_00423378(HWND param_1, WPARAM param_2, uint param_3)
 * body: 00423378-0042339a
 */

void FUN_00423378(HWND param_1,WPARAM param_2,uint param_3)

{
  uint lParam;
  
  lParam = FUN_00407d2c(param_3,0);
  SendMessageA(param_1,0x100c,param_2,lParam);
  return;
}


