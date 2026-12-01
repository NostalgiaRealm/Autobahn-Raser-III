
/* ==== FUN_0042d194 @ 0042d194 ==== 
 * signature: undefined __register FUN_0042d194(int param_1)
 * body: 0042d194-0042d1cb
 */

void FUN_0042d194(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = (code *)0x42d1a3;
  local_8 = param_1;
  FUN_0042d220(param_1);
  pcStack_10 = thunk_FUN_0040391c;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  pcStack_c = (code *)&stack0xfffffffc;
  EmptyClipboard();
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0042d1d3;
  pcStack_10 = (code *)0x42d1cb;
  FUN_0042d1f4(local_8);
  return;
}


