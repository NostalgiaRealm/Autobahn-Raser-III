
/* ==== FUN_0050c378 @ 0050c378 ==== 
 * signature: undefined __register FUN_0050c378(int param_1, undefined4 param_2, ushort param_3)
 * body: 0050c378-0050c3c6;0050c3e2-0050c403
 */

void FUN_0050c378(int param_1,undefined4 param_2,ushort param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    puStack_18 = (undefined1 *)0x50c39c;
    FUN_0050b2d4(*(int *)(param_1 + 0x10),(byte *)(param_1 + 0x34),*(int *)(param_1 + 0x2054));
  }
  pcStack_1c = thunk_FUN_00403668;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 8) + 8))
            ((int *)**(undefined4 **)(param_1 + 8),param_1 + 0x34,*(undefined4 *)(param_1 + 0x2054))
  ;
  *in_FS_OFFSET = uStack_20;
  if (param_3 != 0) {
    puStack_18 = (undefined1 *)0x50c3f5;
    FUN_00402a70((undefined4 *)&stack0xfffffffa,(undefined4 *)(param_1 + 0x34),(uint)param_3);
  }
  *(uint *)(param_1 + 0x2054) = (uint)param_3;
  return;
}


