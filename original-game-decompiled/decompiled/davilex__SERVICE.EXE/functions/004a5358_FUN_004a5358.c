
/* ==== FUN_004a5358 @ 004a5358 ==== 
 * signature: undefined __register FUN_004a5358(int param_1, int * param_2, int * param_3, undefined4 param_4, undefined4 * param_5, ushort param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 004a5358-004a548c;004a54e8-004a550a
 */

void FUN_004a5358(int param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 *param_5,
                 ushort param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_240;
  code *pcStack_23c;
  undefined1 *puStack_238;
  undefined4 uStack_234;
  code *pcStack_230;
  undefined1 *puStack_22c;
  byte local_21c [256];
  byte local_11c [256];
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_18 = 0;
  local_1c = 0;
  puStack_22c = (undefined1 *)0x4a537d;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_5);
  pcStack_230 = thunk_FUN_004038d4;
  uStack_234 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_234;
  pcStack_23c = thunk_FUN_004036cc;
  uStack_240 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_240;
  puStack_238 = &stack0xfffffffc;
  puStack_22c = &stack0xfffffffc;
  if (*local_10 != 0) {
    puStack_238 = &stack0xfffffffc;
    puStack_22c = &stack0xfffffffc;
    FUN_00403168(local_8,local_11c);
    FUN_00402d08(local_11c,&DAT_004a551c);
    FUN_00403168(*local_c,local_21c);
    FUN_00402d08(local_11c,local_21c);
    FUN_00402d08(local_11c,&DAT_004a5528);
    FUN_00404050(&local_1c,local_11c);
    FUN_0040416c(&local_18,3);
    FUN_00403e14(local_18);
  }
  piVar1 = TMemoFileRefProp_vmt_010((int *)&PTR_TAppObjBase_vmt_000_004a4c2c,'\x01',(int)local_c,0);
  *local_10 = (int)piVar1;
  piVar1 = local_10;
  local_14 = FUN_004a4cb4((int)&PTR_TStringPropDesc_vmt_000_004a4bac,'\x01',param_9,param_4,param_5,
                          param_6,local_10,local_c,param_7,param_8);
  iVar2 = FUN_0048c568(local_c);
  FUN_0048d3f8(local_14,iVar2);
  *in_FS_OFFSET = param_4;
  *in_FS_OFFSET = piVar1;
  FUN_00403e54(&local_1c,2);
  FUN_00403e30((int *)&param_5);
  return;
}


