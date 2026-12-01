
/* ==== TmsCustomMessage.vmt_03c @ 004af200 ==== 
 * signature: undefined __register TmsCustomMessage.vmt_03c(int param_1)
 * body: 004af200-004af23e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsCustomMessage_vmt_03c(int param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  (**(code **)(**(int **)(param_1 + 0x130) + 0x40))();
  FUN_004a7ed0(*(int *)(param_1 + 0x134),extraout_EDX,extraout_ECX);
  FUN_004a73f4(*(int *)(param_1 + 0x24));
  (**(code **)(**(int **)(param_1 + 300) + 0x40))();
  return;
}


