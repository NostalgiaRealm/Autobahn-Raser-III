
/* ==== FUN_00457f0c @ 00457f0c ==== 
 * signature: HGLOBAL __register FUN_00457f0c(HGLOBAL param_1)
 * body: 00457f0c-00457f8d;00457f95-00457fa2
 */

HGLOBAL FUN_00457f0c(HGLOBAL param_1)

{
  SIZE_T dwBytes;
  undefined4 *puVar1;
  undefined4 *puVar2;
  HGLOBAL pvVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  HGLOBAL local_c;
  
  if (param_1 == (HGLOBAL)0x0) {
    local_c = (HGLOBAL)0x0;
  }
  else {
    dwBytes = GlobalSize(param_1);
    uStack_20 = 0x457f30;
    local_c = GlobalAlloc(0x42,dwBytes);
    if (local_c != (HGLOBAL)0x0) {
      uStack_20 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_20;
      puVar1 = GlobalLock(param_1);
      puVar2 = GlobalLock(local_c);
      if ((puVar1 != (undefined4 *)0x0) && (puVar2 != (undefined4 *)0x0)) {
        FUN_00402a98(puVar1,puVar2,dwBytes);
      }
      *in_FS_OFFSET = uStack_20;
      uStack_20 = 0x457f84;
      GlobalUnlock(param_1);
      uStack_20 = 0x457f8d;
      pvVar3 = (HGLOBAL)GlobalUnlock(local_c);
      return pvVar3;
    }
  }
  return local_c;
}


