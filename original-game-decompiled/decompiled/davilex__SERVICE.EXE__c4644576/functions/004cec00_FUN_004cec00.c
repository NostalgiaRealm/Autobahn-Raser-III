
/* ==== FUN_004cec00 @ 004cec00 ==== 
 * signature: undefined __register FUN_004cec00(uint param_1, undefined4 param_2, int * param_3)
 * body: 004cec00-004cedab;004cedb3-004cedeb
 */

void FUN_004cec00(uint param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_60;
  code *pcStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  code *pcStack_50;
  code *pcStack_4c;
  int local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  undefined1 local_11;
  int *local_10;
  undefined4 local_c;
  uint local_8;
  
  pcStack_4c = (code *)&stack0xfffffffc;
  local_44 = 0;
  local_40 = 0;
  local_28 = 0;
  local_3c = 0;
  local_1c = 0;
  pcStack_50 = thunk_FUN_0040391c;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  local_11 = 0;
  puStack_58 = (undefined1 *)0x4cec41;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x50))(*(int **)(param_1 + 0xc),param_2);
  *(undefined4 *)(local_8 + 4) = uVar2;
  *(undefined4 *)(local_8 + 8) = 0;
  if (-1 < *(int *)(local_8 + 4)) {
    puStack_58 = (undefined1 *)0x4cec6d;
    piVar3 = (int *)(**(code **)(**(int **)(local_8 + 0xc) + 0x18))
                              (*(int **)(local_8 + 0xc),*(undefined4 *)(local_8 + 4));
    puStack_58 = (undefined1 *)0x4cec78;
    iVar4 = FUN_0040334c(piVar3,(int)&DAT_004ce838);
    puStack_58 = (undefined1 *)0x4cec80;
    FUN_004ce8c4(iVar4,&local_1c);
    puStack_58 = (undefined1 *)0x4cec90;
    cVar1 = FUN_0045f0f8(*(int *)(local_8 + 0x14),local_1c,'\0');
    if (cVar1 != '\0') {
      puStack_58 = (undefined1 *)0x4ceca4;
      local_20 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
      pcStack_5c = thunk_FUN_0040391c;
      uStack_60 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_60;
      puStack_58 = &stack0xfffffffc;
      FUN_0045f300(*(int *)(local_8 + 0x14),local_20);
      FUN_0045ef14(*(int *)(local_8 + 0x14));
      (**(code **)(**(int **)(local_8 + 0x10) + 0x40))();
      iVar4 = (**(code **)(*local_20 + 0x14))();
      uVar5 = iVar4 - 1;
      if (SBORROW4(iVar4,1)) {
        uVar5 = thunk_FUN_00402868(uVar5);
      }
      if (-1 < (int)uVar5) {
        local_24 = uVar5 + 1;
        local_18 = 0;
        do {
          piVar3 = &local_28;
          local_38 = local_1c;
          local_34 = 0xb;
          (**(code **)(*local_20 + 0xc))(local_20,local_18,&local_3c);
          local_30 = local_3c;
          local_2c = 0xb;
          FUN_0040a7a0("%s\\%s",&local_38,1,piVar3);
          cVar1 = FUN_0045f0f8(*(int *)(local_8 + 0x14),local_28,'\0');
          if (cVar1 != '\0') {
            FUN_0045f5b8(*(int *)(local_8 + 0x14),"DriverDesc",&local_40);
            if (local_40 != 0) {
              (**(code **)(*local_20 + 0xc))(local_20,local_18,&local_44);
              (**(code **)(**(int **)(local_8 + 0x10) + 0x34))(*(int **)(local_8 + 0x10),local_44);
            }
            FUN_0045ef14(*(int *)(local_8 + 0x14));
          }
          local_18 = local_18 + 1;
          local_24 = local_24 + -1;
        } while (local_24 != 0);
      }
      *in_FS_OFFSET = uStack_60;
      puStack_58 = (undefined1 *)0x4cedb3;
      pcStack_5c = (code *)0x4cedab;
      FUN_004031bc(local_20);
      return;
    }
    puStack_58 = (undefined1 *)0x4cedbe;
    local_11 = FUN_004cee20(local_8,local_10);
  }
  *in_FS_OFFSET = uStack_54;
  pcStack_4c = FUN_004cedf3;
  pcStack_50 = (code *)0x4ceddb;
  FUN_00403efc(&local_44,3);
  pcStack_50 = (code *)0x4cede3;
  FUN_00403ed8(&local_28);
  pcStack_50 = (code *)0x4cedeb;
  FUN_00403ed8(&local_1c);
  return;
}


