
/* ==== FUN_00423938 @ 00423938 ==== 
 * signature: int __register FUN_00423938(HWND param_1, WPARAM param_2)
 * body: 00423938-00423955
 */

int FUN_00423938(HWND param_1,WPARAM param_2)

{
  uint uVar1;
  
  uVar1 = SendMessageA(param_1,0x102c,param_2,0xf000);
  return (uVar1 >> 0xc) - 1;
}


