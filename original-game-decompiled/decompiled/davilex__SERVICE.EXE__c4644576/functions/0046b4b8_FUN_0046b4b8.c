
/* ==== FUN_0046b4b8 @ 0046b4b8 ==== 
 * signature: undefined __register FUN_0046b4b8(int param_1, undefined4 param_2)
 * body: 0046b4b8-0046b517;0046b51f-0046b522
 */

void FUN_0046b4b8(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = &stack0xfffffffc;
  if (*(short *)(param_1 + 0xba) != 0) {
    if (*(int *)(param_1 + 0x54) == 0) {
      *(undefined4 *)(param_1 + 0x54) = param_2;
    }
    *(undefined1 *)(param_1 + 0x3a) = 1;
    pcStack_14 = thunk_FUN_0040391c;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    (**(code **)(param_1 + 0xb8))(*(undefined4 *)(param_1 + 0xbc),param_1);
    *in_FS_OFFSET = uStack_18;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    return;
  }
  return;
}


