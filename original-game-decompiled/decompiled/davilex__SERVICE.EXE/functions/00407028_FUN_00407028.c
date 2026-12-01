
/* ==== FUN_00407028 @ 00407028 ==== 
 * signature: undefined __register FUN_00407028(void)
 * body: 00407028-00407076
 */

void FUN_00407028(void)

{
  HLOCAL lpTlsValue;
  
  if ((int)_tls_index < 0) {
    FUN_00403e08(0xe2);
  }
  lpTlsValue = LocalAlloc(0x40,0x10);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_00403e08(0xe2);
  }
  else {
    TlsSetValue(_tls_index,lpTlsValue);
  }
  DAT_0050b4e4 = lpTlsValue;
  return;
}


