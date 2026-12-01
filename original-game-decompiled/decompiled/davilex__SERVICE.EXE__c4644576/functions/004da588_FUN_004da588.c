
/* ==== FUN_004da588 @ 004da588 ==== 
 * signature: undefined __register FUN_004da588(int param_1, int param_2)
 * body: 004da588-004da615;004da620-004da626
 */

void FUN_004da588(int param_1,int param_2)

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
  sVar1 = *(short *)(*(int *)(param_2 + 0x1c) + 0x3e);
  if (sVar1 == 1) {
    FUN_004065fc(&PTR_DAT_004d91d0,(int *)(param_1 + 0x4c));
  }
  else if (sVar1 == 2) {
    puStack_20 = &stack0xfffffffc;
    FUN_004065fc(&PTR_DAT_004d91e0,(int *)(param_1 + 0x4c));
  }
  else if (sVar1 == 3) {
    puStack_20 = &stack0xfffffffc;
    FUN_004065fc(&PTR_DAT_004d91d8,(int *)(param_1 + 0x4c));
  }
  else {
    puStack_20 = &stack0xfffffffc;
    FUN_004065fc((undefined4 *)PTR_PTR_00524548,(int *)(param_1 + 0x4c));
  }
  *in_FS_OFFSET = uStack_28;
  return;
}


