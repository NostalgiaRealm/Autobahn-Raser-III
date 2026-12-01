
/* ==== TOATimeSpinEdit.set_AppProp @ 004f6f1c ==== 
 * signature: undefined __register TOATimeSpinEdit.set_AppProp(int * param_1, int * param_2)
 * body: 004f6f1c-004f6fb9
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOATimeSpinEdit_set_AppProp(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte local_110 [256];
  int local_10;
  int *local_c;
  int *local_8;
  
  pcStack_114 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_118 = thunk_FUN_0040391c;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  local_c = param_2;
  local_8 = param_1;
  uVar1 = FUN_00403334(param_2,(int)&PTR_TAppObjBase_vmt_000_0048fd70);
  if (((char)uVar1 == '\0') && (local_c != (int *)0x0)) {
    FUN_00403108(*local_8,local_110);
    FUN_004040fc(&local_10,local_110);
    FUN_0040417c(&local_10,(undefined4 *)".SetAppProp: anAppProp must be a TStringProp.");
    FUN_00403ebc(local_10);
  }
  FUN_0049a298((undefined4 *)local_8[0x90],(int)local_c);
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_004f6fc1;
  pcStack_118 = (code *)0x4f6fb9;
  FUN_00403ed8(&local_10);
  return;
}


