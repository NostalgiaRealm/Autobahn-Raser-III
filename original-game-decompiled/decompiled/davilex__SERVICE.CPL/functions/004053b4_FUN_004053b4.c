
/* ==== FUN_004053b4 @ 004053b4 ==== 
 * signature: undefined __register FUN_004053b4(void)
 * body: 004053b4-00405402
 */

void FUN_004053b4(void)

{
  HLOCAL lpTlsValue;
  
  if (DAT_0040e4cc == 0xffffffff) {
    FUN_004032c8(0xe2);
  }
  lpTlsValue = LocalAlloc(0x40,0xc);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_004032c8(0xe2);
  }
  else {
    TlsSetValue(DAT_0040e4cc,lpTlsValue);
  }
  DAT_0040e4e0 = lpTlsValue;
  return;
}


