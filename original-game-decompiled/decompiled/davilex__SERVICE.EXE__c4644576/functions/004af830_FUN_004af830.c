
/* ==== FUN_004af830 @ 004af830 ==== 
 * signature: LRESULT __register FUN_004af830(HWND param_1, undefined4 * param_2)
 * body: 004af830-004af864
 */

LRESULT FUN_004af830(HWND param_1,undefined4 *param_2)

{
  LRESULT LVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  LVar1 = SendMessageA(param_1,0x43c,0,(LPARAM)param_2);
  return LVar1;
}


