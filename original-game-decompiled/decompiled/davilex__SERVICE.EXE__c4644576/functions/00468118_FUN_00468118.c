
/* ==== FUN_00468118 @ 00468118 ==== 
 * signature: undefined __register FUN_00468118(int * param_1, char param_2, undefined4 * param_3, int param_4, int param_5, int param_6, undefined4 * param_7)
 * body: 00468118-00468195
 */

void FUN_00468118(int *param_1,char param_2,undefined4 *param_3,int param_4,int param_5,int param_6,
                 undefined4 *param_7)

{
  undefined4 *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  code *pcStackY_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 *local_8;
  
  if (param_2 != '\0') {
    pcStackY_24 = (code *)0x46812a;
    local_8 = param_3;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
  }
  pcStackY_24 = (code *)0x468139;
  local_8 = param_3;
  FUN_00404328((int)param_3);
  pcStackY_24 = (code *)0x468141;
  FUN_00404328((int)param_7);
  pcStackY_28 = thunk_FUN_0040391c;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  FUN_00403f2c(param_1 + 5,param_7);
  param_1[3] = param_6;
  param_1[4] = param_5;
  param_1[6] = param_4;
  FUN_0040cdec(param_1,'\0',local_8);
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_0046819d;
  pcStackY_28 = (code *)0x46818d;
  FUN_00403ed8((int *)&local_8);
  pcStackY_28 = (code *)0x468195;
  FUN_00403ed8((int *)&param_7);
  return;
}


