
/* ==== FUN_004e12f4 @ 004e12f4 ==== 
 * signature: undefined __register FUN_004e12f4(int * param_1, int * param_2)
 * body: 004e12f4-004e13a6
 */

void FUN_004e12f4(int *param_1,int *param_2)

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
  pcStack_118 = thunk_FUN_004038d4;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  local_c = param_2;
  local_8 = param_1;
  uVar1 = FUN_00403398(param_2,(int)&PTR_TAppObjBase_vmt_000_004869f8);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00403398(local_c,(int)&PTR_TAppObjBase_vmt_000_004dfaf8);
    if (((char)uVar1 == '\0') && (local_c != (int *)0x0)) {
      FUN_00403168(*local_8,local_110);
      FUN_00402d08(local_110,(byte *)"<.SetAppProp: anAppProp must be a TStringProp or a TMemoProp."
                  );
      FUN_00404050(&local_10,local_110);
      FUN_00403e14(local_10);
    }
  }
  FUN_0048fdd8((undefined4 *)local_8[0x87],(int)local_c);
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_004e13ae;
  pcStack_118 = (code *)0x4e13a6;
  FUN_00403e30(&local_10);
  return;
}


