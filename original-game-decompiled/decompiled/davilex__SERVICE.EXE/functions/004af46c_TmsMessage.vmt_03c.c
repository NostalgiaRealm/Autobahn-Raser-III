
/* ==== TmsMessage.vmt_03c @ 004af46c ==== 
 * signature: undefined TmsMessage.vmt_03c(void)
 * body: 004af46c-004af4a7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsMessage_vmt_03c(int param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  
  TmsCustomMessage_vmt_03c(param_1);
  FUN_004a7734(*(int *)(param_1 + 0x240),extraout_EDX,extraout_ECX);
  FUN_004a7734(*(int *)(param_1 + 0x244),extraout_EDX_00,extraout_ECX_00);
  FUN_004a7734(*(int *)(param_1 + 0x23c),extraout_EDX_01,extraout_ECX_01);
  return;
}


