
/* ==== FUN_004be600 @ 004be600 ==== 
 * signature: undefined __register FUN_004be600(int param_1, int param_2)
 * body: 004be600-004be67c;004be687-004be69c
 */

void FUN_004be600(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 local_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_30 = &stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  local_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_2c;
  pcStack_34 = thunk_FUN_004036cc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_10 = *(int *)(param_2 + 0x1c);
  local_c = param_2;
  local_8 = param_1;
  FUN_004ca854(*(ushort *)(local_10 + 0x20),&local_14);
  FUN_00403e84((int *)(local_8 + 0x28),local_14);
  FUN_004ca854(*(ushort *)(local_10 + 0x22),&local_14);
  FUN_00403e84((int *)(local_8 + 0x24),local_14);
  *in_FS_OFFSET = uStack_38;
  *in_FS_OFFSET = local_2c;
  pcStack_24 = FUN_004be6a4;
  pcStack_28 = (code *)0x4be69c;
  FUN_00403e30((int *)&local_14);
  return;
}


