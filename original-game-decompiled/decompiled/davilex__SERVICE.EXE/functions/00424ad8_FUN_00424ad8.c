
/* ==== FUN_00424ad8 @ 00424ad8 ==== 
 * signature: undefined __register FUN_00424ad8(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00424ad8-00424caf;00424ce3-00424d03
 */

void FUN_00424ad8(int param_1,undefined4 param_2,undefined4 param_3)

{
  LPBYTE pBVar1;
  undefined4 uVar2;
  BOOL BVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  byte bVar7;
  DWORD Flags;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_5c;
  code *pcStack_58;
  undefined1 *puStack_54;
  undefined4 local_50;
  code *pcStack_4c;
  code *pcStack_48;
  undefined4 local_38;
  undefined1 local_34;
  char *local_30;
  undefined1 local_2c;
  byte *local_28;
  int local_24;
  DWORD local_20;
  DWORD local_1c;
  DWORD local_18;
  LPBYTE local_14;
  LPBYTE local_10;
  int local_c;
  int local_8;
  
  pcStack_48 = (code *)&stack0xfffffffc;
  local_24 = 0;
  local_28 = (byte *)0x0;
  pcStack_4c = thunk_FUN_004038d4;
  local_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_50;
  local_8 = param_1;
  if (*(int *)(param_1 + 0x10) == 0) {
    puStack_54 = (undefined1 *)0x424b13;
    uVar2 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',param_3);
    *(undefined4 *)(local_8 + 0x10) = uVar2;
    pcStack_58 = thunk_FUN_004036cc;
    uStack_5c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_5c;
    if (*(int *)PTR_DAT_0050aa78 == 2) {
      Flags = 6;
      bVar7 = 4;
    }
    else {
      Flags = 2;
      bVar7 = 5;
    }
    local_18 = 0;
    puStack_54 = &stack0xfffffffc;
    EnumPrintersA(Flags,(LPSTR)0x0,(uint)bVar7,(LPBYTE)0x0,0,&local_18,&local_1c);
    if (local_18 == 0) {
      *in_FS_OFFSET = uStack_5c;
    }
    else {
      local_10 = (LPBYTE)FUN_00402804(local_18);
      uVar2 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffff98;
      BVar3 = EnumPrintersA(Flags,(LPSTR)0x0,(uint)bVar7,local_10,local_18,&local_18,&local_1c);
      if (BVar3 != 0) {
        local_14 = local_10;
        if (-1 < (int)(local_1c - 1)) {
          local_20 = local_1c;
          do {
            pBVar1 = local_14;
            if (bVar7 == 4) {
              pcVar5 = *(char **)local_14;
              piVar4 = FUN_004240a8((int *)&DAT_00424074,'\x01',(char *)0x0,(char *)0x0,pcVar5);
              FUN_00403fe4(&local_24,pcVar5);
              (**(code **)(**(int **)(local_8 + 0x10) + 0x38))
                        (*(int **)(local_8 + 0x10),local_24,piVar4);
              local_14 = local_14 + 0xc;
            }
            else {
              local_c = *(int *)(local_14 + 4);
              pcVar5 = FUN_00423fb8(&local_c);
              while (*pcVar5 != '\0') {
                piVar6 = FUN_004240a8((int *)&DAT_00424074,'\x01',(char *)0x0,pcVar5,
                                      *(char **)pBVar1);
                piVar4 = &local_24;
                FUN_00406310((undefined4 *)PTR_PTR_0050a598,(int *)&local_28);
                local_38 = *(undefined4 *)pBVar1;
                local_34 = 6;
                local_2c = 6;
                local_30 = pcVar5;
                FUN_0040a2bc(local_28,&local_38,1,piVar4);
                (**(code **)(**(int **)(local_8 + 0x10) + 0x38))
                          (*(int **)(local_8 + 0x10),local_24,piVar6);
                pcVar5 = FUN_00423fb8(&local_c);
              }
              local_14 = local_14 + 0x14;
            }
            local_20 = local_20 - 1;
          } while (local_20 != 0);
        }
        *in_FS_OFFSET = uVar2;
        FUN_0040281c((int)local_10);
        return;
      }
      FUN_004039ac();
      *in_FS_OFFSET = uStack_5c;
    }
  }
  *in_FS_OFFSET = local_50;
  pcStack_48 = FUN_00424d0b;
  pcStack_4c = (code *)0x424d03;
  FUN_00403e54((int *)&local_28,2);
  return;
}


