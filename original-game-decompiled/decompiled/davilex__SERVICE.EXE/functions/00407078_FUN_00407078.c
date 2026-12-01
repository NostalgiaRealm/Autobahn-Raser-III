
/* ==== FUN_00407078 @ 00407078 ==== 
 * signature: LPVOID __register FUN_00407078(void)
 * body: 00407078-004070ba
 */

LPVOID FUN_00407078(void)

{
  LPVOID pvVar1;
  int in_FS_OFFSET;
  
  if (DAT_0050b4d0 == '\0') {
    return *(LPVOID *)(*(int *)(in_FS_OFFSET + 0x2c) + _tls_index * 4);
  }
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  FUN_00407028();
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  return DAT_0050b4e4;
}


