
/* ==== FUN_004c46f0 @ 004c46f0 ==== 
 * signature: int __thiscall FUN_004c46f0(void * this, uint * param_1, char * param_2)
 * body: 004c46f0-004c4743;004c4747-004c477d;004c4781-004c47a6;004c47aa-004c47cb;004c47cf-004c481b;004c481f-004c487d;004c4881-004c48a6;004c48aa-004c48cb;004c48cf-004c4936;004c4942-004c497a;004c497e-004c49a3;004c49a7-004c49c8;004c49cc-004c4a44;004c4a48-004c4a71;004c4a75-004c4a96;004c4a9a-004c4b06
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c4744-004c4746 004c477e-004c4780 004c47a7-004c47a9 004c47cc-004c47ce 004c481c-004c481e 004c487e-004c4880 004c48a7-004c48a9 004c48cc-004c48ce 004c4937-004c4941 004c497b-004c497d 004c49a4-004c49a6 004c49c9-004c49cb 004c4a45-004c4a47 004c4a72-004c4a74 004c4a97-004c4a99
 */

int __thiscall FUN_004c46f0(void *this,uint *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  
  FUN_004d9360((byte *)s_get_texture_index___s_00607204);
  iVar4 = *(int *)((int)this + 0x62);
  iVar8 = 0;
  if (0 < iVar4) {
    iVar7 = 0;
    do {
      if ((iVar7 < 0) || (*(int *)((int)this + 0x62) <= iVar8)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(*(int *)((int)this + 0x6e) + iVar8) != '\0') {
        if (*(int *)((int)this + 0x6a) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar7 < 0) || (*(int *)((int)this + 0x62) <= iVar8)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(*(int *)((int)this + 0x6e) + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        iVar2 = __strcmpi((char *)param_1,(char *)(*(int *)((int)this + 0x5e) + iVar7));
        if (iVar2 == 0) {
          FUN_004d9360((byte *)s___already_used__index__d_006071d0);
          if (*(int *)((int)this + 0x6a) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
          }
          if ((-1 < iVar8) && (iVar8 < *(int *)((int)this + 0x62))) {
            if (*(char *)(*(int *)((int)this + 0x6e) + iVar8) != '\0') {
              piVar1 = (int *)(iVar8 * 0x15 + 0x11 + *(int *)((int)this + 0x5e));
              *piVar1 = *piVar1 + 1;
              return iVar8;
            }
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
          }
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x15;
    } while (iVar8 < iVar4);
  }
  piVar1 = (int *)((int)this + 0x5e);
  if (*(int *)((int)this + 0x6a) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  iVar4 = *(int *)((int)this + 0x66);
  if (iVar4 < *(int *)((int)this + 0x62)) {
    iVar8 = iVar4;
    do {
      if (*(char *)(*(int *)((int)this + 0x6e) + iVar8) == '\0') {
        *(undefined1 *)(*(int *)((int)this + 0x6e) + iVar8) = 1;
        *(int *)((int)this + 0x66) = iVar8;
        goto LAB_004c4946;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)((int)this + 0x62));
  }
  iVar8 = 0;
  if (iVar4 < 1) {
LAB_004c491a:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
  }
  while (*(char *)(*(int *)((int)this + 0x6e) + iVar8) != '\0') {
    iVar8 = iVar8 + 1;
    if (iVar4 <= iVar8) goto LAB_004c491a;
  }
  *(undefined1 *)(*(int *)((int)this + 0x6e) + iVar8) = 1;
  *(int *)((int)this + 0x66) = iVar8;
LAB_004c4946:
  FUN_004d9360((byte *)s___not_yet_used__adding_to_list___006071a8);
  if (*(int *)((int)this + 0x6a) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((iVar8 < 0) || (*(int *)((int)this + 0x62) <= iVar8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(*(int *)((int)this + 0x6e) + iVar8) == '\0') {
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
  puVar9 = (undefined4 *)((int)puVar10 - uVar5);
  puVar11 = (undefined4 *)(iVar8 * 0x15 + iVar4);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
    puVar11 = (undefined4 *)((int)puVar11 + 1);
  }
  if (*(int *)((int)this + 0x14) == 0) {
    iVar4 = FUN_004c5c60((char *)param_1,param_2);
    iVar7 = FUN_004c4fa0(piVar1,iVar8);
    *(int *)(iVar7 + 0xd) = iVar4;
  }
  else {
    if (*(int *)((int)this + 0x6a) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
    }
    if ((iVar8 < 0) || (*(int *)((int)this + 0x62) <= iVar8)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(*(int *)((int)this + 0x6e) + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar4 = *piVar1;
    iVar7 = FUN_004c6340((char *)param_1);
    *(int *)(iVar4 + iVar8 * 0x15 + 0xd) = iVar7;
  }
  iVar4 = FUN_004c4fa0(piVar1,iVar8);
  *(undefined4 *)(iVar4 + 0x11) = 1;
  return iVar8;
}


