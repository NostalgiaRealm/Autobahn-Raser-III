
/* ==== TDateTimeField.vmt_08c @ 00467d6c ==== 
 * signature: undefined __register TDateTimeField.vmt_08c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00467d6c-00467dbc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDateTimeField_vmt_08c
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  float10 in_ST0;
  double local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0040a6a0(&local_c,param_2,param_3,(double)CONCAT44(param_5,param_4));
  if (*(char *)(param_1 + 0x30) == '\t') {
    local_14 = (double)CONCAT44(local_14._4_4_,local_8);
  }
  else if (*(char *)(param_1 + 0x30) == '\n') {
    local_14 = (double)CONCAT44(local_14._4_4_,local_c);
  }
  else {
    FUN_0040a72c();
    local_14 = (double)in_ST0;
  }
  FUN_00465bf8(param_1,&local_14);
  return;
}


