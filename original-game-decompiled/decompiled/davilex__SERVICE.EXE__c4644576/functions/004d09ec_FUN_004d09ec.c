
/* ==== FUN_004d09ec @ 004d09ec ==== 
 * signature: undefined __register FUN_004d09ec(int * param_1, char param_2, undefined4 * param_3, undefined1 param_4)
 * body: 004d09ec-004d0a53
 */

void FUN_004d09ec(int *param_1,char param_2,undefined4 *param_3,undefined1 param_4)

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
    pcStackY_24 = (code *)0x4d09fe;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStackY_24 = (code *)0x4d0a0f;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404328((int)param_3);
  pcStackY_28 = thunk_FUN_0040391c;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  FUN_00478a98(local_8,'\0',extraout_ECX_00);
  FUN_00403f2c(local_8 + 2,local_10);
  *(undefined1 *)(local_8 + 1) = param_4;
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_004d0a5b;
  pcStackY_28 = (code *)0x4d0a53;
  FUN_00403ed8((int *)&local_10);
  return;
}


