
/* ==== TDaviColors.vmt_00c @ 004b0750 ==== 
 * signature: undefined __register TDaviColors.vmt_00c(int * param_1, char param_2, int param_3)
 * body: 004b0750-004b0833
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviColors_vmt_00c(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  int extraout_ECX_00;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_134;
  code *pcStackY_130;
  code *pcStackY_12c;
  undefined4 in_stack_fffffed8;
  undefined4 in_stack_fffffedc;
  byte local_114 [256];
  int local_14;
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  local_14 = 0;
  local_9 = 0;
  if (param_2 != '\0') {
    pcStackY_12c = (code *)0x4b076b;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_fffffed8,in_stack_fffffedc);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStackY_130 = thunk_FUN_0040391c;
  uStackY_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_134;
  pcStackY_12c = (code *)&stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  if (param_3 == 0) {
    pcStackY_12c = (code *)&stack0xfffffffc;
    FUN_00403108(*param_1,local_114);
    FUN_004040fc(&local_14,local_114);
    FUN_0040417c(&local_14,(undefined4 *)".Create: aControl must be assigned");
    FUN_00403ebc(local_14);
    param_3 = extraout_ECX_00;
  }
  FUN_0040318c(local_8,'\0',param_3);
  local_8[1] = local_10;
  local_8[2] = -0x7ffffff1;
  local_8[3] = -0x7ffffff0;
  local_8[4] = -0x7fffffec;
  local_8[5] = -0x7fffffea;
  local_8[6] = -0x7fffffeb;
  local_8[7] = -0x7fffffea;
  local_8[8] = -0x7ffffff0;
  *in_FS_OFFSET = uStackY_134;
  pcStackY_12c = FUN_004b083b;
  pcStackY_130 = (code *)0x4b0833;
  FUN_00403ed8(&local_14);
  return;
}


