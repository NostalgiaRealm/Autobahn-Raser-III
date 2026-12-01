
/* ==== FUN_00503fd4 @ 00503fd4 ==== 
 * signature: undefined __register FUN_00503fd4(int * param_1, char param_2, undefined4 * param_3, int param_4, int param_5, undefined4 * param_6, undefined1 param_7)
 * body: 00503fd4-0050404c
 */

void FUN_00503fd4(int *param_1,char param_2,undefined4 *param_3,int param_4,int param_5,
                 undefined4 *param_6,undefined1 param_7)

{
  undefined4 *extraout_ECX;
  undefined1 extraout_DL;
  int *in_FS_OFFSET;
  int iStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_24 = (undefined1 *)0x503fe6;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  puStack_24 = (undefined1 *)0x503ff7;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404260((int)param_3);
  puStack_24 = (undefined1 *)0x503fff;
  FUN_00404260((int)param_6);
  pcStack_28 = thunk_FUN_004038d4;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  puStack_24 = &stack0xfffffffc;
  FUN_00503bd0(local_8,'\0',local_10,param_5,param_6,param_7);
  local_8[9] = param_4;
  *in_FS_OFFSET = param_5;
  FUN_00403e30((int *)&local_10);
  FUN_00403e30((int *)&param_6);
  return;
}


