
/* ==== TCustomEdit.vmt_098 @ 0042a7f0 ==== 
 * signature: undefined __register TCustomEdit.vmt_098(int * param_1)
 * body: 0042a7f0-0042a82e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_098(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *local_8;
  
  puStack_c = &stack0xfffffffc;
  *(undefined1 *)(param_1 + 0x7f) = 1;
  pcStack_10 = thunk_FUN_0040391c;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  local_8 = param_1;
  TWinControl_vmt_098(param_1);
  *in_FS_OFFSET = uStack_14;
  *(undefined1 *)(local_8 + 0x7f) = 0;
  return;
}


