
/* ==== TAbZipper.set_BaseDirectory @ 004f1120 ==== 
 * signature: undefined __register TAbZipper.set_BaseDirectory(int param_1, char * param_2)
 * body: 004f1120-004f117f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_BaseDirectory(int param_1,char *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  char *local_8;
  
  pcStack_10 = (code *)0x4f1132;
  local_8 = param_2;
  FUN_00404260((int)param_2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(int *)(param_1 + 0x24) == 0) {
    pcStack_10 = (code *)&stack0xfffffffc;
    FUN_00403e84((int *)(param_1 + 0x28),(undefined4 *)local_8);
  }
  else {
    pcStack_10 = (code *)&stack0xfffffffc;
    FUN_004ed3c0(*(int *)(param_1 + 0x24),local_8);
    FUN_00403e84((int *)(param_1 + 0x28),*(undefined4 **)(*(int *)(param_1 + 0x24) + 0xc));
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004f1187;
  pcStack_14 = (code *)0x4f117f;
  FUN_00403e30((int *)&local_8);
  return;
}


