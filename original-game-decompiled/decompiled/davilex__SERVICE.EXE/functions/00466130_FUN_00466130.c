
/* ==== FUN_00466130 @ 00466130 ==== 
 * signature: undefined __register FUN_00466130(int param_1, undefined4 param_2)
 * body: 00466130-00466186;0046618e-00466191
 */

void FUN_00466130(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = &stack0xfffffffc;
  if (*(short *)(param_1 + 0xb2) != 0) {
    *(undefined4 *)(param_1 + 0x4c) = param_2;
    *(undefined1 *)(param_1 + 0x36) = 1;
    pcStack_14 = thunk_FUN_004038d4;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    (**(code **)(param_1 + 0xb0))(*(undefined4 *)(param_1 + 0xb4),param_1);
    *in_FS_OFFSET = uStack_18;
    *(undefined1 *)(param_1 + 0x36) = 0;
    return;
  }
  return;
}


