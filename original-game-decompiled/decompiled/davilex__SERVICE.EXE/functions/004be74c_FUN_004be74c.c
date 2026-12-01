
/* ==== FUN_004be74c @ 004be74c ==== 
 * signature: undefined __register FUN_004be74c(int param_1, int param_2)
 * body: 004be74c-004be7f2;004be7fd-004be803
 */

void FUN_004be74c(int param_1,int param_2)

{
  short sVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = &stack0xfffffffc;
  pcStack_24 = thunk_FUN_004036cc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  sVar1 = *(short *)(*(int *)(param_2 + 0x1c) + 0x42);
  if (sVar1 == 1) {
    FUN_00406310(&PTR_DAT_004bd314,(int *)(param_1 + 0x50));
  }
  else if (sVar1 == 2) {
    puStack_20 = &stack0xfffffffc;
    FUN_00406310(&PTR_DAT_004bd31c,(int *)(param_1 + 0x50));
  }
  else if (sVar1 == 4) {
    puStack_20 = &stack0xfffffffc;
    FUN_00406310(&PTR_DAT_004bd32c,(int *)(param_1 + 0x50));
  }
  else if (sVar1 == 8) {
    puStack_20 = &stack0xfffffffc;
    FUN_00406310(&PTR_DAT_004bd324,(int *)(param_1 + 0x50));
  }
  else {
    puStack_20 = &stack0xfffffffc;
    FUN_00406310((undefined4 *)PTR_PTR_0050a8b4,(int *)(param_1 + 0x50));
  }
  *in_FS_OFFSET = uStack_28;
  return;
}


