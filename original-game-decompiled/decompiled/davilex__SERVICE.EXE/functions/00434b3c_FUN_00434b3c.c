
/* ==== FUN_00434b3c @ 00434b3c ==== 
 * signature: undefined FUN_00434b3c(void)
 * body: 00434b3c-00434b82
 */

void FUN_00434b3c(int param_1)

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
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c));
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00434b8a;
  pcStack_28 = (code *)0x434b7d;
  FUN_00430188();
  pcStack_28 = (code *)0x434b82;
  FUN_004200d0();
  return;
}


