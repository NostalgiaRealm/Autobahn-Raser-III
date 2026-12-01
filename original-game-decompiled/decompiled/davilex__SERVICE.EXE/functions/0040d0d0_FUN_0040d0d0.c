
/* ==== FUN_0040d0d0 @ 0040d0d0 ==== 
 * signature: undefined __register FUN_0040d0d0(void)
 * body: 0040d0d0-0040d189
 */

void FUN_0040d0d0(void)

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
  FUN_00406310((undefined4 *)PTR_PTR_0050a5fc,(int *)&local_8);
  DAT_0050b600 = FUN_0040c920((int *)&DAT_00408454,'\x01',local_8);
  FUN_00406310((undefined4 *)PTR_PTR_0050a838,(int *)&local_8);
  DAT_0050b604 = FUN_0040c920((int *)&DAT_004088dc,'\x01',local_8);
  *(code **)PTR_DAT_0050a4fc = FUN_0040cc24;
  *(code **)PTR_DAT_0050a69c = FUN_0040d0c0;
  *(undefined **)PTR_DAT_0050a5cc = &DAT_0040833c;
  *(code **)PTR_DAT_0050a674 = FUN_0040ce2c;
  *(code **)PTR_DAT_0050a6ac = FUN_0040cff4;
  *(code **)PTR_DAT_0050a878 = FUN_0040cd24;
  *(code **)PTR_DAT_0050a4d8 = FUN_0040cd40;
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0040d191;
  pcStack_10 = (code *)0x40d189;
  FUN_00403e30((int *)&local_8);
  return;
}


