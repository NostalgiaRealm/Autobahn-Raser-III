
/* ==== TPictureAdapter.vmt_004 @ 004d2a04 ==== 
 * signature: undefined __register TPictureAdapter.vmt_004(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004d2a04-004d2a71
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPictureAdapter_vmt_004(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int *local_c;
  int local_8;
  
  *(undefined1 *)(param_1 + 0x18) = 1;
  pcStack_10 = (code *)0x4d2a20;
  local_8 = param_1;
  local_c = TGraphic_vmt_00c((int *)&PTR_TPersistent_vmt_000_004d2034,'\x01',param_3);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0040639c(local_c + 6,*(undefined4 **)(local_8 + 0xc));
  FUN_0041e9c0(*(int **)(local_8 + 0x1c),local_c);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004d2a79;
  *(undefined1 *)(local_8 + 0x18) = 0;
  pcStack_14 = (code *)0x4d2a71;
  FUN_00403220(local_c);
  return;
}


