
/* ==== TStringField.vmt_07c @ 0046653c ==== 
 * signature: undefined __register TStringField.vmt_07c(int * param_1, int * param_2, char param_3)
 * body: 0046653c-004665b6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_07c(int *param_1,int *param_2,char param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  undefined4 *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = 0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if ((param_3 == '\0') || (param_1[0x12] == 0)) {
    (**(code **)(*param_1 + 0x58))(param_1,&local_8);
    FUN_00403e84(param_2,local_8);
  }
  else {
    pcStack_1c = (code *)&stack0xfffffffc;
    (**(code **)(*param_1 + 0x58))(param_1,&local_c);
    FUN_0045483c((undefined *)param_1[0x12],local_c,(int *)&local_8);
    FUN_00403e84(param_2,local_8);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004665be;
  pcStack_20 = (code *)0x4665b6;
  FUN_00403e54(&local_c,2);
  return;
}


