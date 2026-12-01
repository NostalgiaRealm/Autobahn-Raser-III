
/* ==== FUN_00423750 @ 00423750 ==== 
 * signature: undefined __register FUN_00423750(HWND param_1, WPARAM param_2, undefined4 * param_3, undefined4 param_4)
 * body: 00423750-00423788
 */

void FUN_00423750(HWND param_1,WPARAM param_2,undefined4 *param_3,undefined4 param_4)

{
  if (param_3 == (undefined4 *)0x0) {
    SendMessageA(param_1,0x100e,param_2,0);
  }
  else {
    *param_3 = param_4;
    SendMessageA(param_1,0x100e,param_2,(LPARAM)param_3);
  }
  return;
}


