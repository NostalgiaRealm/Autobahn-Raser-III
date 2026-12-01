
/* ==== TDaviVersionLabel.set_LangCharset @ 004f6de8 ==== 
 * signature: undefined __register TDaviVersionLabel.set_LangCharset(int param_1, uint * param_2)
 * body: 004f6de8-004f6e4a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviVersionLabel_set_LangCharset(int param_1,uint *param_2)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  uint *local_c;
  int local_8;
  
  pcStack_10 = (code *)0x4f6dfc;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  bVar1 = true;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_004041bc(*(uint **)(local_8 + 0x134),local_c);
  if (!bVar1) {
    FUN_00403e84((int *)(local_8 + 0x134),local_c);
    FUN_004f6e58(local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004f6e52;
  pcStack_14 = (code *)0x4f6e4a;
  FUN_00403e30((int *)&local_c);
  return;
}


