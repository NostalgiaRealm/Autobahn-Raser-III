
/* ==== FUN_004be4e8 @ 004be4e8 ==== 
 * signature: undefined __register FUN_004be4e8(int param_1, int param_2)
 * body: 004be4e8-004be5bf;004be5ca-004be5df
 */

void FUN_004be4e8(int param_1,int param_2)

{
  short sVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 local_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_1c;
  undefined1 local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  puStack_38 = &stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_004038d4;
  local_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_34;
  pcStack_3c = thunk_FUN_004036cc;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  local_10 = *(int *)(param_2 + 0x1c);
  sVar1 = *(short *)(local_10 + 0x3a);
  local_c = param_2;
  local_8 = param_1;
  if (sVar1 == -4) {
    FUN_00406310(&PTR_DAT_004bd2dc,(int *)(param_1 + 0x3c));
  }
  else if (sVar1 == -3) {
    puStack_38 = &stack0xfffffffc;
    pcStack_2c = (code *)&stack0xfffffffc;
    FUN_00406310(&PTR_DAT_004bd2e4,(int *)(param_1 + 0x3c));
  }
  else if (sVar1 == -2) {
    puStack_38 = &stack0xfffffffc;
    pcStack_2c = (code *)&stack0xfffffffc;
    FUN_00406310(&PTR_DAT_004bd2ec,(int *)(param_1 + 0x3c));
  }
  else if (sVar1 == -1) {
    puStack_38 = &stack0xfffffffc;
    pcStack_2c = (code *)&stack0xfffffffc;
    FUN_00406310(&PTR_DAT_004bd2f4,(int *)(param_1 + 0x3c));
  }
  else {
    local_1c = (int)*(short *)(local_10 + 0x3a);
    local_18 = 0;
    puStack_38 = &stack0xfffffffc;
    pcStack_2c = (code *)&stack0xfffffffc;
    FUN_0040a2bc((byte *)"%d DPI",&local_1c,0,(int *)&local_14);
    FUN_00403e84((int *)(local_8 + 0x3c),local_14);
  }
  *in_FS_OFFSET = uStack_40;
  *in_FS_OFFSET = local_34;
  pcStack_2c = FUN_004be5e7;
  pcStack_30 = (code *)0x4be5df;
  FUN_00403e30((int *)&local_14);
  return;
}


