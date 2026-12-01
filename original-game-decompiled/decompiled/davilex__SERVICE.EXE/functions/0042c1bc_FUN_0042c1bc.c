
/* ==== FUN_0042c1bc @ 0042c1bc ==== 
 * signature: undefined __register FUN_0042c1bc(int param_1)
 * body: 0042c1bc-0042c1f3
 */

void FUN_0042c1bc(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = (code *)0x42c1cb;
  local_8 = param_1;
  FUN_0042c248(param_1);
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  pcStack_c = (code *)&stack0xfffffffc;
  EmptyClipboard();
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0042c1fb;
  pcStack_10 = (code *)0x42c1f3;
  FUN_0042c21c(local_8);
  return;
}


