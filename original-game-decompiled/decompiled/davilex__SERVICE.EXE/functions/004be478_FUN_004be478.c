
/* ==== FUN_004be478 @ 004be478 ==== 
 * signature: undefined __register FUN_004be478(int param_1, int param_2)
 * body: 004be478-004be4d3;004be4de-004be4e4
 */

void FUN_004be478(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = &stack0xfffffffc;
  pcStack_24 = thunk_FUN_004036cc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if (*(short *)(*(int *)(param_2 + 0x1c) + 0x2c) == 1) {
    puStack_20 = &stack0xfffffffc;
    FUN_00406310(&PTR_DAT_004be468,(int *)(param_1 + 0x44));
  }
  else {
    FUN_00406310(&PTR_DAT_004be470,(int *)(param_1 + 0x44));
  }
  *in_FS_OFFSET = uStack_28;
  return;
}


