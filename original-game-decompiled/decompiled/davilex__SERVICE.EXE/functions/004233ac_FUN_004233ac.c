
/* ==== FUN_004233ac @ 004233ac ==== 
 * signature: undefined FUN_004233ac(void)
 * body: 004233ac-004233e4
 */

void FUN_004233ac(HWND param_1,WPARAM param_2,undefined4 *param_3,undefined4 param_4)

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


