
/* ==== FUN_00505c1c @ 00505c1c ==== 
 * signature: undefined __register FUN_00505c1c(int param_1, int * param_2)
 * body: 00505c1c-00505cde
 */

void FUN_00505c1c(int param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_48;
  code *pcStackY_44;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int local_18;
  int *local_14;
  byte local_d;
  int local_c;
  undefined4 local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_18 = 0;
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_34 = (undefined1 *)0x505c47;
  local_c = param_1;
  FUN_00402978('\0',&local_18);
  if (*(int *)(local_c + 0xc) != 0) {
    puStack_34 = (undefined1 *)0x505c5b;
    FUN_004028e8(*(undefined **)(local_c + 0xc));
    puStack_34 = (undefined1 *)0x505c60;
    FUN_004028ac();
  }
  pcStack_38 = thunk_FUN_0040391c;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStackY_44 = (code *)0x505c7f;
  puStack_34 = &stack0xfffffffc;
  local_14 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',(undefined *)param_2[5],
                          0x20);
  pcStackY_44 = thunk_FUN_0040391c;
  uStackY_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_48;
  uVar4 = FUN_00409930((HANDLE)local_14[1]);
  local_8._0_2_ = (short)uVar4;
  sVar1 = (short)local_8;
  local_8._2_2_ = (short)((uint)uVar4 >> 0x10);
  sVar3 = local_8._2_2_;
  local_8 = uVar4;
  sVar2 = (**(code **)(*param_2 + 0x14))();
  if (sVar3 == sVar2) {
    sVar3 = (**(code **)(*param_2 + 0x18))();
    if (sVar1 == sVar3) {
      local_d = 1;
      goto LAB_00505cc4;
    }
  }
  local_d = 0;
LAB_00505cc4:
  local_d = local_d ^ 1;
  *in_FS_OFFSET = uStackY_48;
  pcStackY_44 = (code *)0x505cde;
  FUN_004031bc(local_14);
  return;
}


