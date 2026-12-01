
/* ==== TLabel.set_Caption @ 00431520 ==== 
 * signature: undefined __register TLabel.set_Caption(int param_1, uint * param_2)
 * body: 00431520-00431574
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_Caption(int param_1,uint *param_2)

{
  undefined *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  uVar2 = 1;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  TLabel_get_Caption(param_1,(int *)&local_8);
  FUN_004041bc(local_8,param_2);
  if (!(bool)uVar2) {
    puVar1 = FUN_00404270((undefined *)param_2);
    FUN_004314cc(param_1,puVar1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043157c;
  pcStack_18 = (code *)0x431574;
  FUN_00403e30((int *)&local_8);
  return;
}


