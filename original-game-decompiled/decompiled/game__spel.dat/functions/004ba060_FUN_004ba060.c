
/* ==== FUN_004ba060 @ 004ba060 ==== 
 * signature: undefined4 __thiscall FUN_004ba060(void * this, LPCSTR param_1)
 * body: 004ba060-004ba0f5;004ba0f9-004ba121;004ba125-004ba16c;004ba170-004ba1f5;004ba1f9-004ba20e;004ba212-004ba245;004ba249-004ba283
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ba0f6-004ba0f8 004ba122-004ba124 004ba16d-004ba16f 004ba1f6-004ba1f8 004ba20f-004ba211 004ba246-004ba248
 */

undefined4 __thiscall FUN_004ba060(void *this,LPCSTR param_1)

{
  int *piVar1;
  uint *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  void *pvVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  LPCSTR pCVar12;
  int iStack_1c;
  char acStack_14 [4];
  undefined4 *puStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c08db;
  local_c = ExceptionList;
  uVar8 = 0xffffffff;
  pCVar12 = param_1;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar3 = *pCVar12;
    pCVar12 = pCVar12 + 1;
  } while (cVar3 != '\0');
  ExceptionList = &local_c;
  param_1[~uVar8 - 4] = 'D';
  uVar8 = 0xffffffff;
  pCVar12 = param_1;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar3 = *pCVar12;
    pCVar12 = pCVar12 + 1;
  } while (cVar3 != '\0');
  param_1[~uVar8 - 3] = 'M';
  uVar8 = 0xffffffff;
  pCVar12 = param_1;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar3 = *pCVar12;
    pCVar12 = pCVar12 + 1;
  } while (cVar3 != '\0');
  param_1[~uVar8 - 2] = 'G';
  piVar4 = FUN_004dd6f0(param_1);
  if (piVar4 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    piVar1 = (int *)((int)this + 4);
    uVar8 = FUN_005a8215((char *)piVar1,4,1,piVar4);
    if (uVar8 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d___Error_reading_file___s___00606914);
    }
    pvVar6 = operator_new(*piVar1 << 2);
    *(void **)((int)this + 8) = pvVar6;
    if (pvVar6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d___Insufficient_memory_for_d_006068e8);
    }
    iVar9 = *piVar1;
    iStack_1c = 0;
    if (0 < iVar9) {
      do {
        uVar8 = FUN_005a8215(acStack_14,4,1,piVar4);
        if (uVar8 != 1) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d___Error_reading_file___s___00606914);
        }
        puStack_10 = operator_new(100);
        uStack_4 = 0;
        if (puStack_10 == (undefined4 *)0x0) {
          puVar10 = (undefined4 *)0x0;
        }
        else {
          puVar10 = puStack_10 + 1;
          *puStack_10 = 8;
          FUN_005a7c83(puVar10,0xc,8,FUN_004ba290);
        }
        uStack_4 = 0xffffffff;
        iVar9 = 0;
        *(undefined4 **)(*(int *)((int)this + 8) + iStack_1c * 4) = puVar10;
        do {
          iVar11 = *(int *)(*(int *)((int)this + 8) + iStack_1c * 4) + iVar9;
          puVar2 = (uint *)(iVar11 + 4);
          uVar8 = FUN_005a8215((char *)puVar2,4,1,piVar4);
          if (uVar8 != 1) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d___Error_reading_mesh_damag_006068a8);
          }
          if (*puVar2 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d___No_damages_found__0060688c);
          }
          pcVar7 = operator_new(*puVar2 << 4);
          *(char **)(iVar11 + 8) = pcVar7;
          uVar8 = FUN_005a8215(pcVar7,0x10,*puVar2,piVar4);
          if (uVar8 != *puVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d___Error_reading_mesh_damag_006068a8);
          }
          iVar9 = iVar9 + 0xc;
        } while (iVar9 < 0x60);
        iVar9 = iStack_1c + 1;
        iStack_1c = iVar9;
      } while (iVar9 < *(int *)((int)this + 4));
    }
    uVar5 = CONCAT31((int3)((uint)iVar9 >> 8),1);
  }
  ExceptionList = local_c;
  return uVar5;
}


