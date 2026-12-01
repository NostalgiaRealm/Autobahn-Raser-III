
/* ==== TStringProp.vmt_01c @ 00487450 ==== 
 * signature: undefined __register TStringProp.vmt_01c(int * param_1, int * param_2)
 * body: 00487450-004874a8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringProp_vmt_01c(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_14;
  undefined1 local_d;
  int *local_c;
  int *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_c = param_2;
  local_8 = param_1;
  piVar1 = (int *)FUN_004033b0(param_2,(int)&PTR_TAppObjBase_vmt_000_004869f8);
  (**(code **)(*piVar1 + 0x6c))(piVar1,&local_14);
  local_d = (**(code **)(*local_8 + 0x70))(local_8,local_14);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004874b0;
  pcStack_1c = (code *)0x4874a8;
  FUN_00403e30(&local_14);
  return;
}


