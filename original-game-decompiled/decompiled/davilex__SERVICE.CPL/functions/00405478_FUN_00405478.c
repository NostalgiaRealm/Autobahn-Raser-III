
/* ==== FUN_00405478 @ 00405478 ==== 
 * signature: LPVOID __register FUN_00405478(void)
 * body: 00405478-004054ba
 */

LPVOID FUN_00405478(void)

{
  LPVOID pvVar1;
  int in_FS_OFFSET;
  
  if (DAT_0040e4c8 == '\0') {
    return *(LPVOID *)(*(int *)(in_FS_OFFSET + 0x2c) + DAT_0040e4cc * 4);
  }
  pvVar1 = TlsGetValue(DAT_0040e4cc);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  FUN_004053b4();
  pvVar1 = TlsGetValue(DAT_0040e4cc);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  return DAT_0040e4e0;
}


