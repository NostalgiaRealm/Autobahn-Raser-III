
/* ==== FUN_00416a5c @ 00416a5c ==== 
 * signature: undefined __register FUN_00416a5c(int * param_1, int * param_2)
 * body: 00416a5c-00416c43
 */

void FUN_00416a5c(int *param_1,int *param_2)

{
  int iVar1;
  LPVOID pvVar2;
  int *piVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_5c;
  code *pcStack_58;
  code *pcStack_54;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  int local_20;
  int local_1c;
  undefined1 local_15;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  puStack_30 = &stack0xfffffffc;
  local_1c = 0;
  local_20 = 0;
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x416a89;
  local_c = param_2;
  local_8 = param_1;
  FUN_00416d88((int)param_1);
  local_10 = (int *)0x0;
  puStack_3c = (undefined1 *)0x416a98;
  FUN_0040df58(DAT_0050b614);
  pcStack_40 = thunk_FUN_004038d4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  pcStack_4c = thunk_FUN_004036cc;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  pcStack_54 = (code *)0x416ac2;
  puStack_48 = &stack0xfffffffc;
  puStack_3c = &stack0xfffffffc;
  (**(code **)(*local_8 + 0x20))(local_8,&local_15,&local_14);
  if (local_c == (int *)0x0) {
    pcStack_54 = (code *)0x416ad3;
    FUN_00416df0((int)local_8,&local_1c,extraout_ECX);
    pcStack_54 = (code *)0x416adb;
    iVar1 = FUN_004113a0(local_1c);
    pcStack_54 = (code *)0x416ae2;
    local_10 = (int *)(**(code **)(iVar1 + 0x2c))(iVar1,1,0);
    pcStack_54 = (code *)0x416af0;
    FUN_00416df0((int)local_8,&local_1c,extraout_ECX_00);
    pcStack_54 = (code *)0x416afb;
    (**(code **)(*local_10 + 0x18))(local_10,local_1c);
  }
  else {
    local_10 = local_c;
    pcStack_54 = (code *)0x416b0e;
    FUN_00416df0((int)local_8,&local_1c,extraout_ECX);
    if ((*(byte *)(local_10 + 8) & 0x10) == 0) {
      pcStack_54 = (code *)0x416b2f;
      FUN_00416df0((int)local_8,&local_20,extraout_ECX_01);
      pcStack_54 = (code *)0x416b3a;
      FUN_004169ec(local_20,&local_1c);
      pcStack_54 = (code *)0x416b45;
      (**(code **)(*local_10 + 0x18))(local_10,local_1c);
    }
    else {
      pcStack_54 = (code *)0x416b22;
      FUN_00416df0((int)local_8,&local_1c,extraout_ECX_01);
    }
  }
  local_8[6] = (int)local_10;
  pcStack_54 = (code *)0x416b53;
  pvVar2 = FUN_00407078();
  if (*(int *)((int)pvVar2 + 8) == 0) {
    pcStack_54 = (code *)0x416b7b;
    iVar1 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_02);
    local_8[0xc] = iVar1;
  }
  else {
    pcStack_54 = (code *)0x416b61;
    pvVar2 = FUN_00407078();
    local_8[0xc] = *(int *)((int)pvVar2 + 8);
  }
  pcStack_58 = thunk_FUN_004038d4;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  pcStack_54 = (code *)&stack0xfffffffc;
  FUN_00411d24((undefined4 *)local_8[0xc],local_8[6]);
  local_8[9] = local_8[6];
  *(byte *)(local_8[6] + 0x20) = *(byte *)(local_8[6] + 0x20) | 1;
  *(byte *)(local_8[6] + 0x20) = *(byte *)(local_8[6] + 0x20) | 2;
  (**(code **)(*(int *)local_8[6] + 0x14))((int *)local_8[6],local_8);
  *(byte *)(local_8[6] + 0x20) = *(byte *)(local_8[6] + 0x20) & 0xfd;
  pvVar2 = FUN_00407078();
  if ((*(int *)((int)pvVar2 + 8) == 0) && (iVar1 = *(int *)(local_8[0xc] + 8), -1 < iVar1 + -1)) {
    local_14 = 0;
    do {
      piVar3 = (int *)FUN_00411edc((int *)local_8[0xc],local_14);
      (**(code **)(*piVar3 + 0xc))();
      local_14 = local_14 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_5c;
  pcStack_54 = FUN_00416c4b;
  pcStack_58 = (code *)0x416c27;
  pvVar2 = FUN_00407078();
  if (*(int *)((int)pvVar2 + 8) == 0) {
    pcStack_58 = (code *)0x416c3b;
    FUN_00403220((int *)local_8[0xc]);
  }
  local_8[0xc] = 0;
  return;
}


