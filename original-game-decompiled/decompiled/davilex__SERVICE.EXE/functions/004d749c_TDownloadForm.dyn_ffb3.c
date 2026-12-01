
/* ==== TDownloadForm.dyn_ffb3 @ 004d749c ==== 
 * signature: undefined __register TDownloadForm.dyn_ffb3(int param_1)
 * body: 004d749c-004d759a
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDownloadForm_dyn_ffb3(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  ULONG *in_FS_OFFSET;
  VARIANTARG local_3c;
  undefined4 local_2c [2];
  undefined4 uVar3;
  undefined1 local_1c [16];
  int *local_c;
  int local_8;
  
  local_1c._12_4_ = &stack0xfffffffc;
  iVar2 = 7;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  local_1c._8_4_ = thunk_FUN_004038d4;
  local_1c._4_4_ = *in_FS_OFFSET;
  *in_FS_OFFSET = (ULONG)(local_1c + 4);
  *(undefined1 *)(param_1 + 0x2d5) = 0;
  *(undefined1 *)(param_1 + 0x2cc) = 0;
  *(undefined1 *)(param_1 + 0x2d4) = 0;
  local_1c._0_4_ = 0x4d74ef;
  local_8 = param_1;
  THTTP_set_Blocking(*(int **)(param_1 + 0x2d8),0x203,0);
  local_1c._0_4_ = 0;
  FUN_004d7000(*(int *)(local_8 + 0x2d8),(int *)&local_c);
  iVar2 = (**(code **)(*local_c + 0x60))();
  FUN_00406448(iVar2);
  TCustomForm_dyn_ffb3(local_8);
  FUN_00405324((VARIANTARG *)local_1c,*(LPCSTR *)(local_8 + 0x2c8));
  uVar3 = local_1c;
  local_2c[1] = 0x4d753b;
  FUN_004053ac((VARIANTARG *)local_2c,PTR_DAT_0050a504);
  local_2c[1] = local_2c;
  local_2c[0] = 0x4d7550;
  FUN_00405324(&local_3c,*(LPCSTR *)(local_8 + 0x2c4));
  uVar1 = local_2c[1];
  local_2c[1] = 0x4d7562;
  FUN_004d6f3c(*(int *)(local_8 + 0x2d8),(undefined4 *)&local_3c,(undefined4 *)uVar1,
               (undefined4 *)uVar3);
  local_2c[1] = 0x4d7572;
  TTimer_set_Enabled(*(int *)(local_8 + 0x2d0),'\x01');
  *in_FS_OFFSET = uVar3;
  local_1c._0_4_ = FUN_004d75a2;
  FUN_004047c8(&local_3c,&DAT_00401154,3);
  FUN_00406368((int *)&local_c);
  return;
}


