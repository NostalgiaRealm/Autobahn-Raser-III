
/* ==== FUN_0046f64c @ 0046f64c ==== 
 * signature: undefined __register FUN_0046f64c(int * param_1, char param_2, int param_3)
 * body: 0046f64c-0046f6d2
 */

void FUN_0046f64c(int *param_1,char param_2,int param_3)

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
    puStackY_30 = (undefined1 *)0x46f667;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  puStackY_30 = (undefined1 *)0x46f678;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404260(param_3);
  pcStackY_34 = thunk_FUN_004038d4;
  iStackY_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStackY_38;
  puStackY_30 = &stack0xfffffffc;
  FUN_00406310(&PTR_DAT_0046f644,&local_18);
  iVar1 = local_10;
  FUN_0040416c((int *)&local_14,3);
  FUN_0040c920(local_8,'\0',local_14);
  *in_FS_OFFSET = iVar1;
  FUN_00403e54(&local_18,3);
  return;
}


