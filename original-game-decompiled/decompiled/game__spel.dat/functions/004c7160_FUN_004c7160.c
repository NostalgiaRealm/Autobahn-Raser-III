
/* ==== FUN_004c7160 @ 004c7160 ==== 
 * signature: undefined4 __thiscall FUN_004c7160(void * this, char * param_1, undefined4 param_2)
 * body: 004c7160-004c7239;004c723d-004c7261;004c726b-004c728e;004c7298-004c72d3;004c72dd-004c72fb;004c7305-004c7328;004c7332-004c736e;004c7378-004c7396;004c73a0-004c73c2;004c73cc-004c7408;004c7412-004c7430;004c7434-004c7457;004c745b-004c74dd;004c74e1-004c7504;004c7508-004c752b;004c752f-004c756f;004c7573-004c75d5;004c75d9-004c761e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c723a-004c723c 004c7262-004c726a 004c728f-004c7297 004c72d4-004c72dc 004c72fc-004c7304 004c7329-004c7331 004c736f-004c7377 004c7397-004c739f 004c73c3-004c73cb 004c7409-004c7411 004c7431-004c7433 004c7458-004c745a 004c74de-004c74e0 004c7505-004c7507 004c752c-004c752e 004c7570-004c7572 004c75d6-004c75d8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004c7160(void *this,char *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined4 in_stack_ffffff8c;
  undefined4 uVar7;
  uint *puVar8;
  char *pcVar9;
  undefined4 in_stack_ffffffa8;
  uint uVar10;
  undefined4 in_stack_ffffffac;
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  uint in_stack_ffffffb8;
  uint in_stack_ffffffbc;
  uint uVar11;
  uint uVar12;
  uint local_28;
  uint local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar11 = 0x4c7176;
  FUN_004d51f0((void *)((int)this + 0x14),param_1);
  *(undefined4 *)((int)this + 0x2c) = param_2;
  uVar12 = 0x4c7182;
  puVar2 = (undefined4 *)FUN_004d6780();
  puVar5 = (undefined4 *)&stack0xffffffa8;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_004e1680(in_stack_ffffffa8,(byte)in_stack_ffffffac,in_stack_ffffffb0,in_stack_ffffffb4,
               in_stack_ffffffb8,in_stack_ffffffbc,uVar11,uVar12);
  puVar2 = (undefined4 *)FUN_004d6780();
  puVar8 = &local_28;
  piVar3 = FUN_004c6960(param_1,puVar8,&local_24,(int *)0x1800,puVar2);
  *(int **)((int)this + 4) = piVar3;
  uVar7 = 0x4c71b8;
  puVar2 = (undefined4 *)FUN_004d6780();
  puVar5 = (undefined4 *)&stack0xffffffa8;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_004e1680(in_stack_ffffffa8,(byte)in_stack_ffffffac,in_stack_ffffffb0,in_stack_ffffffb4,
               in_stack_ffffffb8,in_stack_ffffffbc,uVar11,uVar12);
  *(uint *)((int)this + 0x24) = local_28;
  *(uint *)((int)this + 0x28) = local_24;
  *(float *)((int)this + 0x34) = DAT_00795fa8;
  *(float *)((int)this + 0x3c) = _DAT_00795fb0 + DAT_00795fa8;
  *(float *)((int)this + 0x38) = DAT_00795fac;
  *(float *)((int)this + 0x40) = _DAT_00795fb4 + DAT_00795fac;
  iVar4 = DAT_00795f64;
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if (DAT_00795f64 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*DAT_00795f70 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  lVar6 = __ftol();
  uStack_20 = (undefined4)lVar6;
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if (iVar4 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*DAT_00795f70 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  lVar6 = __ftol();
  uStack_18 = (undefined4)lVar6;
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if (iVar4 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*DAT_00795f70 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  lVar6 = __ftol();
  uStack_1c = (undefined4)lVar6;
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if (iVar4 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*DAT_00795f70 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  lVar6 = __ftol();
  uStack_14 = (undefined4)lVar6;
  FUN_004d9360((byte *)s_dest__d__d___d__d_006076f0);
  uStack_4 = *(undefined4 *)((int)this + 0x28);
  uStack_8 = *(undefined4 *)((int)this + 0x24);
  uVar12 = 0;
  pcVar9 = s_src__d__d___d__d_006076dc;
  uStack_10 = 0;
  uStack_c = 0;
  uVar11 = 0x4c74ad;
  FUN_004d9360((byte *)s_src__d__d___d__d_006076dc);
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if (DAT_00795f64 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*DAT_00795f70 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar4 = (**(code **)(**(int **)(DAT_00795f60 + 4) + 0x14))();
  if (iVar4 != 0) {
    FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____blt_surf_2_surf_blittin_006076ac);
  }
  uVar10 = 0x4c757c;
  (**(code **)(**(int **)((int)this + 4) + 8))();
  *(undefined4 *)((int)this + 4) = 0;
  DAT_00795fa8 = _DAT_00795fb0 + DAT_00795fa8;
  if (1.0 <= DAT_00795fa8) {
    DAT_00795fac = _DAT_00795fb4 + DAT_00795fac;
    if (1.0 <= DAT_00795fac) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_main_texture_spa_0060766c);
    }
    DAT_00795fa8 = 0.0;
  }
  puVar2 = &DAT_0079b718;
  puVar5 = (undefined4 *)&stack0xffffff8c;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_004e1680(in_stack_ffffff8c,(byte)uVar7,param_1,puVar8,uVar11,(uint)pcVar9,uVar12,uVar10);
  bVar1 = FUN_004d3c50(0x796008);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_004c78c0(0);
  }
  return 0;
}


