
/* ==== FUN_004b0540 @ 004b0540 ==== 
 * signature: undefined __register FUN_004b0540(uint param_1)
 * body: 004b0540-004b080c
 */

void FUN_004b0540(uint param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint **ppuVar4;
  uint uVar5;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_EDX;
  int extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  undefined1 uVar7;
  int iStackY_11d0;
  char acStackY_11cc [344];
  undefined4 uStackY_1074;
  int iStackY_1070;
  undefined4 *puStackY_106c;
  undefined4 uStack_1060;
  code *pcStack_105c;
  code *pcStack_1058;
  uint *local_1054;
  undefined4 local_1050 [2];
  char local_1048 [16];
  undefined4 local_1038 [13];
  uint uStack_1004;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  FARPROC local_14;
  FARPROC local_10;
  char local_9;
  uint local_8;
  
  pcStack_1058 = (code *)&stack0xfffffffc;
  local_1054 = (uint *)0x0;
  pcStack_105c = thunk_FUN_004038d4;
  uStack_1060 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1060;
  local_9 = '\0';
  puStackY_106c = (undefined4 *)0x4b057b;
  uStack_1004 = param_1;
  local_8 = param_1;
  local_10 = GetProcAddress(*(HMODULE *)(param_1 + 0x5c),"RasEnumConnectionsA");
  if (local_10 != (FARPROC)0x0) {
    FUN_00402ea0(local_1038,0x1018,0);
    local_1038[0] = 0x19c;
    local_18 = 0x1018;
    puStackY_106c = local_1038;
    iStackY_1070 = 0x4b05bd;
    iVar2 = (*local_10)();
    *(int *)(local_8 + 100) = iVar2;
    if (*(int *)(local_8 + 100) != 0) {
      uVar5 = *(uint *)(local_8 + 100);
      if ((int)uVar5 < 0) {
        thunk_FUN_00402890(local_8);
        uVar5 = extraout_ECX;
      }
      uVar3 = FUN_004afc00((int *)&DAT_004af9c0,'\x01',uVar5);
      FUN_0040390c(uVar3);
    }
    local_1c = 1;
    while ((local_1c <= local_20 && (local_9 == '\0'))) {
      ppuVar4 = &local_1054;
      uVar5 = local_1c - 1;
      if (9 < uVar5) {
        ppuVar4 = (uint **)thunk_FUN_00402890((uint)ppuVar4);
        uVar5 = extraout_EDX;
      }
      uVar7 = uVar5 + 1 == 0;
      lVar1 = (longlong)(int)(uVar5 + 1) * 0x67;
      iVar2 = (int)lVar1;
      if (iVar2 != lVar1) {
        ppuVar4 = (uint **)thunk_FUN_00402890((uint)ppuVar4);
        iVar2 = extraout_EDX_00;
      }
      FUN_0040405c((int *)ppuVar4,acStackY_11cc + iVar2 * 4,0x101);
      FUN_004041bc(*(uint **)(local_8 + 0x28),local_1054);
      if ((bool)uVar7) {
        uVar5 = local_1c - 1;
        if (9 < uVar5) {
          uVar5 = thunk_FUN_00402890(uVar5);
        }
        lVar1 = (longlong)(int)(uVar5 + 1) * 0x67;
        uVar5 = (uint)lVar1;
        if ((int)uVar5 != lVar1) {
          uVar5 = thunk_FUN_00402890(uVar5);
        }
        if ((&iStackY_11d0)[uVar5] == *(int *)(local_8 + 0x2c)) goto LAB_004b0660;
        uVar5 = CONCAT31((int3)((uint)(&iStackY_11d0)[uVar5] >> 8),1);
      }
      else {
LAB_004b0660:
        uVar5 = 0;
      }
      local_9 = (char)uVar5;
      bVar6 = local_1c == 0xffffffff;
      local_1c = local_1c + 1;
      if (bVar6) {
        thunk_FUN_00402890(uVar5);
      }
    }
    if (local_9 != '\0') {
      iVar2 = local_1c - 1;
      if (local_1c == 0) {
        iVar2 = thunk_FUN_00402890(0xffffffff);
      }
      uVar5 = iVar2 - 1;
      if (9 < uVar5) {
        uVar5 = thunk_FUN_00402890(uVar5);
      }
      lVar1 = (longlong)(int)(uVar5 + 1) * 0x67;
      uVar5 = (uint)lVar1;
      if ((int)uVar5 != lVar1) {
        uVar5 = thunk_FUN_00402890(uVar5);
      }
      *(int *)(local_8 + 0x2c) = (&iStackY_11d0)[uVar5];
    }
    if ((local_9 == '\0') && (*(char *)(local_8 + 0x60) == '\0')) {
      puStackY_106c = (undefined4 *)0x4b06e4;
      local_14 = GetProcAddress(*(HMODULE *)(local_8 + 0x5c),"RasGetProjectionInfoA");
      if (local_14 != (FARPROC)0x0) {
        local_1c = 1;
        while ((local_1c <= local_20 && (local_9 == '\0'))) {
          local_18 = 0x18;
          FUN_00402ea0(local_1050,0x18,0);
          local_1050[0] = local_18;
          puStackY_106c = (undefined4 *)0x8021;
          uVar5 = local_1c - 1;
          if (9 < uVar5) {
            iStackY_1070 = 0x4b073b;
            uVar5 = thunk_FUN_00402890(uVar5);
          }
          lVar1 = (longlong)(int)(uVar5 + 1) * 0x67;
          uVar5 = (uint)lVar1;
          if ((int)uVar5 != lVar1) {
            iStackY_1070 = 0x4b0746;
            uVar5 = thunk_FUN_00402890(uVar5);
          }
          iStackY_1070 = (&iStackY_11d0)[uVar5];
          uStackY_1074 = 0x4b0751;
          iVar2 = (*local_14)();
          *(int *)(local_8 + 100) = iVar2;
          if (*(int *)(local_8 + 100) != 0) {
            uVar5 = *(uint *)(local_8 + 100);
            if ((int)uVar5 < 0) {
              thunk_FUN_00402890(local_8);
              uVar5 = extraout_ECX_00;
            }
            uVar3 = FUN_004afc00((int *)&DAT_004af9c0,'\x01',uVar5);
            FUN_0040390c(uVar3);
          }
          uVar5 = FUN_0040405c((int *)&local_1054,local_1048,0x10);
          local_9 = local_1054 != (uint *)0x0;
          bVar6 = local_1c == 0xffffffff;
          local_1c = local_1c + 1;
          if (bVar6) {
            thunk_FUN_00402890(uVar5);
          }
        }
        if (local_9 != '\0') {
          iVar2 = local_1c - 1;
          if (local_1c == 0) {
            iVar2 = thunk_FUN_00402890(0xffffffff);
          }
          uVar5 = iVar2 - 1;
          if (9 < uVar5) {
            uVar5 = thunk_FUN_00402890(uVar5);
          }
          lVar1 = (longlong)(int)(uVar5 + 1) * 0x67;
          uVar5 = (uint)lVar1;
          if ((int)uVar5 != lVar1) {
            uVar5 = thunk_FUN_00402890(uVar5);
          }
          *(int *)(local_8 + 0x2c) = (&iStackY_11d0)[uVar5];
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_1060;
  pcStack_1058 = FUN_004b0814;
  pcStack_105c = (code *)0x4b080c;
  FUN_00403e30((int *)&local_1054);
  return;
}


