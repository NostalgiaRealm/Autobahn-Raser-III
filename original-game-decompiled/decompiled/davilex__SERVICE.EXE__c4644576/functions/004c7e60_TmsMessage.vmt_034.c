
/* ==== TmsMessage.vmt_034 @ 004c7e60 ==== 
 * signature: undefined TmsMessage.vmt_034(void)
 * body: 004c7e60-004c7eb2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsMessage_vmt_034(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_14 = (code *)0x4c7e7b;
  iStack_c = param_2;
  iStack_8 = param_1;
  piStack_10 = (int *)FUN_004c4e78((int *)&PTR_TmsMessageEncoder_vmt_000_004c24e4,'\x01',param_1);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piStack_10[2] = iStack_c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004c69e8(piStack_10);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004c7eba;
  pcStack_18 = (code *)0x4c7eb2;
  FUN_004031bc(piStack_10);
  return;
}


