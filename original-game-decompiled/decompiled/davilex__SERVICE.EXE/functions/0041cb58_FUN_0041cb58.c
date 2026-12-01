
/* ==== FUN_0041cb58 @ 0041cb58 ==== 
 * signature: undefined __register FUN_0041cb58(void)
 * body: 0041cb58-0041cba1
 */

void FUN_0041cb58(void)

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
  FUN_00406310((undefined4 *)PTR_PTR_0050a6cc,(int *)&local_8);
  piVar1 = FUN_0040c920((int *)&DAT_0041032c,'\x01',local_8);
  FUN_0040390c(piVar1);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0041cba9;
  pcStack_10 = (code *)0x41cba1;
  FUN_00403e30((int *)&local_8);
  return;
}


