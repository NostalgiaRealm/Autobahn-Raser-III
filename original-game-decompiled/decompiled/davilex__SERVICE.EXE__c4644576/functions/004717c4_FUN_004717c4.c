
/* ==== FUN_004717c4 @ 004717c4 ==== 
 * signature: undefined __register FUN_004717c4(int param_1, undefined4 param_2, undefined4 param_3, undefined1 * param_4)
 * body: 004717c4-004718d1;004718e8-0047192f
 */

void FUN_004717c4(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_40;
  code *pcStackY_3c;
  undefined1 *puVar4;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_1c;
  char *local_18;
  int local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_14 = 0;
  local_18 = (char *)0x0;
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_8 = param_1;
  local_1c = FUN_00469c18(param_1);
  if (-1 < local_1c + -1) {
    local_c = 0;
    do {
      local_10 = (int *)FUN_00469b98(local_8,local_c);
      if (local_10[1] == *(int *)(*(int *)(param_4 + -4) + 4)) {
        FUN_00403f70(&local_14,local_10[2]);
        FUN_00403f70((int *)&local_18,local_14);
        iVar1 = FUN_00404174((int)local_18);
        iVar2 = FUN_00404174(*(int *)(param_4 + -8));
        if (iVar2 < iVar1) {
          uVar3 = FUN_00404174(*(int *)(param_4 + -8));
          FUN_004044a8((int *)&local_18,uVar3);
          iVar1 = FUN_004092f4(*(char **)(param_4 + -8),local_18);
          if (iVar1 == 0) {
            iVar1 = FUN_00404174(*(int *)(param_4 + -8));
            FUN_004043bc(&local_14,1,iVar1);
            FUN_00404404(*(undefined4 **)(param_4 + -0xc),&local_14,1);
            pcStackY_3c = thunk_FUN_00403794;
            uStackY_40 = *in_FS_OFFSET;
            *in_FS_OFFSET = &uStackY_40;
            (**(code **)(*local_10 + 0x18))(local_10,local_14);
            *in_FS_OFFSET = uStackY_40;
          }
        }
        if ((byte)((char)local_10[0xd] - 0x1aU) < 2) {
          pcStackY_3c = (code *)0x471903;
          puVar4 = param_4;
          iVar1 = (**(code **)(*local_10 + 0xd0))();
          pcStackY_3c = (code *)0x471908;
          FUN_004717c4(iVar1,extraout_EDX,extraout_ECX,puVar4);
        }
      }
      local_c = local_c + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00471937;
  pcStack_30 = (code *)0x47192f;
  FUN_00403efc((int *)&local_18,2);
  return;
}


