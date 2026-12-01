
/* ==== TTimeSpinEdit.get_Text @ 00454b48 ==== 
 * signature: undefined __register TTimeSpinEdit.get_Text(int param_1, int * param_2)
 * body: 00454b48-00454bc4
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TTimeSpinEdit_get_Text(int param_1,int *param_2)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  bVar1 = FUN_00454df8(param_1);
  if (bVar1) {
    FUN_00454b34(param_1,&local_8);
    FUN_00455bd8(param_1,local_8,param_2);
    if (*(char *)(param_1 + 0x210) != '\0') {
      FUN_00455b90(param_1,*param_2,'\0',&local_8);
      FUN_00403ec8(param_2,local_8);
    }
  }
  else {
    TLabel_get_Caption(param_1,param_2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00454bcc;
  pcStack_18 = (code *)0x454bc4;
  FUN_00403e30(&local_8);
  return;
}


