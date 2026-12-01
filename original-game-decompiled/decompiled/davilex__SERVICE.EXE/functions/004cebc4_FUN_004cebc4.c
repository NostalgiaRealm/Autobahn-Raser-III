
/* ==== FUN_004cebc4 @ 004cebc4 ==== 
 * signature: undefined __register FUN_004cebc4(byte param_1, undefined4 param_2, undefined4 param_3)
 * body: 004cebc4-004cec5b
 */

void FUN_004cebc4(byte param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_10;
  undefined4 local_c;
  byte local_5;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_5 = param_1;
  if (*(int *)(&DAT_0050badc + (uint)param_1 * 4) == 0) {
    piVar1 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',param_3);
    *(int **)(&DAT_0050badc + (uint)local_5 * 4) = piVar1;
    FUN_00403fe4((int *)&local_10,*(char **)(&DAT_00509998 + (uint)local_5 * 4));
    FUN_00421834(*(undefined4 *)(&DAT_0050badc + (uint)local_5 * 4),*(HMODULE *)PTR_DAT_0050a7f0,
                 local_10);
  }
  local_c = *(undefined4 *)(&DAT_0050badc + (uint)local_5 * 4);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004cec63;
  pcStack_18 = (code *)0x4cec5b;
  FUN_00403e30((int *)&local_10);
  return;
}


