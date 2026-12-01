
/* ==== FUN_00423574 @ 00423574 ==== 
 * signature: undefined __register FUN_00423574(HWND param_1, WPARAM param_2, uint param_3)
 * body: 00423574-0042359c
 */

void FUN_00423574(HWND param_1,WPARAM param_2,uint param_3)

{
  undefined1 auStack_28 [12];
  int local_1c;
  undefined4 local_18;
  
  local_18 = 0xf000;
  local_1c = ((param_3 & 1) + 1) * 0x1000;
  SendMessageA(param_1,0x102b,param_2,(LPARAM)auStack_28);
  return;
}


