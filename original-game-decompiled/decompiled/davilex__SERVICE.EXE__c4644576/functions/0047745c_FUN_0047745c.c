
/* ==== FUN_0047745c @ 0047745c ==== 
 * signature: undefined __register FUN_0047745c(int * param_1, char param_2, int param_3)
 * body: 0047745c-004774e2
 */

void FUN_0047745c(int *param_1,char param_2,int param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 extraout_DL;
  int *in_FS_OFFSET;
  int iStackY_38;
  code *pcStackY_34;
  undefined1 *puStackY_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  int local_18;
  undefined4 *local_14;
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  local_14 = (undefined4 *)0x0;
  local_18 = 0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStackY_30 = (undefined1 *)0x477477;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  puStackY_30 = (undefined1 *)0x477488;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404328(param_3);
  pcStackY_34 = thunk_FUN_0040391c;
  iStackY_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStackY_38;
  puStackY_30 = &stack0xfffffffc;
  FUN_004065fc(&PTR_DAT_00477454,&local_18);
  iVar1 = local_10;
  FUN_00404234((int *)&local_14,3);
  FUN_0040cdec(local_8,'\0',local_14);
  *in_FS_OFFSET = iVar1;
  FUN_00403efc(&local_18,3);
  return;
}


