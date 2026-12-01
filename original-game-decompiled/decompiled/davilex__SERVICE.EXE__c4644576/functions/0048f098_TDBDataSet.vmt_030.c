
/* ==== TDBDataSet.vmt_030 @ 0048f098 ==== 
 * signature: undefined TDBDataSet.vmt_030(void)
 * body: 0048f098-0048f0f6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDBDataSet_vmt_030(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00489d1c(param_1[0x8b]);
  FUN_0048a39c(param_1[0x8b]);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0048f0fe;
  pcStack_14 = (code *)0x48f0f6;
  (**(code **)(*param_1 + 0x268))(param_1,10,0);
  return;
}


