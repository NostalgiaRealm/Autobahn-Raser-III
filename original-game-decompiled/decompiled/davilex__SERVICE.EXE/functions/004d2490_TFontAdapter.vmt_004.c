
/* ==== TFontAdapter.vmt_004 @ 004d2490 ==== 
 * signature: undefined __register TFontAdapter.vmt_004(int param_1)
 * body: 004d2490-004d2606;004d260e-004d2633
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFontAdapter_vmt_004(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  byte bVar2;
  undefined4 uStack_7c;
  code *pcStack_78;
  undefined1 *puStack_74;
  int *piStack_70;
  undefined1 *puStack_6c;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined1 *puStack_44;
  int *piStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 *local_28;
  int *local_24;
  undefined1 local_1e [2];
  int local_1c;
  undefined1 local_18 [8];
  LPCWSTR local_10;
  int *local_c;
  int local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_28 = (undefined4 *)0x0;
  local_10 = (LPCWSTR)0x0;
  local_24 = (int *)0x0;
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_8 = param_1;
  if (*(char *)(param_1 + 0x18) == '\0') {
    puStack_3c = (undefined4 *)0x4d24d3;
    FUN_0040639c((int *)&local_24,*(undefined4 **)(param_1 + 0xc));
    if (local_24 != (int *)0x0) {
      puStack_3c = (undefined4 *)0x4d24e5;
      puStack_3c = FUN_00404480(&local_10);
      piStack_40 = local_24;
      puStack_44 = (undefined1 *)0x4d24ef;
      (**(code **)(*local_24 + 0xc))();
      puStack_44 = local_18;
      piStack_48 = local_24;
      piStack_4c = (int *)0x4d24fc;
      (**(code **)(*local_24 + 0x14))();
      piStack_4c = &local_1c;
      piStack_50 = local_24;
      piStack_54 = (int *)0x4d250f;
      (**(code **)(*local_24 + 0x1c))();
      bVar2 = local_1c != 0;
      piStack_54 = &local_1c;
      piStack_58 = local_24;
      piStack_5c = (int *)0x4d2525;
      (**(code **)(*local_24 + 0x24))();
      if (local_1c != 0) {
        bVar2 = bVar2 | 2;
      }
      piStack_5c = &local_1c;
      piStack_60 = local_24;
      piStack_64 = (int *)0x4d253b;
      (**(code **)(*local_24 + 0x2c))();
      if (local_1c != 0) {
        bVar2 = bVar2 | 4;
      }
      piStack_64 = &local_1c;
      piStack_68 = local_24;
      puStack_6c = (undefined1 *)0x4d2551;
      (**(code **)(*local_24 + 0x34))();
      if (local_1c != 0) {
        bVar2 = bVar2 | 8;
      }
      puStack_6c = local_1e;
      piStack_70 = local_24;
      puStack_74 = (undefined1 *)0x4d2567;
      (**(code **)(*local_24 + 0x44))();
      puStack_74 = (undefined1 *)0x4d2573;
      local_c = FUN_0041b504((int *)&PTR_TPersistent_vmt_000_00419f78,'\x01',extraout_ECX);
      *(undefined1 *)(local_8 + 0x18) = 1;
      pcStack_78 = thunk_FUN_004038d4;
      uStack_7c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_7c;
      puStack_74 = &stack0xfffffffc;
      (**(code **)(*local_c + 8))(local_c,*(undefined4 *)(local_8 + 0x1c));
      FUN_00404074((int *)&local_28,local_10);
      TFont_set_Name(local_c,local_28);
      iVar1 = FUN_00402cc4();
      TFont_set_Size(local_c,iVar1);
      TFont_set_Style(local_c,bVar2);
      TFont_set_Charset(local_c,local_1e[0]);
      (**(code **)(**(int **)(local_8 + 0x1c) + 8))(*(int **)(local_8 + 0x1c),local_c);
      *in_FS_OFFSET = uStack_7c;
      puStack_74 = (undefined1 *)0x4d260e;
      *(undefined1 *)(local_8 + 0x18) = 0;
      pcStack_78 = (code *)0x4d2606;
      FUN_00403220(local_c);
      return;
    }
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_004d263b;
  pcStack_34 = (code *)0x4d2623;
  FUN_00403e30((int *)&local_28);
  pcStack_34 = (code *)0x4d262b;
  FUN_00406368((int *)&local_24);
  pcStack_34 = (code *)0x4d2633;
  FUN_00404480(&local_10);
  return;
}


