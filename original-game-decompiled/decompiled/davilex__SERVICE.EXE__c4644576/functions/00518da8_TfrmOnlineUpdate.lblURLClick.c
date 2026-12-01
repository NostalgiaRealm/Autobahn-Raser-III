
/* ==== TfrmOnlineUpdate.lblURLClick @ 00518da8 ==== 
 * signature: undefined TfrmOnlineUpdate.lblURLClick(void)
 * body: 00518da8-00518dfa
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmOnlineUpdate_lblURLClick(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  puStack_14 = (undefined1 *)0x518dc0;
  uStack_10 = param_2;
  uStack_8 = param_1;
  piStack_c = (int *)FUN_0051e640((int *)&PTR_TService_vmt_000_0051d584,'\x01');
  puStack_18 = &UNK_00518dfb;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  iVar1 = FUN_004e2e6c();
  (**(code **)(*piStack_c + 8))(piStack_c,iVar1);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_00518e02;
  puStack_18 = (undefined *)0x518dfa;
  FUN_004031bc(piStack_c);
  return;
}


