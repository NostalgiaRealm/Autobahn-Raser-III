
/* ==== FUN_004d7c44 @ 004d7c44 ==== 
 * signature: uint __register FUN_004d7c44(int param_1)
 * body: 004d7c44-004d7cc5;004d7cd7-004d7ce0
 */

uint FUN_004d7c44(int param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  uint uVar3;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  
  puStack_2c = &stack0xfffffffc;
  pcStack_30 = thunk_FUN_00403668;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  lVar1 = (longlong)*(int *)(param_1 + 0xc) * (longlong)*(int *)(param_1 + 0x10);
  uVar3 = (uint)lVar1;
  puVar2 = &stack0xfffffffc;
  if ((int)uVar3 != lVar1) {
    uVar3 = thunk_FUN_00402868(uVar3);
    puVar2 = puStack_2c;
  }
  puStack_2c = puVar2;
  lVar1 = (longlong)(int)uVar3 * (longlong)*(int *)(param_1 + 0x14);
  uVar3 = (uint)lVar1;
  if ((int)uVar3 != lVar1) {
    thunk_FUN_00402868(uVar3);
  }
  uVar3 = FUN_00402c8c();
  if ((int)uVar3 >> 0x1f != extraout_EDX) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  *in_FS_OFFSET = uStack_34;
  return uVar3;
}


