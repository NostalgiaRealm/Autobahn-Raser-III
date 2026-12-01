
/* ==== FUN_00447138 @ 00447138 ==== 
 * signature: undefined __register FUN_00447138(int param_1)
 * body: 00447138-00447178;00447190-00447195
 */

void FUN_00447138(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(short *)(param_1 + 0x2b6) != 0) {
    pcStack_1c = thunk_FUN_004036cc;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    (**(code **)(param_1 + 0x2b4))(*(undefined4 *)(param_1 + 0x2b8),param_1);
    *in_FS_OFFSET = uStack_20;
  }
  return;
}


