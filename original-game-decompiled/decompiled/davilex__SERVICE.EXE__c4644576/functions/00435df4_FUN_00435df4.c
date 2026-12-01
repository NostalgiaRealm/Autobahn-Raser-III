
/* ==== FUN_00435df4 @ 00435df4 ==== 
 * signature: undefined FUN_00435df4(void)
 * body: 00435df4-00435e3a
 */

void FUN_00435df4(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_24 = (code *)&stack0xfffffffc;
  pcStack_1c = thunk_FUN_00403668;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c));
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00435e42;
  pcStack_28 = (code *)0x435e35;
  FUN_0043118c();
  pcStack_28 = (code *)0x435e3a;
  FUN_0042021c();
  return;
}


