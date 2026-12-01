
/* ==== FUN_004bd9e4 @ 004bd9e4 ==== 
 * signature: undefined __register FUN_004bd9e4(int param_1, int * param_2, int * param_3, undefined4 param_4, undefined4 * param_5, ushort param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 004bd9e4-004bdb16;004bdb7b-004bdbb8
 */

void FUN_004bd9e4(int param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 *param_5,
                 ushort param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24c;
  code *pcStack_248;
  undefined1 *puStack_244;
  undefined4 uStack_240;
  code *pcStack_23c;
  undefined1 *puStack_238;
  int local_228 [2];
  byte local_220 [256];
  int local_120;
  byte local_11c [256];
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_228[1] = 0;
  local_228[0] = 0;
  local_18 = 0;
  local_1c = 0;
  local_120 = 0;
  puStack_238 = (undefined1 *)0x4bda1b;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_5);
  pcStack_23c = thunk_FUN_0040391c;
  uStack_240 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_240;
  pcStack_248 = thunk_FUN_00403668;
  uStack_24c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24c;
  puStack_244 = &stack0xfffffffc;
  puStack_238 = &stack0xfffffffc;
  if (*local_10 != 0) {
    puStack_244 = &stack0xfffffffc;
    puStack_238 = &stack0xfffffffc;
    FUN_00403108(local_8,local_11c);
    FUN_004040fc(&local_1c,local_11c);
    FUN_00403108(*local_c,local_220);
    FUN_004040fc(&local_120,local_220);
    FUN_00404234(&local_18,6);
    FUN_00403ebc(local_18);
  }
  piVar1 = TMemoFileRefProp_vmt_010((int *)&PTR_TAppObjBase_vmt_000_004bd244,'\x01',(int)local_c,0);
  *local_10 = (int)piVar1;
  piVar1 = local_10;
  local_14 = FUN_004bd2cc((int)&PTR_TStringPropDesc_vmt_000_004bd1c4,'\x01',param_9,param_4,param_5,
                          param_6,local_10,local_c,param_7,param_8);
  iVar2 = FUN_00496388(local_c);
  FUN_004972e4(local_14,iVar2);
  *in_FS_OFFSET = param_4;
  *in_FS_OFFSET = piVar1;
  FUN_00403efc(local_228,2);
  FUN_00403ed8(&local_120);
  FUN_00403efc(&local_1c,2);
  FUN_00403ed8((int *)&param_5);
  return;
}


