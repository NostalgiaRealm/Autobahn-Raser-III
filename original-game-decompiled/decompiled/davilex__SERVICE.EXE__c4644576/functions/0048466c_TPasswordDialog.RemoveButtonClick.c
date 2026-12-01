
/* ==== TPasswordDialog.RemoveButtonClick @ 0048466c ==== 
 * signature: undefined __register TPasswordDialog.RemoveButtonClick(int param_1)
 * body: 0048466c-004846dc
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TPasswordDialog_RemoveButtonClick(int param_1)

{
  LPCSTR pCVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  LPCSTR local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (LPCSTR)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  TGroupBox_get_Caption(*(int *)(param_1 + 0x2d4),(int *)&local_8);
  pCVar1 = local_8;
  iVar2 = FUN_0040334c(*(int **)(param_1 + 0x2f0),(int)&PTR_TPersistent_vmt_000_00484ee0);
  FUN_00489230(iVar2,pCVar1);
  (**(code **)(**(int **)(param_1 + 0x2d4) + 0xcc))();
  (**(code **)(**(int **)(param_1 + 0x2d4) + 0xb0))();
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004846e4;
  pcStack_14 = (code *)0x4846dc;
  FUN_00403ed8((int *)&local_8);
  return;
}


