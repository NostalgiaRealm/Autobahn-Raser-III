
/* ==== FUN_004ccbcc @ 004ccbcc ==== 
 * signature: undefined __register FUN_004ccbcc(byte * param_1, byte * param_2)
 * body: 004ccbcc-004ccc88;004cccad-004cccc7
 */

void FUN_004ccbcc(byte *param_1,byte *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStackY_40;
  code *pcStackY_3c;
  undefined4 uStack_34;
  code *pcStack_30;
  uint *puVar3;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  uint *local_1c;
  uint *local_18;
  int *local_14;
  int *local_10;
  byte *local_c;
  byte *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_18 = (uint *)0x0;
  local_1c = (uint *)0x0;
  uVar2 = 1;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_2;
  local_8 = param_1;
  FUN_0040922c(param_1,(int *)&local_18);
  pcStack_30 = (code *)0x4ccc08;
  puVar3 = local_18;
  FUN_0040922c(local_c,(int *)&local_1c);
  FUN_00404284(puVar3,local_1c);
  if (!(bool)uVar2) {
    pcStack_30 = (code *)0x4ccc28;
    local_10 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',local_8,0);
    pcStack_30 = thunk_FUN_0040391c;
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    pcStackY_3c = (code *)0x4ccc4d;
    local_14 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',local_c,0xffff);
    pcStackY_3c = thunk_FUN_0040391c;
    uStackY_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_40;
    iVar1 = FUN_004148f8(local_10);
    FUN_004149a0(local_14,local_10,iVar1);
    *in_FS_OFFSET = uStackY_40;
    pcStackY_3c = (code *)0x4ccc88;
    FUN_004031bc(local_14);
    return;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004ccccf;
  pcStack_24 = (code *)0x4cccc7;
  FUN_00403efc((int *)&local_1c,2);
  return;
}


