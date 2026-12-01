
/* ==== FUN_004da34c @ 004da34c ==== 
 * signature: undefined __register FUN_004da34c(int param_1, int param_2)
 * body: 004da34c-004da3a7;004da3b2-004da3b8
 */

void FUN_004da34c(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = &stack0xfffffffc;
  pcStack_24 = thunk_FUN_00403668;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if (*(short *)(*(int *)(param_2 + 0x1c) + 0x2c) == 1) {
    puStack_20 = &stack0xfffffffc;
    FUN_004065fc(&PTR_DAT_004da33c,(int *)(param_1 + 0x44));
  }
  else {
    FUN_004065fc(&PTR_DAT_004da344,(int *)(param_1 + 0x44));
  }
  *in_FS_OFFSET = uStack_28;
  return;
}


