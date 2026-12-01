
/* ==== FUN_004987cc @ 004987cc ==== 
 * signature: undefined __register FUN_004987cc(void)
 * body: 004987cc-0049883c
 */

void FUN_004987cc(void)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int *local_c;
  int local_8;
  
  pcStack_10 = (code *)0x4987d7;
  uVar1 = FUN_0045f46c();
  pcStack_10 = (code *)0x4987e7;
  FUN_0045fb90(uVar1,(undefined4 *)"ShowPlayerDlg",2);
  pcStack_10 = (code *)0x4987f5;
  local_c = (int *)TfrmCoolDialog_vmt_02c((int *)&PTR_TWinControl_vmt_000_00493268,'\x01',0);
  pcStack_14 = thunk_FUN_004036bc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_004936e4(local_c);
  local_8 = (**(code **)(*local_c + 0xd8))();
  FUN_004937f0(local_c,local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00498844;
  pcStack_14 = (code *)0x49883c;
  FUN_00402f9c(local_c);
  return;
}


