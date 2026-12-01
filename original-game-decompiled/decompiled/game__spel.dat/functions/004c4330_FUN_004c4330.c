
/* ==== FUN_004c4330 @ 004c4330 ==== 
 * signature: int __thiscall FUN_004c4330(void * this, uint * param_1)
 * body: 004c4330-004c4380;004c4384-004c43b7;004c43bb-004c43e0;004c43e4-004c4405;004c4409-004c4455;004c4459-004c44cc;004c44d0-004c44f5;004c44f9-004c451a;004c451e-004c4567;004c456e-004c45a2;004c45a6-004c45cb;004c45cf-004c45f0;004c45f4-004c4660;004c4664-004c4689;004c468d-004c46ae;004c46b2-004c46e6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c4381-004c4383 004c43b8-004c43ba 004c43e1-004c43e3 004c4406-004c4408 004c4456-004c4458 004c44cd-004c44cf 004c44f6-004c44f8 004c451b-004c451d 004c4568-004c456d 004c45a3-004c45a5 004c45cc-004c45ce 004c45f1-004c45f3 004c4661-004c4663 004c468a-004c468c 004c46af-004c46b1
 */

int __thiscall FUN_004c4330(void *this,uint *param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  
  FUN_004d9360((byte *)s_get_mesh_index___s_006071ec);
  iVar4 = *(int *)((int)this + 0x1c);
  iVar9 = 0;
  if (0 < iVar4) {
    iVar7 = 0;
    do {
      if ((iVar7 < 0) || (*(int *)((int)this + 0x1c) <= iVar9)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(*(int *)((int)this + 0x28) + iVar9) != '\0') {
        if (*(int *)((int)this + 0x24) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar7 < 0) || (*(int *)((int)this + 0x1c) <= iVar9)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(*(int *)((int)this + 0x28) + iVar9) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        iVar2 = __strcmpi((char *)param_1,(char *)(*(int *)((int)this + 0x18) + iVar7));
        if (iVar2 == 0) {
          FUN_004d9360((byte *)s___already_used__index__d_006071d0);
          if (*(int *)((int)this + 0x24) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
          }
          if ((-1 < iVar9) && (iVar9 < *(int *)((int)this + 0x1c))) {
            if (*(char *)(*(int *)((int)this + 0x28) + iVar9) != '\0') {
              piVar1 = (int *)(iVar9 * 0x15 + 0x11 + *(int *)((int)this + 0x18));
              *piVar1 = *piVar1 + 1;
              return iVar9;
            }
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
          }
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
      }
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + 0x15;
    } while (iVar9 < iVar4);
  }
  piVar1 = (int *)((int)this + 0x18);
  if (*(int *)((int)this + 0x24) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  iVar4 = *(int *)((int)this + 0x20);
  if (iVar4 < *(int *)((int)this + 0x1c)) {
    iVar9 = *(int *)((int)this + 0x28);
    iVar7 = iVar4;
    do {
      if (*(char *)(iVar9 + iVar7) == '\0') goto LAB_004c4542;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)((int)this + 0x1c));
  }
  iVar7 = 0;
  if (0 < iVar4) {
    iVar9 = *(int *)((int)this + 0x28);
    do {
      if (*(char *)(iVar9 + iVar7) == '\0') goto LAB_004c4542;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
LAB_004c4542:
  *(undefined1 *)(iVar9 + iVar7) = 1;
  *(int *)((int)this + 0x20) = iVar7;
  FUN_004d9360((byte *)s___not_yet_used__adding_to_list___006071a8);
  if (*(int *)((int)this + 0x24) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((iVar7 < 0) || (*(int *)((int)this + 0x1c) <= iVar7)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(*(int *)((int)this + 0x28) + iVar7) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar4 = *piVar1;
  puVar3 = FUN_005ba3e0(param_1);
  uVar5 = 0xffffffff;
  do {
    puVar10 = puVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    puVar10 = (uint *)((int)puVar3 + 1);
    uVar6 = *puVar3;
    puVar3 = puVar10;
  } while ((char)uVar6 != '\0');
  uVar5 = ~uVar5;
  puVar8 = (undefined4 *)((int)puVar10 - uVar5);
  puVar11 = (undefined4 *)(iVar7 * 0x15 + iVar4);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar11 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar11 = puVar11 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar11 = *(undefined1 *)puVar8;
    puVar8 = (undefined4 *)((int)puVar8 + 1);
    puVar11 = (undefined4 *)((int)puVar11 + 1);
  }
  if (*(int *)((int)this + 0x24) != 0) {
    if ((-1 < iVar7) && (iVar7 < *(int *)((int)this + 0x1c))) {
      if (*(char *)(*(int *)((int)this + 0x28) + iVar7) != '\0') {
        iVar4 = *piVar1;
        iVar9 = FUN_004cd1e0(2,(char *)param_1);
        *(int *)(iVar4 + iVar7 * 0x15 + 0xd) = iVar9;
        iVar4 = FUN_004c4e40(piVar1,iVar7);
        *(undefined4 *)(iVar4 + 0x11) = 1;
        return iVar7;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
}


