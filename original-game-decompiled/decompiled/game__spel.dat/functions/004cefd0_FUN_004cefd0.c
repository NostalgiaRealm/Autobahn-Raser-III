
/* ==== FUN_004cefd0 @ 004cefd0 ==== 
 * signature: undefined __thiscall FUN_004cefd0(void * this, int param_1)
 * body: 004cefd0-004cf016;004cf01a-004cf045;004cf04e-004cf073;004cf07c-004cf0c7;004cf0d0-004cf0f2;004cf0fb-004cf120;004cf129-004cf168;004cf171-004cf193;004cf197-004cf1bc;004cf1c0-004cf1e3;004cf1e7-004cf1fe;004cf207-004cf229;004cf232-004cf254;004cf258-004cf27d;004cf281-004cf2ba;004cf2c3-004cf2e5;004cf2e9-004cf30e;004cf312-004cf428;004cf42c-004cf458
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004cf017-004cf019 004cf046-004cf04d 004cf074-004cf07b 004cf0c8-004cf0cf 004cf0f3-004cf0fa 004cf121-004cf128 004cf169-004cf170 004cf194-004cf196 004cf1bd-004cf1bf 004cf1e4-004cf1e6 004cf1ff-004cf206 004cf22a-004cf231 004cf255-004cf257 004cf27e-004cf280 004cf2bb-004cf2c2 004cf2e6-004cf2e8 004cf30f-004cf311 004cf429-004cf42b
 */

void __thiscall FUN_004cefd0(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 in_stack_ffffff88;
  undefined4 in_stack_ffffff8c;
  undefined4 uVar9;
  undefined4 auStack_40 [8];
  undefined4 auStack_20 [8];
  
  FUN_004cedd0((int)this);
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((param_1 < 0) || (DAT_0079637c <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796388 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar7 = param_1 * 0xac;
  iVar1 = *(int *)(iVar7 + 0x94 + DAT_00796378);
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((param_1 < 0) || (DAT_0079637c <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796388 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  if (*(int *)(iVar7 + DAT_00796378) == 1) {
    if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((param_1 < 0) || (DAT_0079637c <= param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00796388 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar7 = *(int *)(iVar7 + 0x7c + DAT_00796378);
  }
  else {
    if (*(int *)(iVar7 + DAT_00796378) != 2) {
      if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
      }
      if ((param_1 < 0) || (DAT_0079637c <= param_1)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(DAT_00796388 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      if (*(int *)(iVar7 + DAT_00796378 + 0x9c) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____corrupt_mesh_type__duri_00608204);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____string_is_not_initialis_005ec6f8);
    }
    if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((param_1 < 0) || (DAT_0079637c <= param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00796388 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar7 = *(int *)(iVar7 + 0x84 + DAT_00796378);
  }
  FUN_004ced90(this,iVar7,iVar1);
  iVar6 = 0;
  if (0 < iVar7) {
    do {
      piVar2 = (int *)FUN_004c1c30(&DAT_00796378,param_1);
      if (*piVar2 == 1) {
        puVar4 = auStack_40;
        uVar9 = 0x4cf371;
        iVar5 = iVar6;
        pvVar3 = (void *)FUN_004c1c30(&DAT_00796378,param_1);
        puVar4 = (undefined4 *)FUN_004d1f40(pvVar3,puVar4,iVar5);
        puVar8 = (undefined4 *)&stack0xffffff88;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar8 = puVar8 + 1;
        }
        FUN_004d1fc0(this,iVar6,in_stack_ffffff88,in_stack_ffffff8c,uVar9);
      }
      else {
        puVar4 = auStack_20;
        uVar9 = 0x4cf3ac;
        iVar5 = iVar6;
        pvVar3 = (void *)FUN_004c1c30(&DAT_00796378,param_1);
        puVar4 = (undefined4 *)FUN_004d21e0(pvVar3,puVar4,iVar5);
        puVar8 = (undefined4 *)&stack0xffffff88;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar8 = puVar8 + 1;
        }
        FUN_004d20d0(this,iVar6,in_stack_ffffff88,in_stack_ffffff8c,uVar9);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar7);
  }
  iVar7 = 0;
  if (0 < iVar1) {
    do {
      iVar6 = FUN_004c1c30(&DAT_00796378,param_1);
      FUN_004d1ea0(iVar6);
      if ((iVar7 < 0) || (*(int *)(iVar6 + 0x94) <= iVar7)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____getting_index____d___is_00608160);
      }
      FUN_004d1ed0(this,iVar7,*(undefined2 *)(*(int *)(iVar6 + 0x90) + iVar7 * 2));
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar1);
  }
  FUN_004d0de0(this);
  return;
}


