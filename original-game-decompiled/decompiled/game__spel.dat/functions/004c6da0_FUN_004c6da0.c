
/* ==== FUN_004c6da0 @ 004c6da0 ==== 
 * signature: undefined4 __thiscall FUN_004c6da0(void * this, char * param_1, undefined4 param_2, char * param_3)
 * body: 004c6da0-004c6e44;004c6e4c-004c6e9b;004c6e9f-004c6f13;004c6f17-004c6f41;004c6f45-004c6fad;004c6fb1-004c6fdf;004c6fe3-004c7012;004c7016-004c7050;004c7054-004c708c;004c7090-004c70fb;004c7101-004c7130;004c7134-004c7158
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c6e45-004c6e4b 004c6e9c-004c6e9e 004c6f14-004c6f16 004c6f42-004c6f44 004c6fae-004c6fb0 004c6fe0-004c6fe2 004c7013-004c7015 004c7051-004c7053 004c708d-004c708f 004c70fc-004c7100 004c7131-004c7133
 */

undefined4 __thiscall FUN_004c6da0(void *this,char *param_1,undefined4 param_2,char *param_3)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int iVar6;
  int unaff_EBP;
  char *pcVar7;
  int unaff_EDI;
  undefined4 *puVar8;
  undefined4 in_stack_ffffffa8;
  undefined4 uVar9;
  char *pcVar10;
  uint *puVar11;
  char **ppcVar12;
  int *piVar13;
  int *piVar14;
  undefined4 in_stack_ffffffc4;
  void *pvVar15;
  undefined4 in_stack_ffffffc8;
  undefined4 in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  uint in_stack_ffffffd4;
  uint in_stack_ffffffd8;
  uint uVar16;
  uint uVar17;
  uint local_c;
  int iStack_8;
  
  pcVar10 = param_1;
  uVar16 = 0x4c6db6;
  FUN_004d51f0((void *)((int)this + 0x14),param_1);
  *(undefined4 *)((int)this + 0x2c) = param_2;
  uVar17 = 0x4c6dc2;
  puVar4 = (undefined4 *)FUN_004d6780();
  puVar8 = (undefined4 *)&stack0xffffffc4;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_004e1680(in_stack_ffffffc4,(byte)in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0,
               in_stack_ffffffd4,in_stack_ffffffd8,uVar16,uVar17);
  puVar4 = (undefined4 *)FUN_004d6780();
  ppcVar12 = &param_1;
  piVar13 = (int *)0x1800;
  puVar11 = &local_c;
  piVar5 = FUN_004c6960(pcVar10,puVar11,(uint *)ppcVar12,(int *)0x1800,puVar4);
  uVar9 = 0x4c6df7;
  puVar4 = (undefined4 *)FUN_004d6780();
  puVar8 = (undefined4 *)&stack0xffffffc4;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  piVar14 = (int *)0x4c6e0a;
  FUN_004e1680(in_stack_ffffffc4,(byte)in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0,
               in_stack_ffffffd4,in_stack_ffffffd8,uVar16,uVar17);
  if ((param_3 == (char *)0xffffffff) || (pcVar7 = param_3, (int)param_1 < (int)param_3)) {
    pcVar7 = param_1;
  }
  if ((int)pcVar7 < DAT_007962a4) {
    (**(code **)(*piVar5 + 8))();
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Requested_texture_dimens_0060761c);
  }
  puVar1 = (uint *)((int)this + 4);
  *(char **)((int)this + 0x24) = pcVar7;
  *(char **)((int)this + 0x28) = pcVar7;
  FUN_004c6b30(puVar1,piVar5,local_c,(int)param_1,(int)pcVar7);
  (**(code **)(*piVar5 + 8))();
  puVar4 = (undefined4 *)*puVar1;
  iVar6 = (**(code **)*puVar4)();
  if (iVar6 != 0) {
    FUN_004c9c40(iVar6);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Could_not_query_texture_i_006075e4);
  }
  bVar3 = FUN_004d3c50(0x796008);
  puVar2 = (uint *)((int)this + 8);
  if (CONCAT31(extraout_var,bVar3) == 0) {
    *puVar2 = *puVar1;
  }
  else {
    piVar14 = (int *)0x4c6ec1;
    FUN_004c6d10(puVar2,unaff_EDI,local_c,(int)pcVar7);
  }
  bVar3 = FUN_004d3c50(0x796008);
  if (CONCAT31(extraout_var_00,bVar3) == 0) {
    FUN_004d9360((byte *)s________________NO_HAL____________00607584);
    *puVar2 = *puVar1;
    (**(code **)(*(int *)*puVar1 + 4))();
    iVar6 = FUN_004d6820();
    if (iVar6 == 2) {
      FUN_004d9360((byte *)s_Setting_texture_palette_00607568);
      iVar6 = (**(code **)(*(int *)*puVar1 + 0x7c))();
      if (iVar6 != 0) {
        FUN_004c9c40(iVar6);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____D3DError_setting_device_00607530);
      }
      piVar13 = (int *)0x4c6fc1;
      iVar6 = (**(code **)(*(int *)*puVar2 + 0x7c))();
      if (iVar6 != 0) {
        FUN_004c9c40(iVar6);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____D3DError_setting_device_00607530);
      }
    }
    piVar14 = (int *)0x4c6ff4;
    iVar6 = (*(code *)**(undefined4 **)*puVar2)();
    if (iVar6 != 0) {
      FUN_004c9c40(iVar6);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____D3DError_query_texture_i_006074fc);
    }
  }
  else if (iStack_8 != 4) {
    iVar6 = (*(code *)**(undefined4 **)*puVar2)();
    if (iVar6 != 0) {
      FUN_004c9c40(iVar6);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s___s___d_Could_not_query_texture_i_006075e4);
    }
    piVar14 = *(int **)((int)this + 0x10);
    piVar13 = (int *)0x4c6f23;
    iVar6 = (**(code **)(*piVar14 + 0x14))();
    if (iVar6 != 0) {
      FUN_004c9c40(iVar6);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s___s___d_Could_not_load_memory_te_006075ac);
    }
    *(undefined4 *)((int)this + 0x30) = 1;
  }
  FUN_004c7f90((uint *)&stack0xffffffe8,(uint)puVar4);
  iVar6 = (**(code **)(*(int *)*puVar1 + 0x74))();
  if (iVar6 != 0) {
    FUN_004d9c50(iVar6);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____failed_to_set_memory_co_006074cc);
  }
  if (unaff_EBP != 4) {
    piVar13 = (int *)*puVar2;
    piVar14 = (int *)0x8;
    ppcVar12 = (char **)0x4c706e;
    iVar6 = (**(code **)(*piVar13 + 0x74))();
    if (iVar6 != 0) {
      FUN_004d9c50(iVar6);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____D3DError_SetColorKey_____006074a4);
    }
  }
  pvVar15 = (void *)0x4c709a;
  bVar3 = FUN_004d3c50(0x796008);
  if (CONCAT31(extraout_var_01,bVar3) == 0) {
    piVar13 = *(int **)((int)this + 0xc);
    ppcVar12 = (char **)0x4c7112;
    piVar14 = DAT_00796264;
    iVar6 = (**(code **)(*piVar13 + 0xc))();
    pvVar15 = this;
    if (iVar6 != 0) {
      FUN_004c9c40(iVar6);
LAB_004c7122:
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____D3DError_get_texturehan_00607450);
    }
  }
  else if (unaff_EBP != 4) {
    piVar13 = *(int **)((int)this + 0x10);
    ppcVar12 = (char **)0x4c70b8;
    piVar14 = DAT_00796264;
    pvVar15 = this;
    iVar6 = (**(code **)(*piVar13 + 0xc))();
    if (iVar6 != 0) {
      if (iVar6 != -0x7789fd1e) {
        FUN_004c9c40(iVar6);
        goto LAB_004c7122;
      }
      piVar14 = (int *)0x4c70da;
      (**(code **)(**(int **)((int)this + 0x10) + 8))();
      pvVar15 = (void *)0x4c70e4;
      bVar3 = FUN_004d3c50(0x796008);
      if (CONCAT31(extraout_var_02,bVar3) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s___s___d_Could_not_get_texture_ha_0060747c);
      }
    }
  }
  puVar4 = &DAT_0079b718;
  puVar8 = (undefined4 *)&stack0xffffffa8;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_004e1680(in_stack_ffffffa8,(byte)uVar9,pcVar10,puVar11,(uint)ppcVar12,(uint)piVar13,
               (uint)piVar14,(uint)pvVar15);
  return 0;
}


