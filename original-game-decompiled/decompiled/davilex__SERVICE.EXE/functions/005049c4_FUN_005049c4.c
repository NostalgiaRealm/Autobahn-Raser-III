
/* ==== FUN_005049c4 @ 005049c4 ==== 
 * signature: undefined __register FUN_005049c4(int * param_1, char param_2, undefined4 * param_3, int param_4, undefined4 * param_5, undefined1 param_6)
 * body: 005049c4-00504abb
 */

void FUN_005049c4(int *param_1,char param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
                 undefined1 param_6)

{
  char cVar1;
  undefined4 *extraout_ECX;
  undefined1 extraout_DL;
  int *in_FS_OFFSET;
  int iStack_138;
  code *pcStack_134;
  undefined1 *puStack_130;
  undefined4 in_stack_fffffed4;
  undefined4 in_stack_fffffed8;
  undefined4 *local_118;
  byte local_114 [256];
  int local_14;
  undefined4 *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_14 = 0;
  local_118 = (undefined4 *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_130 = (undefined1 *)0x5049e5;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_fffffed4,in_stack_fffffed8);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  puStack_130 = (undefined1 *)0x5049f6;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404260((int)param_3);
  puStack_130 = (undefined1 *)0x5049fe;
  FUN_00404260((int)param_5);
  pcStack_134 = thunk_FUN_004038d4;
  iStack_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_138;
  puStack_130 = &stack0xfffffffc;
  FUN_00503bd0(local_8,'\0',local_10,param_4,param_5,param_6);
  cVar1 = FUN_0045f194();
  if (cVar1 == '\0') {
    FUN_00403168(*local_8,local_114);
    FUN_00402d08(local_114,(byte *)"\t.Create: ");
    FUN_00404050(&local_14,local_114);
    FUN_00406310(&PTR_DAT_005049bc,(int *)&local_118);
    FUN_004040b4(&local_14,local_118);
    FUN_00403e14(local_14);
  }
  *in_FS_OFFSET = param_4;
  FUN_00403e30((int *)&local_118);
  FUN_00403e54(&local_14,2);
  FUN_00403e30((int *)&param_5);
  return;
}


