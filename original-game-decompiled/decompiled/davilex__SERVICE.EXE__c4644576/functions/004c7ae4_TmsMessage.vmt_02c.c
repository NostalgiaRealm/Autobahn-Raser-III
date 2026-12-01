
/* ==== TmsMessage.vmt_02c @ 004c7ae4 ==== 
 * signature: int * __register TmsMessage.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004c7ae4-004c7b73
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TmsMessage_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TmsCustomMessage_vmt_02c(param_1,'\0',param_3);
  piVar1 = FUN_004c02b4((int *)&PTR_TPersistent_vmt_000_004bff54,'\x01',extraout_ECX_00);
  param_1[0x90] = (int)piVar1;
  piVar1 = FUN_004c02b4((int *)&PTR_TPersistent_vmt_000_004bff54,'\x01',extraout_ECX_01);
  param_1[0x91] = (int)piVar1;
  piVar1 = FUN_004c02b4((int *)&PTR_TPersistent_vmt_000_004bff54,'\x01',extraout_ECX_02);
  param_1[0x8f] = (int)piVar1;
  *(undefined1 *)((int)param_1 + 0x249) = 1;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


