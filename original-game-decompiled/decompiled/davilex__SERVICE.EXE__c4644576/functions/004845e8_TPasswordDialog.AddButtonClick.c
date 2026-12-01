
/* ==== TPasswordDialog.AddButtonClick @ 004845e8 ==== 
 * signature: undefined TPasswordDialog.AddButtonClick(void)
 * body: 004845e8-0048465f
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TPasswordDialog_AddButtonClick(int param_1)

{
  LPCSTR pCVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  LPCSTR pCStack_8;
  
  puStack_10 = &stack0xfffffffc;
  pCStack_8 = (LPCSTR)0x0;
  puStack_14 = &UNK_00484660;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  TGroupBox_get_Caption(*(int *)(param_1 + 0x2d4),(int *)&pCStack_8);
  pCVar1 = pCStack_8;
  iVar2 = FUN_0040334c(*(int **)(param_1 + 0x2f0),(int)&PTR_TPersistent_vmt_000_00484ee0);
  FUN_00487b1c(iVar2,pCVar1);
  *(undefined1 *)(param_1 + 0x2ec) = 1;
  (**(code **)(**(int **)(param_1 + 0x2d4) + 0xcc))();
  (**(code **)(**(int **)(param_1 + 0x2d4) + 0xb0))();
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_00484667;
  puStack_14 = (undefined *)0x48465f;
  FUN_00403ed8((int *)&pCStack_8);
  return;
}


