
/* ==== TfrmOnlineUpdate.lblURLClick @ 004ff394 ==== 
 * signature: undefined TfrmOnlineUpdate.lblURLClick(void)
 * body: 004ff394-004ff3e6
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
  
  puStack_14 = (undefined1 *)0x4ff3ac;
  uStack_10 = param_2;
  uStack_8 = param_1;
  piStack_c = (int *)FUN_00504b74((int *)&PTR_TService_vmt_000_00503ad0,'\x01');
  puStack_18 = &UNK_004ff3e7;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  iVar1 = FUN_004c63dc();
  (**(code **)(*piStack_c + 8))(piStack_c,iVar1);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004ff3ee;
  puStack_18 = (undefined *)0x4ff3e6;
  FUN_00403220(piStack_c);
  return;
}


