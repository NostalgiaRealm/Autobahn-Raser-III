
/* ==== FUN_00407364 @ 00407364 ==== 
 * signature: LPVOID __register FUN_00407364(void)
 * body: 00407364-004073a6
 */

LPVOID FUN_00407364(void)

{
  LPVOID pvVar1;
  int in_FS_OFFSET;
  
  if (DAT_005254d0 == '\0') {
    return *(LPVOID *)(*(int *)(in_FS_OFFSET + 0x2c) + _tls_index * 4);
  }
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  FUN_00407314();
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  return DAT_005254e4;
}


