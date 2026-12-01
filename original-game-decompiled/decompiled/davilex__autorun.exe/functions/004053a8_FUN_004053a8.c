
/* ==== FUN_004053a8 @ 004053a8 ==== 
 * signature: LPVOID __register FUN_004053a8(void)
 * body: 004053a8-004053ea
 */

LPVOID FUN_004053a8(void)

{
  LPVOID pvVar1;
  int in_FS_OFFSET;
  
  if (DAT_004114c8 == '\0') {
    return *(LPVOID *)(*(int *)(in_FS_OFFSET + 0x2c) + _tls_index * 4);
  }
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  FUN_00405358();
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  return DAT_004114dc;
}


