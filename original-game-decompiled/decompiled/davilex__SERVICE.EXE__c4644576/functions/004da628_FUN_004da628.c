
/* ==== FUN_004da628 @ 004da628 ==== 
 * signature: undefined __register FUN_004da628(int param_1, int param_2)
 * body: 004da628-004da6ce;004da6d9-004da6df
 */

void FUN_004da628(int param_1,int param_2)

{
  short sVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = &stack0xfffffffc;
  pcStack_24 = thunk_FUN_00403668;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  sVar1 = *(short *)(*(int *)(param_2 + 0x1c) + 0x42);
  if (sVar1 == 1) {
    FUN_004065fc(&PTR_DAT_004d91e8,(int *)(param_1 + 0x50));
  }
  else if (sVar1 == 2) {
    puStack_20 = &stack0xfffffffc;
    FUN_004065fc(&PTR_DAT_004d91f0,(int *)(param_1 + 0x50));
  }
  else if (sVar1 == 4) {
    puStack_20 = &stack0xfffffffc;
    FUN_004065fc(&PTR_DAT_004d9200,(int *)(param_1 + 0x50));
  }
  else if (sVar1 == 8) {
    puStack_20 = &stack0xfffffffc;
    FUN_004065fc(&PTR_DAT_004d91f8,(int *)(param_1 + 0x50));
  }
  else {
    puStack_20 = &stack0xfffffffc;
    FUN_004065fc((undefined4 *)PTR_PTR_00524548,(int *)(param_1 + 0x50));
  }
  *in_FS_OFFSET = uStack_28;
  return;
}


