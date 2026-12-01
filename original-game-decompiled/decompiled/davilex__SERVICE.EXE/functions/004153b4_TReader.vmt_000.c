
/* ==== TReader.vmt_000 @ 004153b4 ==== 
 * signature: undefined __register TReader.vmt_000(int param_1, char * param_2)
 * body: 004153b4-004153e7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TReader_vmt_000(int param_1,char *param_2)

{
  int iVar1;
  code *in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  iVar1 = FUN_00408f34(param_2,*(char **)(param_1 + 0x60));
  if ((iVar1 == 0) && (in_stack_0000000c._2_2_ != 0)) {
    (*in_stack_0000000c)(in_stack_00000010,param_1);
    FUN_00403e30((int *)(param_1 + 0x60));
  }
  return;
}


