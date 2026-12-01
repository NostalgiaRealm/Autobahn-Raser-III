
/* ==== FUN_004b3b38 @ 004b3b38 ==== 
 * signature: undefined __register FUN_004b3b38(int * param_1)
 * body: 004b3b38-004b3bbb
 */

void FUN_004b3b38(int *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  int *local_8;
  
  local_8 = param_1;
  if (param_1[0x96] == 0) {
    pcStack_c = (code *)0x4b3b57;
    FUN_004b1a44((int)param_1,0xdf0e);
  }
  pcStack_c = (code *)0x4b3b65;
  (**(code **)(*(int *)local_8[0x96] + 0x30))();
  pcStack_c = (code *)0x4b3b71;
  iVar1 = FUN_004a8fd4((int)&PTR_THandleStream_vmt_000_004a8f34,'\x01');
  local_8[0x97] = iVar1;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  pcStack_c = (code *)&stack0xfffffffc;
  FUN_004b359c((int)local_8);
  FUN_004b378c(local_8);
  FUN_004b3aac(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_004b3bc3;
  pcStack_10 = (code *)0x4b3bbb;
  FUN_00403220((int *)local_8[0x97]);
  return;
}


