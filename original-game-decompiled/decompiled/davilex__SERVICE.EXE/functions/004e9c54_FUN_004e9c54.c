
/* ==== FUN_004e9c54 @ 004e9c54 ==== 
 * signature: undefined __register FUN_004e9c54(int param_1)
 * body: 004e9c54-004e9cd7
 */

void FUN_004e9c54(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  uint *local_c;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = (uint *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  TDaviGlyphButton2_set_Kind(*(int **)(param_1 + 0x2d4),(uint *)"DK_OK");
  FUN_00406310(&PTR_DAT_004e9c4c,(int *)&local_c);
  TLabel_set_Caption(*(int *)(local_8 + 0x2d4),local_c);
  TButton_set_Default(*(int **)(local_8 + 0x2d4),1);
  *(undefined4 *)(*(int *)(local_8 + 0x2d4) + 500) = 0;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004e9cdf;
  pcStack_14 = (code *)0x4e9cd7;
  FUN_00403e30((int *)&local_c);
  return;
}


