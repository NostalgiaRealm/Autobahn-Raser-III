
/* ==== FUN_004f8f54 @ 004f8f54 ==== 
 * signature: undefined __register FUN_004f8f54(int * param_1, int * param_2)
 * body: 004f8f54-004f9003
 */

void FUN_004f8f54(int *param_1,int *param_2)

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
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00403334(local_c,(int)&PTR_TAppObjBase_vmt_000_004f76b0);
    if (((char)uVar1 == '\0') && (local_c != (int *)0x0)) {
      FUN_00403108(*local_8,local_110);
      FUN_004040fc(&local_10,local_110);
      FUN_0040417c(&local_10,
                   (undefined4 *)".SetAppProp: anAppProp must be a TStringProp or a TMemoProp.");
      FUN_00403ebc(local_10);
    }
  }
  FUN_0049a298((undefined4 *)local_8[0x8a],(int)local_c);
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_004f900b;
  pcStack_118 = (code *)0x4f9003;
  FUN_00403ed8(&local_10);
  return;
}


