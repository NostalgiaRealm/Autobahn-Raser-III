
/* ==== FUN_0040c95c @ 0040c95c ==== 
 * signature: undefined __register FUN_0040c95c(int param_1, char param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040c95c-0040c9b5
 */

void FUN_0040c95c(int param_1,char param_2,byte *param_3,undefined4 param_4,undefined4 param_5)

{
  byte *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if (param_2 != '\0') {
    pcStack_28 = (code *)0x40c970;
    param_1 = FUN_00403560(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_0040a2bc(param_3,param_5,param_4,(int *)&local_8);
  FUN_00403e84((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0040c9bd;
  pcStack_2c = (code *)0x40c9b5;
  FUN_00403e30((int *)&local_8);
  return;
}


