
/* ==== FUN_004ae190 @ 004ae190 ==== 
 * signature: undefined __stdcall FUN_004ae190(void)
 * body: 004ae190-004ae2a7;004ae2ab-004ae45a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ae2a8-004ae2aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ae190(void)

{
  float *pfVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  ushort in_FPUControlWord;
  float10 fVar9;
  undefined4 local_f4 [16];
  float local_b4 [16];
  undefined4 local_74 [16];
  float local_34 [3];
  undefined4 local_28 [3];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  float *local_c;
  int *local_8;
  
  FUN_004aa1d0(0x76d660);
  if ((DAT_00770c48 & 1) == 0) {
    DAT_00770c48 = DAT_00770c48 | 1;
    fVar9 = FUN_004aa1d0(0x76d660);
  }
  else {
    fVar9 = (float10)_DAT_007708d0;
  }
  if (DAT_00770c5c < 0x32) {
    DAT_00770c5c = DAT_00770c5c + 1;
  }
  local_8 = (int *)(DAT_00770c5c + -1);
  _DAT_007708d0 = (float)((float10)(int)local_8 * fVar9);
  fVar9 = FUN_004aa1d0(0x76d660);
  _DAT_007708d0 = (float)((fVar9 + (float10)_DAT_007708d0) / (float10)DAT_00770c5c);
  local_8 = (int *)(uint)in_FPUControlWord;
  local_8 = (int *)((uint)local_8 & 0xfcff | 0x100);
  FUN_004a7340(&DAT_00770d08,_DAT_00604ee8 * _DAT_007708d0);
  local_8 = &DAT_0076d67c;
  do {
    piVar8 = local_8;
    if (local_8[-1] != 0) {
      iVar5 = *local_8;
      iVar6 = iVar5 * 0xf0;
      if (*(int *)(iVar6 + 0x5c + DAT_00770c00) != 0) {
        local_10 = iVar5;
        if ((iVar5 < 0) || (DAT_00770c04 <= iVar5)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
        }
        if ((((*(char *)(DAT_00770c10 + iVar5) != '\0') &&
             (*(int *)(iVar6 + 0x18 + DAT_00770c00) == 1)) &&
            (iVar7 = *(int *)(iVar6 + 0x10 + DAT_00770c00), iVar7 != 0)) &&
           (cVar2 = FUN_004a4b40(iVar7), cVar2 != '\0')) {
          if ((*(byte *)(iVar6 + 0x1c + DAT_00770c00) & 1) != 0) {
            FUN_004aac70(iVar5);
          }
          iVar7 = DAT_00795e80 + *(int *)(iVar6 + 0x24 + DAT_00770c00) * 0xa9;
          puVar3 = (undefined4 *)FUN_004a4a50(*(void **)(iVar6 + 0x10 + DAT_00770c00),local_b4);
          puVar4 = (undefined4 *)(iVar7 + 0x10);
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar4 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
          }
          iVar5 = *(int *)(iVar6 + 0x24 + DAT_00770c00);
          local_1c = *(undefined4 *)(DAT_00795e80 + iVar5 + 0x40 + iVar5 * 0xa8);
          iVar5 = DAT_00795e80 + iVar5 + iVar5 * 0xa8;
          local_18 = *(undefined4 *)(iVar5 + 0x44);
          local_14 = *(undefined4 *)(iVar5 + 0x48);
          *(undefined4 *)(iVar5 + 0x50) = local_1c;
          *(undefined4 *)(iVar5 + 0x54) = local_18;
          *(undefined4 *)(iVar5 + 0x58) = local_14;
          iVar5 = iVar6 + DAT_00770c00;
          puVar3 = (undefined4 *)FUN_004a4ad0(*(void **)(iVar6 + 0x10 + DAT_00770c00),local_28);
          *(undefined4 *)(iVar5 + 0xbc) = *puVar3;
          *(undefined4 *)(iVar5 + 0xc0) = puVar3[1];
          *(undefined4 *)(iVar5 + 0xc4) = puVar3[2];
          local_c = (float *)(iVar6 + 0xbc + DAT_00770c00);
          puVar3 = (undefined4 *)
                   FUN_004be370(local_f4,(undefined4 *)
                                         (DAT_00795e80 +
                                          *(int *)(iVar6 + 0x24 + DAT_00770c00) * 0xa9 + 0x10));
          pfVar1 = local_c;
          puVar4 = local_74;
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar4 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
          }
          puVar4 = (undefined4 *)FUN_004bdee0(local_34,pfVar1,(int)local_74);
          iVar5 = local_10;
          puVar3 = (undefined4 *)(iVar6 + 0xbc + DAT_00770c00);
          *puVar3 = *puVar4;
          puVar3[1] = puVar4[1];
          puVar3[2] = puVar4[2];
          FUN_004aa6a0(local_10);
          piVar8 = local_8;
          if ((*(byte *)(iVar6 + 0x1c + DAT_00770c00) & 1) != 0) {
            FUN_004aabf0(iVar5);
            piVar8 = local_8;
          }
        }
      }
    }
    local_8 = piVar8 + 2;
    if (0x76fbfb < (int)local_8) {
      return;
    }
  } while( true );
}


