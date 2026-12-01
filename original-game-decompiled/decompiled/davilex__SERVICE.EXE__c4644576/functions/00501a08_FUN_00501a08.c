
/* ==== FUN_00501a08 @ 00501a08 ==== 
 * signature: undefined __register FUN_00501a08(int param_1)
 * body: 00501a08-00501a8b
 */

void FUN_00501a08(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  uint *local_c;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = (uint *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  TDaviGlyphButton2_set_Kind(*(int **)(param_1 + 0x2e0),(uint *)"DK_OK");
  FUN_004065fc(&PTR_DAT_00501a00,(int *)&local_c);
  TGroupBox_set_Caption(*(int *)(local_8 + 0x2e0),local_c);
  TButton_set_Default(*(int **)(local_8 + 0x2e0),1);
  *(undefined4 *)(*(int *)(local_8 + 0x2e0) + 0x1fc) = 0;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00501a93;
  pcStack_14 = (code *)0x501a8b;
  FUN_00403ed8((int *)&local_c);
  return;
}


