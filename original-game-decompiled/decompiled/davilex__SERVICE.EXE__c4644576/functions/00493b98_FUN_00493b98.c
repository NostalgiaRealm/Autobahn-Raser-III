
/* ==== FUN_00493b98 @ 00493b98 ==== 
 * signature: undefined __register FUN_00493b98(int * param_1, byte * param_2, int * param_3)
 * body: 00493b98-00493dee
 */

void FUN_00493b98(int *param_1,byte *param_2,int *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  char *pcStack_154;
  undefined4 uStack_148;
  code *pcStack_144;
  undefined1 *puStack_140;
  int local_138 [3];
  byte local_12c [256];
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  undefined4 *local_1c;
  int local_18;
  uint local_14;
  int *local_10;
  byte *local_c;
  int *local_8;
  
  puStack_140 = &stack0xfffffffc;
  local_138[2] = 0;
  local_138[1] = 0;
  local_138[0] = 0;
  local_28 = 0;
  local_2c = 0;
  local_1c = (undefined4 *)0x0;
  pcStack_144 = thunk_FUN_0040391c;
  uStack_148 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_148;
  puVar1 = &stack0xfffffffc;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (*param_2 == 0) {
    FUN_00403108(*param_1,local_12c);
    FUN_004040fc(&local_2c,local_12c);
    pcStack_154 = ": PropRef can not be empty";
    FUN_00404234(&local_28,3);
    FUN_00403ebc(local_28);
    param_3 = extraout_ECX;
    puVar1 = puStack_140;
  }
  puStack_140 = puVar1;
  cVar2 = FUN_0047ccd4((int)local_c,local_8[0xd],param_3);
  if (cVar2 == '\0') {
    FUN_00403108(*local_8,local_12c);
    FUN_004040fc(local_138 + 1,local_12c);
    FUN_0047cd78((int)local_c,local_138);
    FUN_00404234(local_138 + 2,4);
    FUN_00403ebc(local_138[2]);
  }
  FUN_00403ed8((int *)&local_1c);
  local_20 = local_8;
  uVar5 = *local_c - 2;
  if (SBORROW4((uint)*local_c,2)) {
    uVar5 = thunk_FUN_00402868(uVar5);
  }
  if (-1 < (int)uVar5) {
    local_24 = uVar5 + 1;
    local_14 = 0;
    do {
      uVar5 = local_14;
      if (9 < local_14) {
        uVar5 = thunk_FUN_00402868(local_14);
      }
      piVar6 = (int *)FUN_00494718((int)local_20,(int)*(short *)(local_c + uVar5 * 2 + 2));
      local_18 = FUN_0040334c(piVar6,(int)&PTR_TAppPropDesc_vmt_000_0047b620);
      piVar6 = (int *)FUN_0047bfa4(local_18,extraout_EDX,extraout_ECX_00);
      local_20 = (int *)FUN_0047c17c(piVar6,*(int *)(local_18 + 0x30));
      if (*(char *)(local_18 + 0x38) == '\0') {
        FUN_0040417c((int *)&local_1c,*(undefined4 **)(local_18 + 0x34));
      }
      else {
        FUN_00403ed8((int *)&local_1c);
      }
      local_14 = local_14 + 1;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  bVar3 = FUN_0047cb7c(local_c);
  if (bVar3 == 1) {
    sVar4 = FUN_0047cadc(local_c);
    iVar7 = FUN_00494480((int)local_20,(int)sVar4);
    if ((*(byte *)(iVar7 + 0x44) & 1) != 0) {
      sVar4 = FUN_0047cadc(local_c);
      iVar7 = FUN_00494480((int)local_20,(int)sVar4);
      piVar6 = (int *)FUN_00494718((int)local_20,(int)*(short *)(iVar7 + 0x16));
      local_18 = FUN_0040334c(piVar6,(int)&PTR_TAppPropDesc_vmt_000_0047b620);
      FUN_00403f70((int *)&local_1c,*(int *)(local_18 + 0x34));
    }
  }
  sVar4 = FUN_0047cadc(local_c);
  iVar7 = FUN_00494480((int)local_20,(int)sVar4);
  FUN_004041c0(local_10,local_1c,*(undefined4 **)(*(int *)(iVar7 + 0x40) + 0x1c));
  *in_FS_OFFSET = pcStack_154;
  FUN_00403efc(local_138,3);
  FUN_00403efc(&local_2c,2);
  FUN_00403ed8((int *)&local_1c);
  return;
}


