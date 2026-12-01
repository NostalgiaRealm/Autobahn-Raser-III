
/* ==== FUN_00422b5c @ 00422b5c ==== 
 * signature: undefined FUN_00422b5c(void)
 * body: 00422b5c-00422b90
 */

void FUN_00422b5c(void)

{
  HDC hdc;
  
  hdc = GetDC((HWND)0x0);
  DAT_0050b63c = GetDeviceCaps(hdc,0x5a);
  ReleaseDC((HWND)0x0,hdc);
  DAT_0050b634 = FUN_0041d4c4(0x507648,0xf);
  return;
}


