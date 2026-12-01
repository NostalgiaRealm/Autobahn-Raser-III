
/* ==== FUN_0051da98 @ 0051da98 ==== 
 * signature: undefined __register FUN_0051da98(int * param_1, char param_2, undefined4 * param_3, int param_4, int param_5, undefined4 * param_6, undefined1 param_7)
 * body: 0051da98-0051db10
 */

void FUN_0051da98(int *param_1,char param_2,undefined4 *param_3,int param_4,int param_5,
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
    puStack_24 = (undefined1 *)0x51daaa;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  puStack_24 = (undefined1 *)0x51dabb;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404328((int)param_3);
  puStack_24 = (undefined1 *)0x51dac3;
  FUN_00404328((int)param_6);
  pcStack_28 = thunk_FUN_0040391c;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  puStack_24 = &stack0xfffffffc;
  FUN_0051d684(local_8,'\0',local_10,param_5,param_6,param_7);
  local_8[9] = param_4;
  *in_FS_OFFSET = param_5;
  FUN_00403ed8((int *)&local_10);
  FUN_00403ed8((int *)&param_6);
  return;
}


