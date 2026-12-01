
/* ==== FUN_004c8de4 @ 004c8de4 ==== 
 * signature: undefined __register FUN_004c8de4(uint param_1)
 * body: 004c8de4-004c90bb
 */

void FUN_004c8de4(uint param_1)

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
  char acStackY_11cc [340];
  undefined4 uStackY_1078;
  int iStackY_1074;
  undefined4 *puStackY_1070;
  undefined4 uStack_1064;
  code *pcStack_1060;
  code *pcStack_105c;
  int local_1058;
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
  
  pcStack_105c = (code *)&stack0xfffffffc;
  local_1058 = 0;
  local_1054 = (uint *)0x0;
  pcStack_1060 = thunk_FUN_0040391c;
  uStack_1064 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1064;
  local_9 = '\0';
  puStackY_1070 = (undefined4 *)0x4c8e25;
  uStack_1004 = param_1;
  local_8 = param_1;
  local_10 = GetProcAddress(*(HMODULE *)(param_1 + 0x5c),"RasEnumConnectionsA");
  if (local_10 != (FARPROC)0x0) {
    FUN_00402e40(local_1038,0x1018,0);
    local_1038[0] = 0x19c;
    local_18 = 0x1018;
    puStackY_1070 = local_1038;
    iStackY_1074 = 0x4c8e67;
    iVar2 = (*local_10)();
    *(int *)(local_8 + 100) = iVar2;
    if (*(int *)(local_8 + 100) != 0) {
      uVar5 = *(uint *)(local_8 + 100);
      if ((int)uVar5 < 0) {
        thunk_FUN_00402868(local_8);
        uVar5 = extraout_ECX;
      }
      uVar3 = FUN_004c849c((int *)&DAT_004c825c,'\x01',uVar5);
      FUN_00403954(uVar3);
    }
    local_1c = 1;
    while ((local_1c <= local_20 && (local_9 == '\0'))) {
      ppuVar4 = &local_1054;
      uVar5 = local_1c - 1;
      if (9 < uVar5) {
        ppuVar4 = (uint **)thunk_FUN_00402868((uint)ppuVar4);
        uVar5 = extraout_EDX;
      }
      uVar7 = uVar5 + 1 == 0;
      lVar1 = (longlong)(int)(uVar5 + 1) * 0x67;
      iVar2 = (int)lVar1;
      if (iVar2 != lVar1) {
        ppuVar4 = (uint **)thunk_FUN_00402868((uint)ppuVar4);
        iVar2 = extraout_EDX_00;
      }
      FUN_00404108((int *)ppuVar4,acStackY_11cc + iVar2 * 4,0x101);
      FUN_00404284(*(uint **)(local_8 + 0x28),local_1054);
      if ((bool)uVar7) {
        uVar5 = local_1c - 1;
        if (9 < uVar5) {
          uVar5 = thunk_FUN_00402868(uVar5);
        }
        lVar1 = (longlong)(int)(uVar5 + 1) * 0x67;
        uVar5 = (uint)lVar1;
        if ((int)uVar5 != lVar1) {
          uVar5 = thunk_FUN_00402868(uVar5);
        }
        if ((&iStackY_11d0)[uVar5] == *(int *)(local_8 + 0x2c)) goto LAB_004c8f0a;
        uVar5 = CONCAT31((int3)((uint)(&iStackY_11d0)[uVar5] >> 8),1);
      }
      else {
LAB_004c8f0a:
        uVar5 = 0;
      }
      local_9 = (char)uVar5;
      bVar6 = local_1c == 0xffffffff;
      local_1c = local_1c + 1;
      if (bVar6) {
        thunk_FUN_00402868(uVar5);
      }
    }
    if (local_9 != '\0') {
      iVar2 = local_1c - 1;
      if (local_1c == 0) {
        iVar2 = thunk_FUN_00402868(0xffffffff);
      }
      uVar5 = iVar2 - 1;
      if (9 < uVar5) {
        uVar5 = thunk_FUN_00402868(uVar5);
      }
      lVar1 = (longlong)(int)(uVar5 + 1) * 0x67;
      uVar5 = (uint)lVar1;
      if ((int)uVar5 != lVar1) {
        uVar5 = thunk_FUN_00402868(uVar5);
      }
      *(int *)(local_8 + 0x2c) = (&iStackY_11d0)[uVar5];
    }
    if ((local_9 == '\0') && (*(char *)(local_8 + 0x60) == '\0')) {
      puStackY_1070 = (undefined4 *)0x4c8f8e;
      local_14 = GetProcAddress(*(HMODULE *)(local_8 + 0x5c),"RasGetProjectionInfoA");
      if (local_14 != (FARPROC)0x0) {
        local_1c = 1;
        while ((local_1c <= local_20 && (local_9 == '\0'))) {
          local_18 = 0x18;
          FUN_00402e40(local_1050,0x18,0);
          local_1050[0] = local_18;
          puStackY_1070 = (undefined4 *)0x8021;
          uVar5 = local_1c - 1;
          if (9 < uVar5) {
            iStackY_1074 = 0x4c8fe5;
            uVar5 = thunk_FUN_00402868(uVar5);
          }
          lVar1 = (longlong)(int)(uVar5 + 1) * 0x67;
          uVar5 = (uint)lVar1;
          if ((int)uVar5 != lVar1) {
            iStackY_1074 = 0x4c8ff0;
            uVar5 = thunk_FUN_00402868(uVar5);
          }
          iStackY_1074 = (&iStackY_11d0)[uVar5];
          uStackY_1078 = 0x4c8ffb;
          iVar2 = (*local_14)();
          *(int *)(local_8 + 100) = iVar2;
          if (*(int *)(local_8 + 100) != 0) {
            uVar5 = *(uint *)(local_8 + 100);
            if ((int)uVar5 < 0) {
              thunk_FUN_00402868(local_8);
              uVar5 = extraout_ECX_00;
            }
            uVar3 = FUN_004c849c((int *)&DAT_004c825c,'\x01',uVar5);
            FUN_00403954(uVar3);
          }
          uVar5 = FUN_00404108(&local_1058,local_1048,0x10);
          local_9 = local_1058 != 0;
          bVar6 = local_1c == 0xffffffff;
          local_1c = local_1c + 1;
          if (bVar6) {
            thunk_FUN_00402868(uVar5);
          }
        }
        if (local_9 != '\0') {
          iVar2 = local_1c - 1;
          if (local_1c == 0) {
            iVar2 = thunk_FUN_00402868(0xffffffff);
          }
          uVar5 = iVar2 - 1;
          if (9 < uVar5) {
            uVar5 = thunk_FUN_00402868(uVar5);
          }
          lVar1 = (longlong)(int)(uVar5 + 1) * 0x67;
          uVar5 = (uint)lVar1;
          if ((int)uVar5 != lVar1) {
            uVar5 = thunk_FUN_00402868(uVar5);
          }
          *(int *)(local_8 + 0x2c) = (&iStackY_11d0)[uVar5];
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_1064;
  pcStack_105c = FUN_004c90c3;
  pcStack_1060 = (code *)0x4c90bb;
  FUN_00403efc(&local_1058,2);
  return;
}


