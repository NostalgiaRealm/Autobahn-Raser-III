
/* ==== FUN_0051d684 @ 0051d684 ==== 
 * signature: undefined __register FUN_0051d684(int * param_1, char param_2, undefined4 * param_3, int param_4, undefined4 * param_5, undefined1 param_6)
 * body: 0051d684-0051d720
 */

void FUN_0051d684(int *param_1,char param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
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
    pcStackY_24 = (code *)0x51d696;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStackY_24 = (code *)0x51d6a7;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404328((int)param_3);
  pcStackY_24 = (code *)0x51d6af;
  FUN_00404328((int)param_5);
  pcStackY_28 = thunk_FUN_0040391c;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  FUN_0040318c(local_8,'\0',extraout_ECX_00);
  *(undefined1 *)(local_8 + 3) = 0;
  *(undefined1 *)((int)local_8 + 0xd) = 0;
  FUN_00403f2c(local_8 + 4,param_5);
  *(undefined1 *)(local_8 + 5) = param_6;
  local_8[6] = param_4;
  FUN_00403f2c(local_8 + 7,local_10);
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_0051d728;
  pcStackY_28 = (code *)0x51d718;
  FUN_00403ed8((int *)&local_10);
  pcStackY_28 = (code *)0x51d720;
  FUN_00403ed8((int *)&param_5);
  return;
}


