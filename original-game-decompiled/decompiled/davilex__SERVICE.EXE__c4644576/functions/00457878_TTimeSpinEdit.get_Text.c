
/* ==== TTimeSpinEdit.get_Text @ 00457878 ==== 
 * signature: undefined __register TTimeSpinEdit.get_Text(int param_1, int * param_2)
 * body: 00457878-004578fb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TTimeSpinEdit_get_Text(int param_1,int *param_2)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  bVar1 = FUN_00457b2c(param_1);
  if (bVar1) {
    FUN_00457864(param_1,(int *)&local_8);
    FUN_00458938(param_1,local_8,param_2);
    if (*(char *)(param_1 + 0x214) != '\0') {
      FUN_004588f0(param_1,(undefined4 *)*param_2,0,(int *)&local_c);
      FUN_00403f2c(param_2,local_c);
    }
  }
  else {
    TGroupBox_get_Caption(param_1,param_2);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00457903;
  pcStack_1c = (code *)0x4578fb;
  FUN_00403efc((int *)&local_c,2);
  return;
}


