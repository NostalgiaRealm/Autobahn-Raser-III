
/* ==== FUN_0041829c @ 0041829c ==== 
 * signature: undefined __register FUN_0041829c(void)
 * body: 0041829c-00418486;0041848e-004184a8
 */

void FUN_0041829c(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int extraout_ECX;
  int iVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStackY_30;
  code *pcStackY_2c;
  undefined1 *puVar7;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_18;
  char *local_14;
  undefined4 *local_10;
  undefined4 local_c;
  int *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  local_8 = (int *)0x0;
  local_c = 0;
  local_10 = (undefined4 *)0x0;
  local_14 = (char *)0x0;
  local_18 = 0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = (int *)FUN_0040f66c(*(int **)(in_stack_00000004 + -8),
                                *(undefined4 **)(in_stack_00000004 + -0xc));
  if (local_8 == (int *)0x0) {
    pcStackY_2c = (code *)0x4182d4;
    bVar1 = FUN_0041816c();
    if (!bVar1) {
      pcStackY_2c = (code *)0x4182e2;
      iVar6 = in_stack_00000004;
      FUN_00417c50();
      FUN_00418b00(*(int *)(in_stack_00000004 + -4),0xd,iVar6);
      goto LAB_0041848e;
    }
  }
  uVar2 = FUN_00403398(local_8,(int)&PTR_TPersistent_vmt_000_0041049c);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_00403398(local_8,(int)&PTR_TPersistent_vmt_000_00410f84);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_00403398(local_8,(int)&PTR_TPersistent_vmt_000_004105ec);
      if ((char)uVar2 == '\0') {
        local_c = *(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 0x1c);
        FUN_00403ec8((int *)&local_10,*(int *)(*(int *)(in_stack_00000004 + -4) + 0x28));
        pcStackY_2c = thunk_FUN_004038d4;
        uStackY_30 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStackY_30;
        FUN_00404050(&local_18,(byte *)(*(int *)(in_stack_00000004 + -0xc) + 0x1a));
        FUN_0040416c((int *)(*(int *)(in_stack_00000004 + -4) + 0x28),3);
        uVar2 = FUN_00417c04();
        if ((char)uVar2 != '\0') {
          uVar5 = FUN_0040f66c(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1c),
                               *(undefined4 **)(in_stack_00000004 + -0xc));
          *(uint *)(*(int *)(in_stack_00000004 + -4) + 0x1c) = uVar5;
        }
        FUN_00417b3c(*(undefined4 *)(in_stack_00000004 + -4),local_8);
        *in_FS_OFFSET = &DAT_004184bc;
        *(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 0x1c) = local_c;
        FUN_00403e84((int *)(*(int *)(in_stack_00000004 + -4) + 0x28),local_10);
        return;
      }
      pcStackY_2c = (code *)0x418386;
      iVar6 = in_stack_00000004;
      uVar3 = FUN_00417c04();
      uVar2 = extraout_EDX;
      if ((char)uVar3 != '\0') {
        puVar4 = (undefined4 *)
                 FUN_0040f66c(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1c),
                              *(undefined4 **)(in_stack_00000004 + -0xc));
        uVar3 = FUN_00411bc4(local_8,puVar4);
        iVar6 = extraout_ECX;
        uVar2 = extraout_EDX_00;
        if ((char)uVar3 != '\0') goto LAB_0041848e;
      }
      pcStackY_2c = (code *)0x4183bd;
      FUN_00417e10(local_8,uVar2,iVar6,in_stack_00000004);
    }
    else {
      pcStackY_2c = (code *)0x418323;
      bVar1 = FUN_0041816c();
      if (!bVar1) {
        pcStackY_2c = (code *)0x418338;
        FUN_004181fc((int)local_8,&local_18,puVar7,(int)&stack0xfffffffc);
        FUN_00403ec8((int *)&local_14,local_18);
        if (local_14 != (char *)0x0) {
          pcStackY_2c = (code *)0x418357;
          FUN_00417c50();
          FUN_004179b0(*(int *)(in_stack_00000004 + -4),local_14);
        }
      }
    }
  }
LAB_0041848e:
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004184b0;
  pcStack_20 = (code *)0x4184a8;
  FUN_00403e54(&local_18,3);
  return;
}


