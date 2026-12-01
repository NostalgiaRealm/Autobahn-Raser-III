
/* ==== FUN_0045ae38 @ 0045ae38 ==== 
 * signature: HGLOBAL __register FUN_0045ae38(HGLOBAL param_1)
 * body: 0045ae38-0045aeb9;0045aec1-0045aece
 */

HGLOBAL FUN_0045ae38(HGLOBAL param_1)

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
    uStack_20 = 0x45ae5c;
    local_c = GlobalAlloc(0x42,dwBytes);
    if (local_c != (HGLOBAL)0x0) {
      uStack_20 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_20;
      puVar1 = GlobalLock(param_1);
      puVar2 = GlobalLock(local_c);
      if ((puVar1 != (undefined4 *)0x0) && (puVar2 != (undefined4 *)0x0)) {
        FUN_00402a70(puVar1,puVar2,dwBytes);
      }
      *in_FS_OFFSET = uStack_20;
      uStack_20 = 0x45aeb0;
      GlobalUnlock(param_1);
      uStack_20 = 0x45aeb9;
      pvVar3 = (HGLOBAL)GlobalUnlock(local_c);
      return pvVar3;
    }
  }
  return local_c;
}


