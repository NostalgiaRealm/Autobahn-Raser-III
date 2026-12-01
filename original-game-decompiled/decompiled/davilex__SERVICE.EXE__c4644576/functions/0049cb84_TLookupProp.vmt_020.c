
/* ==== TLookupProp.vmt_020 @ 0049cb84 ==== 
 * signature: undefined __register TLookupProp.vmt_020(int * param_1, int * param_2, byte param_3)
 * body: 0049cb84-0049cbf8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLookupProp_vmt_020(int *param_1,int *param_2,byte param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_1c;
  int local_18;
  undefined4 local_14;
  byte local_d;
  int *local_c;
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_18 = 0;
  local_1c = 0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  piVar2 = (int *)FUN_0040334c(param_2,(int)&PTR_TAppObjBase_vmt_000_0049c3ec);
  (**(code **)(*piVar2 + 0x70))(piVar2,&local_18);
  iVar1 = local_18;
  (**(code **)(*local_8 + 0x70))(local_8,&local_1c);
  local_14 = FUN_00477e00(local_1c,iVar1,local_d);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0049cc00;
  pcStack_28 = (code *)0x49cbf8;
  FUN_00403efc(&local_1c,2);
  return;
}


