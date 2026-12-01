
/* ==== FUN_004caa8c @ 004caa8c ==== 
 * signature: undefined __register FUN_004caa8c(int * param_1, int param_2)
 * body: 004caa8c-004caba5;004cabc5-004cabe2
 */

void FUN_004caa8c(int *param_1,int param_2)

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
  undefined4 uStack_54;
  code *pcStack_50;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  int local_30 [4];
  undefined4 *local_20;
  int local_1c;
  undefined *local_18;
  int local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  bVar4 = 0;
  pcStack_40 = (code *)&stack0xfffffffc;
  local_20 = (undefined4 *)0x0;
  local_18 = (undefined *)0x0;
  pcStack_44 = thunk_FUN_004038d4;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puStack_4c = (undefined1 *)0x4caac7;
  local_c = param_2;
  local_8 = param_1;
  local_10 = TCustomRichEdit_vmt_02c
                       ((int *)&PTR_TWinControl_vmt_000_00498e48,'\x01',
                        *(int **)(*(int *)PTR_DAT_0050a880 + 0x30));
  puStack_4c = (undefined1 *)0x4caad4;
  TControl_set_Width(local_10,0);
  puStack_4c = (undefined1 *)0x4caade;
  TControl_set_Height(local_10,0);
  puStack_4c = (undefined1 *)0x4caaf0;
  (**(code **)(*local_10 + 100))(local_10,*(undefined4 *)(*(int *)PTR_DAT_0050a880 + 0x30));
  puStack_4c = (undefined1 *)0x4caafa;
  TLabel_set_Visible(local_10,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  pcStack_50 = thunk_FUN_004036cc;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  puStack_4c = &stack0xfffffffc;
  FUN_004cc6c4((int *)&local_20);
  FUN_004040f8((int *)&local_18,local_20,(undefined4 *)"PRINT.RTF");
  (**(code **)(*local_8 + 100))(local_8,local_18);
  (**(code **)(*(int *)local_10[0x8b] + 0x58))((int *)local_10[0x8b],local_18);
  FUN_004ca8f0(local_30,extraout_EDX_00,extraout_ECX_00);
  piVar2 = local_30;
  piVar3 = local_10 + 0x97;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + (uint)bVar4 * -2 + 1;
    piVar3 = piVar3 + (uint)bVar4 * -2 + 1;
  }
  if (0 < local_c) {
    local_1c = local_c;
    local_14 = 1;
    do {
      (**(code **)(*local_10 + 0xe0))(local_10,0);
      local_14 = local_14 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  FUN_00406310(&PTR_DAT_004caa7c,(int *)&local_20);
  FUN_004cad94((undefined *)local_20);
  FUN_00409698(local_18);
  *in_FS_OFFSET = uStack_54;
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_004cabea;
  pcStack_44 = (code *)0x4cabda;
  FUN_00403e30((int *)&local_20);
  pcStack_44 = (code *)0x4cabe2;
  FUN_00403e30((int *)&local_18);
  return;
}


