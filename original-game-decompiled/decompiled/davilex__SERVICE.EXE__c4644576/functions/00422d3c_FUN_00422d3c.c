
/* ==== FUN_00422d3c @ 00422d3c ==== 
 * signature: undefined __register FUN_00422d3c(void)
 * body: 00422d3c-00422d70
 */

void FUN_00422d3c(void)

{
  HDC hdc;
  
  hdc = GetDC((HWND)0x0);
  DAT_00525658 = GetDeviceCaps(hdc,0x5a);
  ReleaseDC((HWND)0x0,hdc);
  DAT_00525650 = FUN_0041da34((undefined4 *)&DAT_0052065c);
  return;
}


