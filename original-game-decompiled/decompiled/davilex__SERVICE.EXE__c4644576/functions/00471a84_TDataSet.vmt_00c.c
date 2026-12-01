
/* ==== TDataSet.vmt_00c @ 00471a84 ==== 
 * signature: undefined __register TDataSet.vmt_00c(int * param_1)
 * body: 00471a84-00471ac6;00471aec-00471af1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_00c(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x471a96;
  TComponent_vmt_00c((int)param_1);
  pcStack_1c = thunk_FUN_00403668;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (*(char *)((int)param_1 + 0x93) != '\0') {
    puStack_18 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x178))(param_1,1);
  }
  *in_FS_OFFSET = uStack_20;
  return;
}


