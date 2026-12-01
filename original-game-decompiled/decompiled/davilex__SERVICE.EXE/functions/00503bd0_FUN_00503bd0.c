
/* ==== FUN_00503bd0 @ 00503bd0 ==== 
 * signature: undefined __register FUN_00503bd0(int * param_1, char param_2, undefined4 * param_3, int param_4, undefined4 * param_5, undefined1 param_6)
 * body: 00503bd0-00503c6c
 */

void FUN_00503bd0(int *param_1,char param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
                 undefined1 param_6)

{
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  code *pcStackY_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_9 = 0;
  if (param_2 != '\0') {
    pcStackY_24 = (code *)0x503be2;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStackY_24 = (code *)0x503bf3;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404260((int)param_3);
  pcStackY_24 = (code *)0x503bfb;
  FUN_00404260((int)param_5);
  pcStackY_28 = thunk_FUN_004038d4;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  FUN_004031f0(local_8,'\0',extraout_ECX_00);
  *(undefined1 *)(local_8 + 3) = 0;
  *(undefined1 *)((int)local_8 + 0xd) = 0;
  FUN_00403e84(local_8 + 4,param_5);
  *(undefined1 *)(local_8 + 5) = param_6;
  local_8[6] = param_4;
  FUN_00403e84(local_8 + 7,local_10);
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_00503c74;
  pcStackY_28 = (code *)0x503c64;
  FUN_00403e30((int *)&local_10);
  pcStackY_28 = (code *)0x503c6c;
  FUN_00403e30((int *)&param_5);
  return;
}


