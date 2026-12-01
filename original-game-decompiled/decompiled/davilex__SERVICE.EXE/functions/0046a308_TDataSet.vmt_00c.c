
/* ==== TDataSet.vmt_00c @ 0046a308 ==== 
 * signature: undefined __register TDataSet.vmt_00c(int * param_1)
 * body: 0046a308-0046a34a;0046a370-0046a375
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_00c(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x46a31a;
  TComponent_vmt_00c((int)param_1);
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (*(char *)((int)param_1 + 0x93) != '\0') {
    puStack_18 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x120))(param_1,1);
  }
  *in_FS_OFFSET = uStack_20;
  return;
}


