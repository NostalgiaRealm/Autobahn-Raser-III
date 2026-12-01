
/* ==== TStringField.vmt_034 @ 004662d4 ==== 
 * signature: undefined __register TStringField.vmt_034(undefined4 param_1, int param_2)
 * body: 004662d4-00466320
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_034(undefined4 param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if ((param_2 < 1) || (0x2000 < param_2)) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a6c0,(int *)&local_8);
    FUN_004632bc(local_8,0);
  }
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00466328;
  pcStack_10 = (code *)0x466320;
  FUN_00403e30((int *)&local_8);
  return;
}


