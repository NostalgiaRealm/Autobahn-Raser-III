
/* ==== FUN_004be814 @ 004be814 ==== 
 * signature: undefined __register FUN_004be814(int param_1, int param_2)
 * body: 004be814-004be906;004be911-004be92b
 */

void FUN_004be814(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 local_40;
  code *pcStack_3c;
  code *pcStack_38;
  int local_28;
  undefined1 local_24;
  int local_20;
  undefined1 local_1c;
  byte *local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_38 = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  local_18 = (byte *)0x0;
  pcStack_3c = thunk_FUN_004038d4;
  local_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_40;
  puStack_44 = (undefined1 *)0x4be844;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403e30((int *)(param_1 + 0x34));
  pcStack_48 = thunk_FUN_004036cc;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  local_10 = *(int *)(local_c + 0x1c);
  if (*(short *)(local_10 + 0x3c) == 2) {
    ppuVar1 = &local_14;
    puStack_44 = &stack0xfffffffc;
    FUN_00406310(&PTR_DAT_004be804,(int *)&local_18);
    local_28 = (int)*(short *)(local_10 + 0x3a);
    local_24 = 0;
    local_20 = (int)*(short *)(local_10 + 0x40);
    local_1c = 0;
    FUN_0040a2bc(local_18,&local_28,1,(int *)ppuVar1);
    FUN_00403e84((int *)(local_8 + 0x34),local_14);
  }
  else {
    ppuVar1 = &local_14;
    puStack_44 = &stack0xfffffffc;
    FUN_00406310(&PTR_DAT_004be80c,(int *)&local_18);
    local_28 = (int)*(short *)(local_10 + 0x3a);
    local_24 = 0;
    local_20 = (int)*(short *)(local_10 + 0x40);
    local_1c = 0;
    FUN_0040a2bc(local_18,&local_28,1,(int *)ppuVar1);
    FUN_00403e84((int *)(local_8 + 0x34),local_14);
  }
  *in_FS_OFFSET = uStack_4c;
  *in_FS_OFFSET = local_40;
  pcStack_38 = FUN_004be933;
  pcStack_3c = (code *)0x4be92b;
  FUN_00403e54((int *)&local_18,2);
  return;
}


