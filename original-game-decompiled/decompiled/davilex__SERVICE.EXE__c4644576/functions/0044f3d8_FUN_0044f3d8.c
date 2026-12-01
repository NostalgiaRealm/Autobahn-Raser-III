
/* ==== FUN_0044f3d8 @ 0044f3d8 ==== 
 * signature: undefined __register FUN_0044f3d8(HWND param_1, int param_2)
 * body: 0044f3d8-0044f406
 */

void FUN_0044f3d8(HWND param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = FUN_0044f380();
  if (bVar1) {
    FUN_0044f3b0('\0');
  }
  ShowWindow(param_1,param_2);
  if (bVar1) {
    FUN_0044f3b0('\x01');
  }
  return;
}


