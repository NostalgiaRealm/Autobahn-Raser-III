
/* ==== FUN_00484154 @ 00484154 ==== 
 * signature: undefined __register FUN_00484154(int param_1)
 * body: 00484154-004841a7;004841bf-004841c4
 */

void FUN_00484154(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  bVar2 = 0;
  do {
    puVar1 = FUN_00408de8(*(ushort *)(param_1 + 0x1cc) + 8);
    puVar1 = FUN_004841f4(param_1,puVar1);
    *(undefined4 **)(param_1 + 0x1a4 + (uint)bVar2 * 4) = puVar1;
    bVar2 = bVar2 + 1;
  } while (bVar2 != 6);
  *in_FS_OFFSET = uStack_20;
  return;
}


