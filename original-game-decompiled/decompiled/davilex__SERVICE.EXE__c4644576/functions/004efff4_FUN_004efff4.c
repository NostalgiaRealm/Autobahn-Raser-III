
/* ==== FUN_004efff4 @ 004efff4 ==== 
 * signature: undefined __register FUN_004efff4(int param_1, int param_2)
 * body: 004efff4-004f0122;004f012a-004f0144
 */

void FUN_004efff4(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_60;
  code *pcStack_5c;
  undefined1 *puStack_58;
  char *pcStack_54;
  undefined *puStack_50;
  code *pcStack_4c;
  undefined4 uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  byte *local_2c;
  undefined *local_28;
  byte *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puStack_34 = &stack0xfffffffc;
  local_2c = (byte *)0x0;
  local_24 = (byte *)0x0;
  local_28 = (undefined *)0x0;
  local_20 = 0;
  local_10 = 0;
  pcStack_38 = thunk_FUN_0040391c;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_40 = (undefined1 *)0x4f002e;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403f70(&local_10,*(int *)(param_2 + 0x10));
  puStack_40 = (undefined1 *)0x4f0036;
  FUN_0045ef14(local_c);
  pcStack_44 = thunk_FUN_0040391c;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  pcStack_4c = (code *)local_10;
  puStack_50 = &DAT_004f0184;
  pcStack_54 = "TechInfo";
  puStack_58 = (undefined1 *)0x4f005e;
  puStack_40 = &stack0xfffffffc;
  FUN_00404234(&local_20,3);
  puStack_58 = (undefined1 *)0x4f006b;
  cVar1 = FUN_0045f0f8(local_c,local_20,'\0');
  if (cVar1 != '\0') {
    puStack_58 = (undefined1 *)0x4f007f;
    local_14 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
    pcStack_5c = thunk_FUN_0040391c;
    uStack_60 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_60;
    puStack_58 = &stack0xfffffffc;
    FUN_0045f3f4(local_c,local_14);
    iVar2 = (**(code **)(*local_14 + 0x14))();
    uVar3 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      uVar3 = thunk_FUN_00402868(uVar3);
    }
    if (-1 < (int)uVar3) {
      local_1c = uVar3 + 1;
      local_18 = 0;
      do {
        (**(code **)(*local_14 + 0xc))(local_14,local_18,&local_28);
        FUN_0045f5b8(local_c,local_28,(int *)&local_24);
        cVar1 = FUN_004efe2c(local_24);
        if (cVar1 != '\0') {
          (**(code **)(*local_14 + 0xc))(local_14,local_18,&local_2c);
          FUN_004eff14(local_8,local_2c);
        }
        local_18 = local_18 + 1;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
    }
    *in_FS_OFFSET = uStack_60;
    puStack_58 = (undefined1 *)0x4f012a;
    pcStack_5c = (code *)0x4f011a;
    FUN_0045ef14(local_c);
    pcStack_5c = (code *)0x4f0122;
    FUN_004031bc(local_14);
    return;
  }
  *in_FS_OFFSET = pcStack_54;
  pcStack_4c = FUN_004f014c;
  puStack_50 = (undefined *)0x4f0144;
  FUN_0045f0f8(local_c,local_10,'\0');
  return;
}


