
/* ==== FUN_004238f8 @ 004238f8 ==== 
 * signature: undefined __register FUN_004238f8(HWND param_1, WPARAM param_2, undefined4 param_3, undefined4 param_4)
 * body: 004238f8-00423924
 */

void FUN_004238f8(HWND param_1,WPARAM param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_2c [12];
  undefined4 local_20;
  undefined4 local_1c;
  
  local_1c = param_4;
  local_20 = param_3;
  SendMessageA(param_1,0x102b,param_2,(LPARAM)local_2c);
  return;
}


