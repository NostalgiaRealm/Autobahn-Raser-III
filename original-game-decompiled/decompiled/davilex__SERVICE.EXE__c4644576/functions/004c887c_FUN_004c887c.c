
/* ==== FUN_004c887c @ 004c887c ==== 
 * signature: undefined __register FUN_004c887c(int param_1)
 * body: 004c887c-004c8995
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_004c887c(int param_1)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint extraout_EDX;
  int extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  char acStackY_1aec [220];
  undefined4 uStackY_1a10;
  undefined4 uStackY_1a0c;
  undefined4 uStackY_1a08;
  int *piStackY_1a04;
  undefined4 uStack_19f8;
  code *pcStack_19f4;
  code *pcStack_19f0;
  int local_19ec [634];
  int iStack_1004;
  int local_20;
  FARPROC local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  pcStack_19f0 = (code *)&stack0xfffffffc;
  local_19ec[0] = 0;
  pcStack_19f4 = thunk_FUN_0040391c;
  uStack_19f8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_19f8;
  iStack_1004 = param_1;
  local_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x24) + 0x40))();
  local_c = *(undefined4 *)(local_8 + 0x24);
  if (*(int *)(local_8 + 0x5c) != 0) {
    piStackY_1a04 = (int *)0x4c88d7;
    local_1c = GetProcAddress(*(HMODULE *)(local_8 + 0x5c),"RasEnumEntriesA");
    if (local_1c != (FARPROC)0x0) {
      local_19ec[1] = 0x108;
      local_10 = 0x19c8;
      piStackY_1a04 = local_19ec + 1;
      uStackY_1a08 = 0;
      uStackY_1a0c = 0;
      uStackY_1a10 = 0x4c890b;
      iVar2 = (*local_1c)();
      *(int *)(local_8 + 100) = iVar2;
      if ((*(int *)(local_8 + 100) == 0) && (local_14 != 0)) {
        local_20 = local_14;
        local_18 = 1;
        do {
          piVar3 = local_19ec;
          uVar4 = local_18 - 1;
          if (0x18 < uVar4) {
            piVar3 = (int *)thunk_FUN_00402868((uint)piVar3);
            uVar4 = extraout_EDX;
          }
          lVar1 = (longlong)(int)(uVar4 + 1) * 0x21;
          iVar2 = (int)lVar1;
          if (iVar2 != lVar1) {
            piVar3 = (int *)thunk_FUN_00402868((uint)piVar3);
            iVar2 = extraout_EDX_00;
          }
          FUN_00404108(piVar3,acStackY_1aec + iVar2 * 8,0x101);
          (**(code **)(**(int **)(local_8 + 0x24) + 0x34))(*(int **)(local_8 + 0x24),local_19ec[0]);
          local_18 = local_18 + 1;
          local_20 = local_20 + -1;
        } while (local_20 != 0);
      }
      local_c = *(undefined4 *)(local_8 + 0x24);
    }
  }
  *in_FS_OFFSET = uStack_19f8;
  pcStack_19f0 = FUN_004c899d;
  pcStack_19f4 = (code *)0x4c8995;
  FUN_00403ed8(local_19ec);
  return;
}


