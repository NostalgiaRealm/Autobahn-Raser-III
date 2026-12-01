
/* ==== FUN_004bd3f0 @ 004bd3f0 ==== 
 * signature: undefined __register FUN_004bd3f0(int param_1, int param_2)
 * body: 004bd3f0-004bd4e5;004bd4f0-004bd512
 */

void FUN_004bd3f0(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 local_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  puStack_38 = &stack0xfffffffc;
  local_1c = (undefined4 *)0x0;
  local_10 = 0;
  local_14 = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_004038d4;
  local_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_34;
  pcStack_3c = thunk_FUN_004036cc;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  local_18 = param_2;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403fe4(&local_10,*(char **)(param_2 + 0xc));
  FUN_004bd334(local_10,(int *)&local_14);
  FUN_00403fe4((int *)(local_8 + 4),*(char **)(local_18 + 4));
  FUN_00403e84((int *)(local_8 + 0x10),local_14);
  FUN_00409d74(*(char **)(local_18 + 0x24),(int *)&local_1c);
  FUN_00403e84((int *)(local_8 + 0x14),local_1c);
  *(bool *)(local_8 + 0x1c) = (*(byte *)(local_18 + 0x34) & 4) != 0;
  *(bool *)(local_8 + 0x1d) = (*(byte *)(local_18 + 0x34) & 8) != 0;
  FUN_00409284((int *)&local_1c);
  FUN_00403e84((int *)(local_8 + 0x20),local_1c);
  FUN_00409d74(*(char **)(local_18 + 0x28),(int *)&local_1c);
  FUN_00403e84((int *)(local_8 + 0x18),local_1c);
  *in_FS_OFFSET = uStack_40;
  *in_FS_OFFSET = local_34;
  pcStack_2c = FUN_004bd51a;
  pcStack_30 = (code *)0x4bd505;
  FUN_00403e30((int *)&local_1c);
  pcStack_30 = (code *)0x4bd512;
  FUN_00403e54((int *)&local_14,2);
  return;
}


