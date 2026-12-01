
/* ==== FUN_0040ca58 @ 0040ca58 ==== 
 * signature: undefined __register FUN_0040ca58(int param_1, char param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040ca58-0040cac3
 */

void FUN_0040ca58(int param_1,char param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  byte *local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  local_c = (byte *)0x0;
  if (param_2 != '\0') {
    pcStack_2c = (code *)0x40ca6e;
    param_1 = FUN_00403560(param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
  }
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  ppuVar1 = &local_8;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_004093d4(param_3,(int *)&local_c);
  FUN_0040a2bc(local_c,param_5,param_4,(int *)ppuVar1);
  FUN_00403e84((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040cacb;
  pcStack_30 = (code *)0x40cac3;
  FUN_00403e54((int *)&local_c,2);
  return;
}


