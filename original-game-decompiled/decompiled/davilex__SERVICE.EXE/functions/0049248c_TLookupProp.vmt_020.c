
/* ==== TLookupProp.vmt_020 @ 0049248c ==== 
 * signature: undefined __register TLookupProp.vmt_020(int * param_1, int * param_2, byte param_3)
 * body: 0049248c-00492500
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
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  piVar2 = (int *)FUN_004033b0(param_2,(int)&PTR_TAppObjBase_vmt_000_00491d9c);
  (**(code **)(*piVar2 + 0x70))(piVar2,&local_18);
  iVar1 = local_18;
  (**(code **)(*local_8 + 0x70))(local_8,&local_1c);
  local_14 = FUN_0046ffdc(local_1c,iVar1,local_d);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00492508;
  pcStack_28 = (code *)0x492500;
  FUN_00403e54(&local_1c,2);
  return;
}


