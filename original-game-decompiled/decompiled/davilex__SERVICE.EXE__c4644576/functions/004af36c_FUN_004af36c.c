
/* ==== FUN_004af36c @ 004af36c ==== 
 * signature: undefined __register FUN_004af36c(void)
 * body: 004af36c-004af40a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004af36c(void)

{
  HDC hdc;
  
  hdc = GetDC((HWND)0x0);
  _DAT_00525a5c = GetDeviceCaps(hdc,0x58);
  _DAT_00525a60 = GetDeviceCaps(hdc,0x5a);
  ReleaseDC((HWND)0x0,hdc);
  _DAT_00525a64 = RegisterClipboardFormatA("Object Descriptor");
  _DAT_00525a68 = RegisterClipboardFormatA("Embedded Object");
  _DAT_00525a6c = RegisterClipboardFormatA("Link Source");
  DAT_00525a70 = DAT_00525a68;
  DAT_00525a78 = 1;
  DAT_00525a7c = 0xffffffff;
  DAT_00525a80 = 8;
  DAT_00525a84 = DAT_00525a64;
  DAT_00525a8c = 1;
  DAT_00525a90 = 0xffffffff;
  DAT_00525a94 = 1;
  return;
}


