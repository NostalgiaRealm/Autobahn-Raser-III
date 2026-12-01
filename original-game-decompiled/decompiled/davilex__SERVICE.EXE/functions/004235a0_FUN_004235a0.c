
/* ==== FUN_004235a0 @ 004235a0 ==== 
 * signature: undefined __register FUN_004235a0(HWND param_1, WPARAM param_2, undefined4 param_3, undefined4 param_4)
 * body: 004235a0-004235cc
 */

void FUN_004235a0(HWND param_1,WPARAM param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined4 local_18;
  
  local_18 = param_4;
  local_24 = param_3;
  SendMessageA(param_1,0x102e,param_2,(LPARAM)local_2c);
  return;
}


