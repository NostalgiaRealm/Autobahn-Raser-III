
/* ==== TDaviVersionLabel.set_LangCharset @ 004ee86c ==== 
 * signature: undefined __register TDaviVersionLabel.set_LangCharset(int param_1, uint * param_2)
 * body: 004ee86c-004ee8ce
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
  
  pcStack_10 = (code *)0x4ee880;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  bVar1 = true;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00404284(*(uint **)(local_8 + 0x148),local_c);
  if (!bVar1) {
    FUN_00403f2c((int *)(local_8 + 0x148),local_c);
    FUN_004ee8dc(local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004ee8d6;
  pcStack_14 = (code *)0x4ee8ce;
  FUN_00403ed8((int *)&local_c);
  return;
}


