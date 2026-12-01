
/* ==== FUN_00489c2c @ 00489c2c ==== 
 * signature: undefined __register FUN_00489c2c(int * param_1, char param_2, undefined4 * param_3, int param_4, int * param_5, undefined4 * param_6, int param_7, undefined4 * param_8)
 * body: 00489c2c-00489d2c
 */

void FUN_00489c2c(int *param_1,char param_2,undefined4 *param_3,int param_4,int *param_5,
                 undefined4 *param_6,int param_7,undefined4 *param_8)

{
  undefined4 *extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  int local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_14 = (undefined4 *)0x0;
  local_18 = 0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_30 = (undefined1 *)0x489c47;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  if (param_5 == (int *)0x0) {
    puStack_30 = &stack0xfffffffc;
    FUN_00403e14("Assertion failure");
  }
  FUN_00403ec8(&local_18,(int)param_6);
  if (local_18 == 0) {
    FUN_00403ec8(&local_18,param_7);
  }
  FUN_0048c568(param_5);
  FUN_0040416c((int *)&local_14,3);
  if (param_4 != 0) {
    FUN_0048e788(param_4);
    FUN_0040416c((int *)&local_14,3);
  }
  FUN_004040b4((int *)&local_14,(undefined4 *)FUN_00489db4);
  FUN_0046f2b0(local_8,'\0',local_10,param_6,local_14,param_8);
  local_8[7] = (int)param_5;
  local_8[8] = param_4;
  *in_FS_OFFSET = param_6;
  FUN_00403e54(&local_18,2);
  return;
}


