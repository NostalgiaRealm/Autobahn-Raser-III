
/* ==== FUN_00405358 @ 00405358 ==== 
 * signature: undefined __register FUN_00405358(void)
 * body: 00405358-004053a6
 */

void FUN_00405358(void)

{
  HLOCAL lpTlsValue;
  
  if ((int)_tls_index < 0) {
    FUN_0040334c(0xe2);
  }
  lpTlsValue = LocalAlloc(0x40,0xc);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_0040334c(0xe2);
  }
  else {
    TlsSetValue(_tls_index,lpTlsValue);
  }
  DAT_004114dc = lpTlsValue;
  return;
}


