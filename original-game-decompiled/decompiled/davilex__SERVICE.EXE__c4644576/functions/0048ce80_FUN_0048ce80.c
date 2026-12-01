
/* ==== FUN_0048ce80 @ 0048ce80 ==== 
 * signature: undefined __register FUN_0048ce80(int param_1)
 * body: 0048ce80-0048ced3;0048ceeb-0048cef0
 */

void FUN_0048ce80(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_00403668;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  bVar2 = 0;
  do {
    puVar1 = FUN_004091a8(*(ushort *)(param_1 + 0x1e8) + 6);
    puVar1 = FUN_0048cf20(param_1,puVar1);
    *(undefined4 **)(param_1 + 0x1c0 + (uint)bVar2 * 4) = puVar1;
    bVar2 = bVar2 + 1;
  } while (bVar2 != 6);
  *in_FS_OFFSET = uStack_20;
  return;
}


