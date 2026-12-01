
/* ==== FUN_0043f014 @ 0043f014 ==== 
 * signature: undefined __register FUN_0043f014(void)
 * body: 0043f014-0043f051
 */

void FUN_0043f014(void)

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
  FUN_00406310((undefined4 *)PTR_PTR_0050a708,(int *)&local_8);
  FUN_0043effc(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0043f059;
  pcStack_10 = (code *)0x43f051;
  FUN_00403e30((int *)&local_8);
  return;
}


