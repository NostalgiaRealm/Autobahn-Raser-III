
/* ==== FUN_0044c84c @ 0044c84c ==== 
 * signature: undefined __register FUN_0044c84c(HWND param_1, int param_2)
 * body: 0044c84c-0044c87a
 */

void FUN_0044c84c(HWND param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = FUN_0044c7f4();
  if (bVar1) {
    FUN_0044c824('\0');
  }
  ShowWindow(param_1,param_2);
  if (bVar1) {
    FUN_0044c824('\x01');
  }
  return;
}


