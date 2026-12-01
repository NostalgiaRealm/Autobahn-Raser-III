
/* ==== FUN_004c48f8 @ 004c48f8 ==== 
 * signature: undefined __register FUN_004c48f8(int param_1)
 * body: 004c48f8-004c4b27;004c4b2f-004c4b44
 */

void FUN_004c48f8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  int *piVar4;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_20 = (undefined *)0x0;
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = param_1;
  if (*(int *)(param_1 + 0x14) != 0) {
    puStack_34 = (undefined1 *)0x4c492d;
    uVar1 = FUN_004a5680(*(undefined **)(param_1 + 0x14));
    if ((char)uVar1 != '\0') {
      puStack_34 = (undefined1 *)0x4c4941;
      local_c = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
      puStack_34 = (undefined1 *)0x4c4950;
      local_10 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_00
                                    );
      pcStack_38 = thunk_FUN_004038d4;
      uStack_3c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_3c;
      piVar4 = local_c;
      puStack_34 = &stack0xfffffffc;
      FUN_004b4ee4(*(undefined **)(local_8 + 0x14),"*.log",'\0',local_c,&local_14);
      if (*(int *)(local_8 + 0x18) != 0) {
        FUN_0040988c(*(undefined **)(local_8 + 0x18),(int *)&local_20);
        iVar2 = (**(code **)(*local_c + 0x50))(local_c,local_20);
        if (iVar2 == -1) {
          uVar1 = FUN_0040953c(*(undefined **)(local_8 + 0x18));
          if ((char)uVar1 != '\0') {
            (**(code **)(*local_c + 0x34))(local_c,*(undefined4 *)(local_8 + 0x18));
          }
        }
      }
      if (*(int *)(local_8 + 0x1c) != 0) {
        FUN_0040988c(*(undefined **)(local_8 + 0x1c),(int *)&local_20);
        iVar2 = (**(code **)(*local_c + 0x50))(local_c,local_20);
        if (iVar2 == -1) {
          uVar1 = FUN_0040953c(*(undefined **)(local_8 + 0x1c));
          if ((char)uVar1 != '\0') {
            (**(code **)(*local_c + 0x34))(local_c,*(undefined4 *)(local_8 + 0x1c));
          }
        }
      }
      iVar2 = (**(code **)(*local_c + 0x14))();
      uVar3 = iVar2 - 1;
      if (SBORROW4(iVar2,1)) {
        uVar3 = thunk_FUN_00402890(uVar3);
      }
      if (-1 < (int)uVar3) {
        local_1c = uVar3 + 1;
        local_18 = 0;
        do {
          (**(code **)(*local_c + 0xc))(local_c,local_18,&local_20);
          iVar2 = FUN_004cae9c(local_20);
          if (iVar2 < 200) {
            (**(code **)(*local_c + 0xc))(local_c,local_18,&local_20);
            (**(code **)(*local_10 + 0x58))(local_10,local_20);
            (**(code **)(**(int **)(local_8 + 0x24) + 0x34))(*(int **)(local_8 + 0x24),0);
            (**(code **)(*local_c + 0xc))(local_c,local_18,&local_20);
            (**(code **)(**(int **)(local_8 + 0x24) + 0x34))(*(int **)(local_8 + 0x24),local_20);
            (**(code **)(**(int **)(local_8 + 0x24) + 0x34))(*(int **)(local_8 + 0x24),0);
            (**(code **)(**(int **)(local_8 + 0x24) + 0x3c))(*(int **)(local_8 + 0x24),local_10);
            (**(code **)(**(int **)(local_8 + 0x24) + 0x34))(*(int **)(local_8 + 0x24),0);
          }
          else {
            (**(code **)(**(int **)(local_8 + 0x24) + 0x34))(*(int **)(local_8 + 0x24),0);
            (**(code **)(*local_c + 0xc))(local_c,local_18,&local_20);
            (**(code **)(**(int **)(local_8 + 0x24) + 0x34))(*(int **)(local_8 + 0x24),local_20);
            FUN_00406310(&PTR_DAT_004c48f0,(int *)&local_20);
            (**(code **)(**(int **)(local_8 + 0x24) + 0x34))(*(int **)(local_8 + 0x24),local_20);
            (**(code **)(**(int **)(local_8 + 0x24) + 0x34))(*(int **)(local_8 + 0x24),0);
          }
          local_18 = local_18 + 1;
          local_1c = local_1c + -1;
        } while (local_1c != 0);
      }
      *in_FS_OFFSET = piVar4;
      uStack_3c = 0x4c4b2f;
      FUN_00403220(local_c);
      FUN_00403220(local_10);
      return;
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004c4b4c;
  pcStack_2c = (code *)0x4c4b44;
  FUN_00403e30((int *)&local_20);
  return;
}


