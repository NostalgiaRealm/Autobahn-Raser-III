
/* ==== FUN_0041ce40 @ 0041ce40 ==== 
 * signature: undefined __register FUN_0041ce40(void)
 * body: 0041ce40-0041ce7d
 */

void FUN_0041ce40(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00406310((undefined4 *)PTR_PTR_0050a8c0,(int *)&local_8);
  FUN_0041cd98(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0041ce85;
  pcStack_10 = (code *)0x41ce7d;
  FUN_00403e30((int *)&local_8);
  return;
}


