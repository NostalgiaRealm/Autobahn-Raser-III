
/* ==== FUN_0044d7b4 @ 0044d7b4 ==== 
 * signature: bool __register FUN_0044d7b4(int param_1, LPMSG param_2)
 * body: 0044d7b4-0044d7d7
 */

bool FUN_0044d7b4(int param_1,LPMSG param_2)

{
  BOOL BVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(HWND *)(param_1 + 0x98) != (HWND)0x0) {
    BVar1 = IsDialogMessageA(*(HWND *)(param_1 + 0x98),param_2);
    bVar2 = BVar1 != 0;
  }
  return bVar2;
}


