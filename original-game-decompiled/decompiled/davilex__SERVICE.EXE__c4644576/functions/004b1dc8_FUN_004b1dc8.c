
/* ==== FUN_004b1dc8 @ 004b1dc8 ==== 
 * signature: undefined __register FUN_004b1dc8(byte param_1, undefined4 param_2, undefined4 param_3)
 * body: 004b1dc8-004b1e5d
 */

void FUN_004b1dc8(byte param_1,undefined4 param_2,undefined4 param_3)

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
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_5 = param_1;
  if (*(int *)(&DAT_00525ab8 + (uint)param_1 * 4) == 0) {
    piVar1 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041aed4,'\x01',param_3);
    *(int **)(&DAT_00525ab8 + (uint)local_5 * 4) = piVar1;
    FUN_00404090((int *)&local_10,*(char **)(&DAT_005227ec + (uint)local_5 * 4));
    FUN_004219ac(*(undefined4 *)(&DAT_00525ab8 + (uint)local_5 * 4),DAT_005254dc,local_10);
  }
  local_c = *(undefined4 *)(&DAT_00525ab8 + (uint)local_5 * 4);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004b1e65;
  pcStack_18 = (code *)0x4b1e5d;
  FUN_00403ed8((int *)&local_10);
  return;
}


