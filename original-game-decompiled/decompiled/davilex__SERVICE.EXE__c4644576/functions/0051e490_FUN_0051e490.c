
/* ==== FUN_0051e490 @ 0051e490 ==== 
 * signature: undefined __register FUN_0051e490(int * param_1, char param_2, undefined4 * param_3, int param_4, undefined4 * param_5, undefined1 param_6)
 * body: 0051e490-0051e585
 */

void FUN_0051e490(int *param_1,char param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
                 undefined1 param_6)

{
  char cVar1;
  undefined4 *extraout_ECX;
  undefined1 extraout_DL;
  int *in_FS_OFFSET;
  int iStackY_154;
  int iStack_13c;
  code *pcStack_138;
  undefined1 *puStack_134;
  undefined4 in_stack_fffffed0;
  undefined4 in_stack_fffffed4;
  int local_11c;
  byte local_118 [256];
  int local_18;
  int local_14;
  undefined4 *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_14 = 0;
  local_18 = 0;
  local_11c = 0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_134 = (undefined1 *)0x51e4b4;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_fffffed0,in_stack_fffffed4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  puStack_134 = (undefined1 *)0x51e4c5;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404328((int)param_3);
  puStack_134 = (undefined1 *)0x51e4cd;
  FUN_00404328((int)param_5);
  pcStack_138 = thunk_FUN_0040391c;
  iStack_13c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_13c;
  puStack_134 = &stack0xfffffffc;
  FUN_0051d684(local_8,'\0',local_10,param_4,param_5,param_6);
  cVar1 = FUN_00462278();
  if (cVar1 == '\0') {
    FUN_00403108(*local_8,local_118);
    FUN_004040fc(&local_18,local_118);
    FUN_004065fc(&PTR_DAT_0051e488,&local_11c);
    iStackY_154 = local_11c;
    FUN_00404234(&local_14,3);
    FUN_00403ebc(local_14);
  }
  *in_FS_OFFSET = iStackY_154;
  FUN_00403ed8(&local_11c);
  FUN_00403efc(&local_18,3);
  FUN_00403ed8((int *)&param_5);
  return;
}


