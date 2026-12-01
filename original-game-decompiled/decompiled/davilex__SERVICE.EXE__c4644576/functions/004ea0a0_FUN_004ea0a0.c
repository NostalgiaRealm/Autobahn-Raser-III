
/* ==== FUN_004ea0a0 @ 004ea0a0 ==== 
 * signature: undefined __register FUN_004ea0a0(int param_1, byte param_2, undefined4 * param_3)
 * body: 004ea0a0-004ea119;004ea124-004ea139
 */

void FUN_004ea0a0(int param_1,byte param_2,undefined4 *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)0x4ea0b6;
  local_8 = param_3;
  FUN_00404328((int)param_3);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_28 = thunk_FUN_00403668;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  if ((int)(uint)param_2 <= *(int *)(param_1 + 0x10094)) {
    puStack_24 = &stack0xfffffffc;
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403f2c((int *)(param_1 + 0x10098),local_8);
    if (((*(byte *)(param_1 + 0x20) & 8) == 0) && (*(short *)(param_1 + 0x10072) != 0)) {
      (**(code **)(param_1 + 0x10070))
                (*(undefined4 *)(param_1 + 0x10074),param_1,*(undefined4 *)(param_1 + 0x10098));
    }
  }
  *in_FS_OFFSET = uStack_2c;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004ea141;
  pcStack_1c = (code *)0x4ea139;
  FUN_00403ed8((int *)&local_8);
  return;
}


