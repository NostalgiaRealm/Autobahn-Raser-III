
/* ==== FUN_004bbf54 @ 004bbf54 ==== 
 * signature: undefined __register FUN_004bbf54(int param_1, undefined * param_2)
 * body: 004bbf54-004bbf9e;004bbfbb-004bc03a
 */

void FUN_004bbf54(int param_1,undefined *param_2)

{
  LPCSTR lpRootPathName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  UINT local_10;
  undefined *local_c;
  int local_8;
  
  pcStack_14 = (code *)0x4bbf68;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  lpRootPathName = FUN_00404270(local_c);
  local_10 = GetDriveTypeA(lpRootPathName);
  if ((int)local_10 < 0) {
    local_10 = thunk_FUN_00402890(local_10);
  }
  switch(local_10) {
  default:
    FUN_00406310((undefined4 *)PTR_PTR_0050a59c,(int *)(local_8 + 8));
    break;
  case 2:
    FUN_00406310(&PTR_DAT_004bbe34,(int *)(local_8 + 8));
    break;
  case 3:
    FUN_00406310(&PTR_DAT_004bbe3c,(int *)(local_8 + 8));
    break;
  case 4:
    FUN_00406310(&PTR_DAT_004bbe44,(int *)(local_8 + 8));
    break;
  case 5:
    FUN_00406310(&PTR_DAT_004bbe4c,(int *)(local_8 + 8));
    break;
  case 6:
    FUN_00406310(&PTR_DAT_004bbe54,(int *)(local_8 + 8));
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004bc042;
  pcStack_18 = (code *)0x4bc03a;
  FUN_00403e30((int *)&local_c);
  return;
}


