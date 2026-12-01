
/* ==== FUN_00407314 @ 00407314 ==== 
 * signature: undefined __register FUN_00407314(void)
 * body: 00407314-00407362
 */

void FUN_00407314(void)

{
  HLOCAL lpTlsValue;
  
  if (_tls_index == 0xffffffff) {
    FUN_00403eb0(0xe2);
  }
  lpTlsValue = LocalAlloc(0x40,0x10);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_00403eb0(0xe2);
  }
  else {
    TlsSetValue(_tls_index,lpTlsValue);
  }
  DAT_005254e4 = lpTlsValue;
  return;
}


