
/* ==== FUN_004ce468 @ 004ce468 ==== 
 * signature: undefined __register FUN_004ce468(int * param_1)
 * body: 004ce468-004ce4fc
 */

void FUN_004ce468(int *param_1)

{
  DWORD DVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined4 *local_10;
  int *local_c;
  int *local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x4ce48e;
  local_8 = param_1;
  local_c = FUN_0040a26c(0x104);
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  DVar1 = GetTempPathA(0x104,(LPSTR)local_c);
  if (DVar1 == 0) {
    FUN_00403ed8(local_8);
  }
  else {
    FUN_0040a258((char *)local_c,(int *)&local_10);
    uVar2 = FUN_004bdd2c((undefined *)local_10);
    if ((char)uVar2 == '\0') {
      FUN_00403ed8(local_8);
    }
    else {
      FUN_00403f2c(local_8,local_10);
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004ce504;
  pcStack_24 = (code *)0x4ce4fc;
  FUN_0040a2b8((int)local_c);
  return;
}


