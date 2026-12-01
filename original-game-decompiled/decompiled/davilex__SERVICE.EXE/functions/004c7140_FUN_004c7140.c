
/* ==== FUN_004c7140 @ 004c7140 ==== 
 * signature: undefined __register FUN_004c7140(int param_1, int param_2)
 * body: 004c7140-004c71fa
 */

void FUN_004c7140(int param_1,int param_2)

{
  LPCSTR lpFileName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  char *pcStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 local_18;
  undefined4 *local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  local_18 = 0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uStack_28 = 0x4c7170;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x6c))(*(int **)(param_1 + 0x1c),&local_18);
  uStack_28 = local_18;
  puStack_2c = &DAT_004c7230;
  pcStack_30 = "CASE.INI";
  pcStack_34 = (code *)0x4c718a;
  FUN_0040416c((int *)&local_14,3);
  pcStack_34 = (code *)0x4c7199;
  local_10 = FUN_0045b258((int *)&PTR_TIniFile_vmt_000_0045b1fc,'\x01',local_14);
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_34 = (code *)&stack0xfffffffc;
  FUN_004c6b00(local_8,local_c,local_10);
  FUN_004c6dcc(local_8,local_10);
  FUN_004c6f64(local_8,local_10);
  lpFileName = FUN_00404270((undefined *)local_10[1]);
  WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,lpFileName);
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004c7202;
  pcStack_38 = (code *)0x4c71fa;
  FUN_00403220(local_10);
  return;
}


