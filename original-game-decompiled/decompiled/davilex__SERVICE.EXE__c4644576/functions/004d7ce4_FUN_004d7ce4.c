
/* ==== FUN_004d7ce4 @ 004d7ce4 ==== 
 * signature: undefined __register FUN_004d7ce4(int param_1, undefined * param_2)
 * body: 004d7ce4-004d7d2e;004d7d4b-004d7dca
 */

void FUN_004d7ce4(int param_1,undefined *param_2)

{
  LPCSTR lpRootPathName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  UINT local_10;
  undefined *local_c;
  int local_8;
  
  pcStack_14 = (code *)0x4d7cf8;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  lpRootPathName = FUN_00404338(local_c);
  local_10 = GetDriveTypeA(lpRootPathName);
  if ((int)local_10 < 0) {
    local_10 = thunk_FUN_00402868(local_10);
  }
  switch(local_10) {
  default:
    FUN_004065fc((undefined4 *)PTR_PTR_00524238,(int *)(local_8 + 8));
    break;
  case 2:
    FUN_004065fc(&PTR_DAT_004d7bc4,(int *)(local_8 + 8));
    break;
  case 3:
    FUN_004065fc(&PTR_DAT_004d7bcc,(int *)(local_8 + 8));
    break;
  case 4:
    FUN_004065fc((undefined4 *)FUN_004d7bd4,(int *)(local_8 + 8));
    break;
  case 5:
    FUN_004065fc((undefined4 *)FUN_004d7bdc,(int *)(local_8 + 8));
    break;
  case 6:
    FUN_004065fc(&PTR_DAT_004d7be4,(int *)(local_8 + 8));
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004d7dd2;
  pcStack_18 = (code *)0x4d7dca;
  FUN_00403ed8((int *)&local_c);
  return;
}


