
/* ==== FUN_004be6ac @ 004be6ac ==== 
 * signature: undefined __register FUN_004be6ac(int param_1, int param_2)
 * body: 004be6ac-004be739;004be744-004be74a
 */

void FUN_004be6ac(int param_1,int param_2)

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
  sVar1 = *(short *)(*(int *)(param_2 + 0x1c) + 0x3e);
  if (sVar1 == 1) {
    FUN_00406310(&PTR_DAT_004bd2fc,(int *)(param_1 + 0x4c));
  }
  else if (sVar1 == 2) {
    puStack_20 = &stack0xfffffffc;
    FUN_00406310(&PTR_DAT_004bd30c,(int *)(param_1 + 0x4c));
  }
  else if (sVar1 == 3) {
    puStack_20 = &stack0xfffffffc;
    FUN_00406310(&PTR_DAT_004bd304,(int *)(param_1 + 0x4c));
  }
  else {
    puStack_20 = &stack0xfffffffc;
    FUN_00406310((undefined4 *)PTR_PTR_0050a8b4,(int *)(param_1 + 0x4c));
  }
  *in_FS_OFFSET = uStack_28;
  return;
}


