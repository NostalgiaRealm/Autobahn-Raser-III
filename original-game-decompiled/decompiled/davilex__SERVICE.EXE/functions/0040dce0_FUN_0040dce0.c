
/* ==== FUN_0040dce0 @ 0040dce0 ==== 
 * signature: undefined __register FUN_0040dce0(void)
 * body: 0040dce0-0040dd29
 */

void FUN_0040dce0(void)

{
  int *piVar1;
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
  FUN_00406310((undefined4 *)PTR_PTR_0050a57c,(int *)&local_8);
  piVar1 = FUN_0040c920((int *)&DAT_0040833c,'\x01',local_8);
  FUN_0040390c(piVar1);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0040dd31;
  pcStack_10 = (code *)0x40dd29;
  FUN_00403e30((int *)&local_8);
  return;
}


