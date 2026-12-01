
/* ==== FUN_004da3bc @ 004da3bc ==== 
 * signature: undefined __register FUN_004da3bc(int param_1, int param_2)
 * body: 004da3bc-004da493;004da49e-004da4b3
 */

void FUN_004da3bc(int param_1,int param_2)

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
  pcStack_30 = thunk_FUN_0040391c;
  local_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_34;
  pcStack_3c = thunk_FUN_00403668;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  local_10 = *(int *)(param_2 + 0x1c);
  sVar1 = *(short *)(local_10 + 0x3a);
  local_c = param_2;
  local_8 = param_1;
  if (sVar1 == -4) {
    FUN_004065fc(&PTR_DAT_004d91b0,(int *)(param_1 + 0x3c));
  }
  else if (sVar1 == -3) {
    puStack_38 = &stack0xfffffffc;
    pcStack_2c = (code *)&stack0xfffffffc;
    FUN_004065fc(&PTR_DAT_004d91b8,(int *)(param_1 + 0x3c));
  }
  else if (sVar1 == -2) {
    puStack_38 = &stack0xfffffffc;
    pcStack_2c = (code *)&stack0xfffffffc;
    FUN_004065fc(&PTR_DAT_004d91c0,(int *)(param_1 + 0x3c));
  }
  else if (sVar1 == -1) {
    puStack_38 = &stack0xfffffffc;
    pcStack_2c = (code *)&stack0xfffffffc;
    FUN_004065fc(&PTR_DAT_004d91c8,(int *)(param_1 + 0x3c));
  }
  else {
    local_1c = (int)*(short *)(local_10 + 0x3a);
    local_18 = 0;
    puStack_38 = &stack0xfffffffc;
    pcStack_2c = (code *)&stack0xfffffffc;
    FUN_0040a7a0("%d DPI",&local_1c,0,&local_14);
    FUN_00403f2c((int *)(local_8 + 0x3c),local_14);
  }
  *in_FS_OFFSET = uStack_40;
  *in_FS_OFFSET = local_34;
  pcStack_2c = FUN_004da4bb;
  pcStack_30 = (code *)0x4da4b3;
  FUN_00403ed8((int *)&local_14);
  return;
}


