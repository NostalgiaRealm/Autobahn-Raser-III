
/* ==== FUN_00475d68 @ 00475d68 ==== 
 * signature: undefined __register FUN_00475d68(int * param_1, char param_2, undefined4 * param_3, int param_4)
 * body: 00475d68-00475dd6
 */

void FUN_00475d68(int *param_1,char param_2,undefined4 *param_3,int param_4)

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
    pcStackY_24 = (code *)0x475d7a;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStackY_24 = (code *)0x475d8b;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404328((int)param_3);
  pcStackY_28 = thunk_FUN_0040391c;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  FUN_00478a98(local_8,'\0',extraout_ECX_00);
  *(undefined1 *)(local_8 + 1) = 0;
  FUN_00403f2c(local_8 + 2,local_10);
  local_8[3] = param_4;
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_00475dde;
  pcStackY_28 = (code *)0x475dd6;
  FUN_00403ed8((int *)&local_10);
  return;
}


