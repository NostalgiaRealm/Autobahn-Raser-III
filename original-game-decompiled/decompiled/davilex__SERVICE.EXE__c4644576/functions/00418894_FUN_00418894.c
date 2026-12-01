
/* ==== FUN_00418894 @ 00418894 ==== 
 * signature: undefined __register FUN_00418894(void)
 * body: 00418894-00418a7f;00418a87-00418aa1
 */

void FUN_00418894(void)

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
  undefined4 uStackY_34;
  code *pcStackY_30;
  undefined1 *puVar7;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_1c;
  int local_18;
  char *local_14;
  undefined4 *local_10;
  undefined4 local_c;
  int *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  local_8 = (int *)0x0;
  local_c = 0;
  local_10 = (undefined4 *)0x0;
  local_14 = (char *)0x0;
  local_18 = 0;
  local_1c = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = (int *)FUN_0040fc14(*(int **)(in_stack_00000004 + -8),
                                *(undefined4 **)(in_stack_00000004 + -0xc));
  if (local_8 == (int *)0x0) {
    pcStackY_30 = (code *)0x4188cd;
    bVar1 = FUN_00418748();
    if (!bVar1) {
      pcStackY_30 = (code *)0x4188db;
      iVar6 = in_stack_00000004;
      FUN_00418200();
      FUN_00419100(*(int *)(in_stack_00000004 + -4),0xd,iVar6);
      goto LAB_00418a87;
    }
  }
  uVar2 = FUN_00403334(local_8,(int)&PTR_TPersistent_vmt_000_00410aa8);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_00403334(local_8,(int)&PTR_TPersistent_vmt_000_004115a0);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_00403334(local_8,(int)&PTR_TPersistent_vmt_000_00410bf8);
      if ((char)uVar2 == '\0') {
        local_c = *(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 0x20);
        FUN_00403f70((int *)&local_10,*(int *)(*(int *)(in_stack_00000004 + -4) + 0x2c));
        pcStackY_30 = thunk_FUN_0040391c;
        uStackY_34 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStackY_34;
        FUN_004040fc(&local_1c,(byte *)(*(int *)(in_stack_00000004 + -0xc) + 0x1a));
        FUN_00404234((int *)(*(int *)(in_stack_00000004 + -4) + 0x2c),3);
        uVar2 = FUN_004181b4();
        if ((char)uVar2 != '\0') {
          uVar5 = FUN_0040fc14(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x20),
                               *(undefined4 **)(in_stack_00000004 + -0xc));
          *(uint *)(*(int *)(in_stack_00000004 + -4) + 0x20) = uVar5;
        }
        FUN_004180ec(*(undefined4 *)(in_stack_00000004 + -4),local_8);
        *in_FS_OFFSET = &DAT_00418ab8;
        *(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 0x20) = local_c;
        FUN_00403f2c((int *)(*(int *)(in_stack_00000004 + -4) + 0x2c),local_10);
        return;
      }
      pcStackY_30 = (code *)0x41897f;
      iVar6 = in_stack_00000004;
      uVar3 = FUN_004181b4();
      uVar2 = extraout_EDX;
      if ((char)uVar3 != '\0') {
        puVar4 = (undefined4 *)
                 FUN_0040fc14(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x20),
                              *(undefined4 **)(in_stack_00000004 + -0xc));
        uVar3 = FUN_004122c0(local_8,puVar4);
        iVar6 = extraout_ECX;
        uVar2 = extraout_EDX_00;
        if ((char)uVar3 != '\0') goto LAB_00418a87;
      }
      pcStackY_30 = (code *)0x4189b6;
      FUN_00418354((int)local_8,uVar2,iVar6,in_stack_00000004);
    }
    else {
      pcStackY_30 = (code *)0x41891c;
      bVar1 = FUN_00418748();
      if (!bVar1) {
        pcStackY_30 = (code *)0x418931;
        FUN_004187d8((int)local_8,&local_18,puVar7,(int)&stack0xfffffffc);
        FUN_00403f70((int *)&local_14,local_18);
        if (local_14 != (char *)0x0) {
          pcStackY_30 = (code *)0x418950;
          FUN_00418200();
          FUN_00417f08(*(int *)(in_stack_00000004 + -4),local_14);
        }
      }
    }
  }
LAB_00418a87:
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00418aa9;
  pcStack_24 = (code *)0x418aa1;
  FUN_00403efc(&local_1c,4);
  return;
}


