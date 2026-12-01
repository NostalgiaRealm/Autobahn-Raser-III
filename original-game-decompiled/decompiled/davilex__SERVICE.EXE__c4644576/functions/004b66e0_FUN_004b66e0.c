
/* ==== FUN_004b66e0 @ 004b66e0 ==== 
 * signature: undefined __register FUN_004b66e0(int * param_1, char param_2, int param_3, undefined1 param_4)
 * body: 004b66e0-004b67e3
 */

void FUN_004b66e0(int *param_1,char param_2,int param_3,undefined1 param_4)

{
  int extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  char *pcStackY_148;
  undefined4 uStackY_138;
  code *pcStackY_134;
  undefined1 *puStackY_130;
  undefined4 in_stack_fffffed4;
  undefined4 in_stack_fffffed8;
  byte local_118 [256];
  int local_18;
  int local_14;
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  local_14 = 0;
  local_18 = 0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStackY_130 = (undefined1 *)0x4b66fe;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_fffffed4,in_stack_fffffed8);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStackY_134 = thunk_FUN_0040391c;
  uStackY_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_138;
  puStackY_130 = &stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  FUN_0040318c(param_1,'\0',param_3);
  local_8[1] = local_10;
  *(undefined1 *)(local_8 + 2) = param_4;
  if (*(char *)(local_8[1] + 0x2ee) != '\0') {
    if ((char)local_8[2] == '\0') {
      local_8[3] = *(int *)(local_8[1] + 0x21c);
    }
    else if ((char)local_8[2] == '\x01') {
      local_8[3] = *(int *)(local_8[1] + 0x220);
    }
    else {
      FUN_00403108(*local_8,local_118);
      FUN_004040fc(&local_18,local_118);
      pcStackY_148 = " Unhandled case-part";
      FUN_00404234(&local_14,4);
      FUN_00403ebc(local_14);
    }
  }
  *in_FS_OFFSET = pcStackY_148;
  FUN_00403efc(&local_18,2);
  return;
}


