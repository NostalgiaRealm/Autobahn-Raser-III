
/* ==== FUN_004cc6fc @ 004cc6fc ==== 
 * signature: undefined __register FUN_004cc6fc(int * param_1, int param_2)
 * body: 004cc6fc-004cc803;004cc823-004cc848
 */

void FUN_004cc6fc(int *param_1,int param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  byte bVar4;
  undefined4 uStack_58;
  code *pcStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  int local_34;
  int local_30 [4];
  undefined4 *local_20;
  int local_1c;
  undefined *local_18;
  int local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  bVar4 = 0;
  pcStack_44 = (code *)&stack0xfffffffc;
  local_34 = 0;
  local_20 = (undefined4 *)0x0;
  local_18 = (undefined *)0x0;
  pcStack_48 = thunk_FUN_0040391c;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_50 = (undefined1 *)0x4cc73a;
  local_c = param_2;
  local_8 = param_1;
  local_10 = (int *)TDaviCustomRichEdit2_vmt_02c
                              ((int *)&PTR_TWinControl_vmt_000_004b5b54,'\x01',
                               *(int **)(*(int *)PTR_DAT_00524514 + 0x38));
  puStack_50 = (undefined1 *)0x4cc747;
  TControl_set_Width(local_10,0);
  puStack_50 = (undefined1 *)0x4cc751;
  TControl_set_Height(local_10,0);
  puStack_50 = (undefined1 *)0x4cc763;
  (**(code **)(*local_10 + 0x60))(local_10,*(undefined4 *)(*(int *)PTR_DAT_00524514 + 0x38));
  puStack_50 = (undefined1 *)0x4cc76d;
  TGroupBox_set_Visible(local_10,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  pcStack_54 = thunk_FUN_00403668;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  puStack_50 = &stack0xfffffffc;
  FUN_004ce468((int *)&local_20);
  FUN_004041c0((int *)&local_18,local_20,(undefined4 *)"PRINT.RTF");
  (**(code **)(*local_8 + 100))(local_8,local_18);
  (**(code **)(*(int *)local_10[0xb3] + 0x58))((int *)local_10[0xb3],local_18);
  FUN_004cc568(local_30,extraout_EDX_00,extraout_ECX_00);
  piVar2 = local_30;
  piVar3 = local_10 + 0x98;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + (uint)bVar4 * -2 + 1;
    piVar3 = piVar3 + (uint)bVar4 * -2 + 1;
  }
  if (0 < local_c) {
    local_1c = local_c;
    local_14 = 1;
    do {
      (**(code **)(*local_10 + 0xdc))(local_10,0);
      local_14 = local_14 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  FUN_00409a88(local_18);
  *in_FS_OFFSET = uStack_58;
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_004cc850;
  pcStack_48 = (code *)0x4cc838;
  FUN_00403ed8(&local_34);
  pcStack_48 = (code *)0x4cc840;
  FUN_00403ed8((int *)&local_20);
  pcStack_48 = (code *)0x4cc848;
  FUN_00403ed8((int *)&local_18);
  return;
}


