
/* ==== TStringField.vmt_050 @ 004663f0 ==== 
 * signature: undefined __register TStringField.vmt_050(int * param_1)
 * body: 004663f0-00466437
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_050(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_10;
  double local_c;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0x58))(param_1,&local_10);
  FUN_0040a5a8(local_10);
  local_c = (double)in_ST0;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0046643f;
  pcStack_1c = (code *)0x466437;
  FUN_00403e30((int *)&local_10);
  return;
}


