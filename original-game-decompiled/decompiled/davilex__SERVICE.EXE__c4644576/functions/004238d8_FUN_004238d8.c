
/* ==== FUN_004238d8 @ 004238d8 ==== 
 * signature: int __register FUN_004238d8(HWND param_1, WPARAM param_2)
 * body: 004238d8-004238f7
 */

int FUN_004238d8(HWND param_1,WPARAM param_2)

{
  LRESULT LVar1;
  
  LVar1 = SendMessageA(param_1,0x102a,param_2,0);
  return -(uint)(LVar1 != 0);
}


