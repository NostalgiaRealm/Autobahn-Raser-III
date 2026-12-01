
/* ==== TStringField.vmt_050 @ 0046b7a4 ==== 
 * signature: undefined __register TStringField.vmt_050(int * param_1)
 * body: 0046b7a4-0046b7eb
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
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0x58))(param_1,&local_10);
  FUN_0040aa8c(local_10);
  local_c = (double)in_ST0;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0046b7f3;
  pcStack_1c = (code *)0x46b7eb;
  FUN_00403ed8((int *)&local_10);
  return;
}


