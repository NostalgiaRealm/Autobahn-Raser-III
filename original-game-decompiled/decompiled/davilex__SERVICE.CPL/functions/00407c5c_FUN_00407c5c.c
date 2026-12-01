
/* ==== FUN_00407c5c @ 00407c5c ==== 
 * signature: undefined __register FUN_00407c5c(void)
 * body: 00407c5c-00407d1c
 */

void FUN_00407c5c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_00402cf8;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00404784((undefined4 *)PTR_PTR_0040d324,(int *)&local_8);
  DAT_0040e5f8 = FUN_00407570((int *)&DAT_00405a80,'\x01',local_8);
  FUN_00404784((undefined4 *)PTR_PTR_0040d3c8,(int *)&local_c);
  DAT_0040e5fc = FUN_00407570((int *)&DAT_00405f08,'\x01',local_c);
  *(code **)PTR_DAT_0040d2f8 = FUN_004077a8;
  *(code **)PTR_DAT_0040d358 = FUN_00407c4c;
  *(undefined **)PTR_DAT_0040d318 = &DAT_004059bc;
  *(code **)PTR_DAT_0040d350 = FUN_00407970;
  *(code **)PTR_DAT_0040d35c = FUN_00407b50;
  *(code **)PTR_DAT_0040d3dc = FUN_004078a8;
  *(code **)PTR_DAT_0040d2ec = FUN_004078c4;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00407d24;
  pcStack_14 = (code *)0x407d1c;
  FUN_004032f8((int *)&local_c,2);
  return;
}


