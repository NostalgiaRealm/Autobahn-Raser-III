
/* ==== FUN_00505d38 @ 00505d38 ==== 
 * signature: undefined __register FUN_00505d38(int param_1, int * param_2)
 * body: 00505d38-00505e51;00505e84-00505eeb
 */

void FUN_00505d38(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *in_FS_OFFSET;
  int iVar3;
  int iStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  int iStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  int iStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  int local_24;
  int local_20;
  undefined *local_1c;
  char *local_18;
  undefined4 *local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  puStack_30 = &stack0xfffffffc;
  local_c = (int *)0x0;
  local_10 = 0;
  local_14 = (undefined4 *)0x0;
  local_18 = (char *)0x0;
  local_1c = (undefined *)0x0;
  local_20 = 0;
  local_24 = 0;
  pcStack_34 = thunk_FUN_0040391c;
  iStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_38;
  pcStack_3c = (code *)0x505d64;
  local_8 = param_1;
  (**(code **)(*param_2 + 0xc))(param_2,&local_18);
  pcStack_3c = (code *)0x505d6c;
  uVar1 = FUN_00503c70(local_18);
  if (((*(byte *)(local_8 + 0x3e) & 8) != 0) && ((char)uVar1 == '\0')) {
    pcStack_3c = (code *)0x505d8b;
    FUN_00402978('\0',&local_10);
    uVar1 = extraout_ECX;
    if (*(int *)(local_8 + 0xc) != 0) {
      pcStack_3c = (code *)0x505d9f;
      FUN_004028e8(*(undefined **)(local_8 + 0xc));
      pcStack_3c = (code *)0x505da4;
      FUN_004028ac();
      uVar1 = extraout_ECX_00;
    }
    pcStack_40 = thunk_FUN_0040391c;
    iStack_44 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_44;
    puStack_48 = (undefined1 *)0x505dbe;
    pcStack_3c = (code *)&stack0xfffffffc;
    local_c = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',uVar1);
    pcStack_4c = thunk_FUN_0040391c;
    iStack_50 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_50;
    iVar3 = 1;
    puStack_48 = &stack0xfffffffc;
    (**(code **)(*param_2 + 0xc))(param_2,&local_1c);
    FUN_00503970(local_1c,0x2f,local_c,(char)iVar3);
    iVar2 = (**(code **)(*local_c + 0x14))();
    if (iVar2 < 1) {
      FUN_00403ed8(param_2 + 5);
    }
    else {
      (**(code **)(*local_c + 0xc))
                (local_c,0,&local_20,&DAT_00505f04,*(undefined4 *)(local_8 + 0xc));
      iVar3 = local_20;
      FUN_00404234((int *)&local_14,3);
      FUN_00504548((int *)&local_14);
      FUN_00403f2c(param_2 + 5,local_14);
    }
    *in_FS_OFFSET = iVar3;
    pcStack_4c = FUN_00505e59;
    iStack_50 = 0x505e51;
    FUN_004031bc(local_c);
    return;
  }
  if (*(int *)(local_8 + 0xc) == 0) {
    pcStack_3c = (code *)0x505ebe;
    (**(code **)(*param_2 + 0xc))(param_2,&local_14);
  }
  else {
    pcStack_3c = *(code **)(local_8 + 0xc);
    pcStack_40 = (code *)&DAT_00505f04;
    iStack_44 = 0x505ea2;
    (**(code **)(*param_2 + 0xc))(param_2,&local_24);
    iStack_44 = local_24;
    puStack_48 = (undefined1 *)0x505eb2;
    FUN_00404234((int *)&local_14,3);
  }
  puStack_48 = (undefined1 *)0x505ec6;
  FUN_00504548((int *)&local_14);
  puStack_48 = (undefined1 *)0x505ed1;
  FUN_00403f2c(param_2 + 5,local_14);
  *in_FS_OFFSET = iStack_44;
  pcStack_3c = FUN_00505ef3;
  pcStack_40 = (code *)0x505eeb;
  FUN_00403efc(&local_24,6);
  return;
}


