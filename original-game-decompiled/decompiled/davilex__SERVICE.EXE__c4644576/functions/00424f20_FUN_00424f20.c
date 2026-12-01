
/* ==== FUN_00424f20 @ 00424f20 ==== 
 * signature: undefined __register FUN_00424f20(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00424f20-004250fa;0042512e-0042514e
 */

void FUN_00424f20(int param_1,undefined4 param_2,undefined4 param_3)

{
  LPBYTE pBVar1;
  undefined4 uVar2;
  BOOL BVar3;
  int *piVar4;
  char *pcVar5;
  byte bVar6;
  DWORD Flags;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar7;
  undefined4 uStack_60;
  code *pcStack_5c;
  undefined1 *puStack_58;
  undefined4 local_54;
  code *pcStack_50;
  code *pcStack_4c;
  undefined4 local_3c;
  undefined1 local_38;
  char *local_34;
  undefined1 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  DWORD local_20;
  DWORD local_1c;
  DWORD local_18;
  LPBYTE local_14;
  LPBYTE local_10;
  int local_c;
  int local_8;
  
  pcStack_4c = (code *)&stack0xfffffffc;
  local_28 = 0;
  local_2c = 0;
  local_24 = 0;
  pcStack_50 = thunk_FUN_0040391c;
  local_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_54;
  local_8 = param_1;
  if (*(int *)(param_1 + 0x10) == 0) {
    puStack_58 = (undefined1 *)0x424f5e;
    uVar2 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',param_3);
    *(undefined4 *)(local_8 + 0x10) = uVar2;
    pcStack_5c = thunk_FUN_00403668;
    uStack_60 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_60;
    if (*(int *)PTR_DAT_00524708 == 2) {
      Flags = 6;
      bVar6 = 4;
    }
    else {
      Flags = 2;
      bVar6 = 5;
    }
    local_18 = 0;
    puStack_58 = &stack0xfffffffc;
    EnumPrintersA(Flags,(LPSTR)0x0,(uint)bVar6,(LPBYTE)0x0,0,&local_18,&local_1c);
    if (local_18 == 0) {
      *in_FS_OFFSET = uStack_60;
    }
    else {
      local_10 = (LPBYTE)FUN_004027dc(local_18);
      uVar2 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffff94;
      BVar3 = EnumPrintersA(Flags,(LPSTR)0x0,(uint)bVar6,local_10,local_18,&local_18,&local_1c);
      if (BVar3 != 0) {
        local_14 = local_10;
        if (-1 < (int)(local_1c - 1)) {
          local_20 = local_1c;
          do {
            pBVar1 = local_14;
            if (bVar6 == 4) {
              pcVar5 = *(char **)local_14;
              piVar4 = FUN_004244f4((int *)&DAT_004244c0,'\x01',(char *)0x0,(char *)0x0,pcVar5);
              FUN_00404090(&local_24,pcVar5);
              (**(code **)(**(int **)(local_8 + 0x10) + 0x38))
                        (*(int **)(local_8 + 0x10),local_24,piVar4);
              local_14 = local_14 + 0xc;
            }
            else {
              local_c = *(int *)(local_14 + 4);
              pcVar5 = FUN_00424404(&local_c);
              while (*pcVar5 != '\0') {
                piVar4 = FUN_004244f4((int *)&DAT_004244c0,'\x01',(char *)0x0,pcVar5,
                                      *(char **)pBVar1);
                puVar7 = &local_28;
                FUN_004065fc((undefined4 *)PTR_PTR_00524234,&local_2c);
                local_3c = *(undefined4 *)pBVar1;
                local_38 = 6;
                local_30 = 6;
                local_34 = pcVar5;
                FUN_0040a7a0(local_2c,&local_3c,1,puVar7);
                (**(code **)(**(int **)(local_8 + 0x10) + 0x38))
                          (*(int **)(local_8 + 0x10),local_28,piVar4);
                pcVar5 = FUN_00424404(&local_c);
              }
              local_14 = local_14 + 0x14;
            }
            local_20 = local_20 - 1;
          } while (local_20 != 0);
        }
        *in_FS_OFFSET = uVar2;
        FUN_004027f4((int)local_10);
        return;
      }
      FUN_004039f4();
      *in_FS_OFFSET = uStack_60;
    }
  }
  *in_FS_OFFSET = local_54;
  pcStack_4c = FUN_00425156;
  pcStack_50 = (code *)0x42514e;
  FUN_00403efc(&local_2c,3);
  return;
}


