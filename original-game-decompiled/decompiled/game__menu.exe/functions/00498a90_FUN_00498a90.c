
/* ==== FUN_00498a90 @ 00498a90 ==== 
 * signature: undefined __register FUN_00498a90(void)
 * body: 00498a90-00498aed
 */

void FUN_00498a90(void)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int *local_c;
  undefined4 local_8;
  
  pcStack_10 = (code *)0x498a9b;
  uVar1 = FUN_0045f46c();
  pcStack_10 = (code *)0x498aab;
  FUN_0045fb90(uVar1,(undefined4 *)"ShowOptionsDlg",0);
  pcStack_10 = (code *)0x498ab9;
  local_c = (int *)TfrmCoolDialog_vmt_02c((int *)&PTR_TWinControl_vmt_000_004974b8,'\x01',0);
  pcStack_14 = thunk_FUN_004036bc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (**(code **)(*local_c + 0xd8))();
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00498af5;
  pcStack_14 = (code *)0x498aed;
  FUN_00402f9c(local_c);
  return;
}


