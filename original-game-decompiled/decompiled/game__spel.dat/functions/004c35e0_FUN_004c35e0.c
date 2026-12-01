
/* ==== FUN_004c35e0 @ 004c35e0 ==== 
 * signature: int __thiscall FUN_004c35e0(void * this, int param_1, uint * param_2, uint * param_3, char * param_4)
 * body: 004c35e0-004c364a;004c364e-004c36a0;004c36a7-004c36cd;004c36d1-004c36f6;004c36fa-004c371b;004c371f-004c3788;004c378c-004c37b1;004c37b5-004c37d6;004c37da-004c381b;004c381f-004c3844;004c3848-004c3869;004c386d-004c38a5;004c38a9-004c3914;004c391b-004c3a3d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c364b-004c364d 004c36a1-004c36a6 004c36ce-004c36d0 004c36f7-004c36f9 004c371c-004c371e 004c3789-004c378b 004c37b2-004c37b4 004c37d7-004c37d9 004c381c-004c381e 004c3845-004c3847 004c386a-004c386c 004c38a6-004c38a8 004c3915-004c391a
 */

int __thiscall FUN_004c35e0(void *this,int param_1,uint *param_2,uint *param_3,char *param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *this_00;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  
  FUN_004d9360((byte *)s_adding_frame__anim__d__mesh__s__t_006070e8);
  FUN_004c4c80(this);
  iVar1 = FUN_004c46f0(this,param_3,param_4);
  this_00 = (int *)((int)this + 0x18);
  if (*(int *)((int)this + 0x24) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  iVar9 = *(int *)((int)this + 0x20);
  if (iVar9 < *(int *)((int)this + 0x1c)) {
    iVar4 = *(int *)((int)this + 0x28);
    iVar8 = iVar9;
    do {
      if (*(char *)(iVar4 + iVar8) == '\0') goto LAB_004c38de;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)((int)this + 0x1c));
  }
  iVar8 = 0;
  if (0 < iVar9) {
    iVar4 = *(int *)((int)this + 0x28);
    do {
      if (*(char *)(iVar4 + iVar8) == '\0') goto LAB_004c38de;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar9);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
LAB_004c38de:
  *(undefined1 *)(iVar4 + iVar8) = 1;
  *(int *)((int)this + 0x20) = iVar8;
  if (*(int *)((int)this + 0x24) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((iVar8 < 0) || (*(int *)((int)this + 0x1c) <= iVar8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(*(int *)((int)this + 0x28) + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar4 = iVar8 * 0x15;
  iVar9 = *this_00;
  puVar2 = FUN_005ba3e0(param_2);
  uVar6 = 0xffffffff;
  do {
    puVar10 = puVar2;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    puVar10 = (uint *)((int)puVar2 + 1);
    uVar7 = *puVar2;
    puVar2 = puVar10;
  } while ((char)uVar7 != '\0');
  uVar6 = ~uVar6;
  puVar5 = (undefined4 *)((int)puVar10 - uVar6);
  puVar11 = (undefined4 *)(iVar9 + iVar4);
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined1 *)puVar11 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar11 = (undefined4 *)((int)puVar11 + 1);
  }
  if (*(int *)((int)this + 0x24) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((iVar8 < 0) || (*(int *)((int)this + 0x1c) <= iVar8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(*(int *)((int)this + 0x28) + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar9 = *this_00;
  iVar3 = FUN_004cd1e0(2,(char *)param_2);
  *(int *)(iVar9 + iVar4 + 0xd) = iVar3;
  if (*(int *)((int)this + 0x24) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((iVar8 < 0) || (*(int *)((int)this + 0x1c) <= iVar8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(*(int *)((int)this + 0x28) + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  *(undefined4 *)(iVar4 + 0x11 + *this_00) = 1;
  iVar9 = DAT_00795ed8;
  if (DAT_00795edc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar9 < DAT_00795ed4; iVar9 = iVar9 + 1) {
    if (*(char *)(DAT_00795ee0 + iVar9) == '\0') goto LAB_004c38ea;
  }
  iVar9 = 0;
  if (0 < DAT_00795ed8) {
    do {
      if (*(char *)(DAT_00795ee0 + iVar9) == '\0') {
LAB_004c38ea:
        *(undefined1 *)(DAT_00795ee0 + iVar9) = 1;
        DAT_00795ed8 = iVar9;
        FUN_004d9360((byte *)s___framelist__frame__d_006070cc);
        iVar4 = FUN_004c4e40(this_00,iVar8);
        puVar5 = (undefined4 *)FUN_004c4cc0(&DAT_00795ed0,iVar9);
        *puVar5 = *(undefined4 *)(iVar4 + 0xd);
        iVar4 = FUN_004c4fa0((void *)((int)this + 0x5e),iVar1);
        iVar3 = FUN_004c4cc0(&DAT_00795ed0,iVar9);
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar4 + 0xd);
        iVar4 = FUN_004c4cc0(&DAT_00795ed0,iVar9);
        *(int *)(iVar4 + 8) = iVar8;
        iVar4 = FUN_004c4cc0(&DAT_00795ed0,iVar9);
        *(int *)(iVar4 + 0xc) = iVar1;
        FUN_004c4cc0(&DAT_00795ed0,iVar9);
        FUN_004d9360((byte *)s___framelist__mesh__d_006070ac);
        FUN_004c4cc0(&DAT_00795ed0,iVar9);
        FUN_004d9360((byte *)s___framelist__texture__d_0060708c);
        FUN_004c4cc0(&DAT_00795ed0,iVar9);
        FUN_004d9360((byte *)s___framelist__ld_mesh__d_0060706c);
        FUN_004c4cc0(&DAT_00795ed0,iVar9);
        FUN_004d9360((byte *)s___framelist__ld_texture__d_0060704c);
        iVar1 = FUN_004c4b10(param_1);
        FUN_004d9360((byte *)s___indexlist__index__d_00607030);
        iVar4 = FUN_004c4d50(&DAT_00795f18,param_1);
        *(int *)(*(int *)(iVar4 + 4) + iVar1 * 4) = iVar9;
        iVar1 = FUN_004c4d50(&DAT_00795f18,param_1);
        *(undefined1 *)(iVar1 + 8) = 1;
        return iVar9;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < DAT_00795ed8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


