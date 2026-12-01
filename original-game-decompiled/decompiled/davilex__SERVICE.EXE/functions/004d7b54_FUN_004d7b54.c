
/* ==== FUN_004d7b54 @ 004d7b54 ==== 
 * signature: undefined __register FUN_004d7b54(undefined4 * param_1)
 * body: 004d7b54-004d7bc3
 */

void FUN_004d7b54(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x4d7b66;
  FUN_00404260((int)param_1);
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_24 = (undefined1 *)0x4d7b83;
  puStack_18 = &stack0xfffffffc;
  piVar1 = FUN_0045b258((int *)&PTR_TIniFile_vmt_000_0045b1fc,'\x01',param_1);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  (**(code **)(*piVar1 + 8))(piVar1,"e-nieuws","geslaagd");
  *in_FS_OFFSET = 0;
  pcStack_28 = FUN_004d7bcb;
  uStack_2c = 0x4d7bc3;
  FUN_00403220(piVar1);
  return;
}


