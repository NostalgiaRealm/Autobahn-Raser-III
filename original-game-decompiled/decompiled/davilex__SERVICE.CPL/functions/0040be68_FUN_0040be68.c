
/* ==== FUN_0040be68 @ 0040be68 ==== 
 * signature: undefined4 __register FUN_0040be68(void)
 * body: 0040be68-0040be9b
 */

undefined4 FUN_0040be68(void)

{
  HINSTANCE pHVar1;
  undefined4 local_8;
  
  pHVar1 = ShellExecuteA((HWND)0x0,(LPCSTR)FUN_0040bea8,"SERVICE.EXE",(LPCSTR)0x0,(LPCSTR)0x0,1);
  if (pHVar1 < (HINSTANCE)0x20) {
    local_8 = 0xffffffff;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}


