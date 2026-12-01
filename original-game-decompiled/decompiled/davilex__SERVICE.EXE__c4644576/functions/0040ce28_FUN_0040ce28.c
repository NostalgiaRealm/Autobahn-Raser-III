
/* ==== FUN_0040ce28 @ 0040ce28 ==== 
 * signature: undefined __register FUN_0040ce28(int param_1, char param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040ce28-0040ce81
 */

void FUN_0040ce28(int param_1,char param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if (param_2 != '\0') {
    pcStack_28 = (code *)0x40ce3c;
    param_1 = FUN_004034fc(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_0040a7a0(param_3,param_5,param_4,&local_8);
  FUN_00403f2c((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0040ce89;
  pcStack_2c = (code *)0x40ce81;
  FUN_00403ed8((int *)&local_8);
  return;
}


