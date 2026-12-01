
/* ==== FUN_004da6f0 @ 004da6f0 ==== 
 * signature: undefined __register FUN_004da6f0(int param_1, int param_2)
 * body: 004da6f0-004da7e8;004da7f3-004da81a
 */

void FUN_004da6f0(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 uStack_54;
  code *pcStack_50;
  undefined1 *puStack_4c;
  undefined4 local_48;
  code *pcStack_44;
  code *pcStack_40;
  int local_30;
  undefined4 *local_2c;
  int local_28;
  undefined1 local_24;
  int local_20;
  undefined1 local_1c;
  int local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_40 = (code *)&stack0xfffffffc;
  local_2c = (undefined4 *)0x0;
  local_30 = 0;
  local_14 = (undefined4 *)0x0;
  local_18 = 0;
  pcStack_44 = thunk_FUN_0040391c;
  local_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_48;
  puStack_4c = (undefined1 *)0x4da726;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403ed8((int *)(param_1 + 0x34));
  pcStack_50 = thunk_FUN_00403668;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  local_10 = *(int *)(local_c + 0x1c);
  if (*(short *)(local_10 + 0x3c) == 2) {
    ppuVar1 = &local_14;
    puStack_4c = &stack0xfffffffc;
    FUN_004065fc(&PTR_DAT_004da6e0,&local_18);
    local_28 = (int)*(short *)(local_10 + 0x3a);
    local_24 = 0;
    local_20 = (int)*(short *)(local_10 + 0x40);
    local_1c = 0;
    FUN_0040a7a0(local_18,&local_28,1,ppuVar1);
    FUN_00403f2c((int *)(local_8 + 0x34),local_14);
  }
  else {
    ppuVar1 = &local_2c;
    puStack_4c = &stack0xfffffffc;
    FUN_004065fc(&PTR_DAT_004da6e8,&local_30);
    local_28 = (int)*(short *)(local_10 + 0x3a);
    local_24 = 0;
    local_20 = (int)*(short *)(local_10 + 0x40);
    local_1c = 0;
    FUN_0040a7a0(local_30,&local_28,1,ppuVar1);
    FUN_00403f2c((int *)(local_8 + 0x34),local_2c);
  }
  *in_FS_OFFSET = uStack_54;
  *in_FS_OFFSET = local_48;
  pcStack_40 = FUN_004da822;
  pcStack_44 = (code *)0x4da80d;
  FUN_00403efc(&local_30,2);
  pcStack_44 = (code *)0x4da81a;
  FUN_00403efc(&local_18,2);
  return;
}


