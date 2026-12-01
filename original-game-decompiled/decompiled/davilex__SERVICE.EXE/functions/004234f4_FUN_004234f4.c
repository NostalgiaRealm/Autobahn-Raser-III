
/* ==== FUN_004234f4 @ 004234f4 ==== 
 * signature: int __register FUN_004234f4(HWND param_1, WPARAM param_2)
 * body: 004234f4-00423513
 */

int FUN_004234f4(HWND param_1,WPARAM param_2)

{
  LRESULT LVar1;
  
  LVar1 = SendMessageA(param_1,0x102a,param_2,0);
  return -(uint)(LVar1 != 0);
}


