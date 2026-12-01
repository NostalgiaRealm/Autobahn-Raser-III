
/* ==== FUN_00440ec8 @ 00440ec8 ==== 
 * signature: undefined __register FUN_00440ec8(int param_1, HMENU param_2, byte param_3)
 * body: 00440ec8-00441122
 */

void FUN_00440ec8(int param_1,HMENU param_2,byte param_3)

{
  undefined1 *puVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  DWORD DVar6;
  LPCSTR pCVar7;
  UINT_PTR uIDNewItem;
  uint uVar8;
  int *in_FS_OFFSET;
  byte bVar9;
  int iStack_68;
  int iStack_5c;
  code *pcStack_58;
  undefined1 *puStack_54;
  int local_44;
  MENUITEMINFOA local_3d;
  byte local_d;
  undefined *local_c;
  byte local_5;
  
  puStack_54 = &stack0xfffffffc;
  local_44 = 0;
  local_c = (undefined *)0x0;
  pcStack_58 = thunk_FUN_0040391c;
  iStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_5c;
  puVar1 = &stack0xfffffffc;
  local_5 = param_3;
  if (*(char *)(param_1 + 0x32) == '\0') goto LAB_00441105;
  FUN_00403f70((int *)&local_c,*(int *)(param_1 + 0x24));
  iVar4 = FUN_00442cc4(param_1);
  if (iVar4 < 1) {
    if (*(short *)(param_1 + 0x54) != 0) {
      iVar4 = *(int *)(param_1 + 0x58);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x58) == 0)) {
        uVar5 = FUN_00403334(*(int **)(iVar4 + 4),(int)&PTR_TPersistent_vmt_000_0043fea0);
        if ((char)uVar5 != '\0') goto LAB_00440f64;
      }
      FUN_004405b8(*(ushort *)(param_1 + 0x54),&local_44);
      iStack_68 = local_44;
      FUN_00404234((int *)&local_c,3);
    }
  }
  else {
    local_3d.hSubMenu = (HMENU)FUN_00441374(param_1);
  }
LAB_00440f64:
  DVar6 = GetVersion();
  uVar3 = (ushort)DVar6 & 0xff;
  bVar9 = uVar3 == 4;
  if (uVar3 < 4) {
    FUN_00404284(*(uint **)(param_1 + 0x24),(uint *)&DAT_00441148);
    uVar8 = *(uint *)(&DAT_0052092c + (bVar9 & 0x7f) * 4) |
            *(uint *)(&DAT_00520920 + (uint)*(byte *)(param_1 + 0x3c) * 4) |
            *(uint *)(&DAT_00520910 + (uint)*(byte *)(param_1 + 0x2c) * 4) |
            *(uint *)(&DAT_00520918 + (uint)*(byte *)(param_1 + 0x2d) * 4);
    iVar4 = FUN_00442cc4(param_1);
    if (iVar4 < 1) {
      pCVar7 = FUN_00404338(local_c);
      InsertMenuA(param_2,0xffffffff,uVar8 | 0x400,(uint)*(ushort *)(param_1 + 0x44),pCVar7);
      puVar1 = puStack_54;
    }
    else {
      pCVar7 = FUN_00404338(*(undefined **)(param_1 + 0x24));
      uIDNewItem = FUN_00441374(param_1);
      InsertMenuA(param_2,0xffffffff,uVar8 | 0x410,uIDNewItem,pCVar7);
      puVar1 = puStack_54;
    }
    goto LAB_00441105;
  }
  local_3d.cbSize = 0x2c;
  local_3d.fMask = 0x3f;
  iVar4 = thunk_FUN_00443234(param_1);
  if (iVar4 == 0) {
LAB_00440fa4:
    if (*(int *)(param_1 + 0x40) != 0) {
      cVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))();
      bVar9 = 1;
      if (cVar2 == '\0') goto LAB_00440fba;
    }
    local_d = 0;
    bVar9 = 1;
  }
  else {
    bVar9 = 0;
    if (*(char *)(iVar4 + 0x34) == '\0') {
      iVar4 = FUN_0044289c(param_1);
      bVar9 = 0;
      if (iVar4 == 0) goto LAB_00440fa4;
    }
LAB_00440fba:
    local_d = 1;
  }
  FUN_00404284(*(uint **)(param_1 + 0x24),(uint *)&DAT_00441148);
  local_3d.fType =
       *(uint *)(&DAT_00520960 + (bVar9 & 0x7f) * 4) |
       *(uint *)(&DAT_00520958 + (uint)*(byte *)(param_1 + 0x31) * 4) |
       *(uint *)(&DAT_00520934 + (uint)*(byte *)(param_1 + 0x3c) * 4) |
       *(uint *)(&DAT_00520968 + (uint)local_5 * 4) | *(uint *)(&DAT_00520970 + (uint)local_d * 4);
  local_3d.fState =
       *(uint *)(&DAT_00520940 + (uint)*(byte *)(param_1 + 0x2c) * 4) |
       *(uint *)(&DAT_00520950 + (uint)*(byte *)(param_1 + 0x2d) * 4) |
       *(uint *)(&DAT_00520948 + (uint)*(byte *)(param_1 + 0x2e) * 4);
  local_3d.wID = (UINT)*(ushort *)(param_1 + 0x44);
  local_3d.hSubMenu = (HMENU)0x0;
  local_3d.hbmpChecked = (HBITMAP)0x0;
  local_3d.hbmpUnchecked = (HBITMAP)0x0;
  local_3d.dwTypeData = FUN_00404338(local_c);
  iVar4 = FUN_00442cc4(param_1);
  if (0 < iVar4) {
    local_3d.hSubMenu = (HMENU)FUN_00441374(param_1);
  }
  InsertMenuItemA(param_2,0xffffffff,-1,&local_3d);
  puVar1 = puStack_54;
LAB_00441105:
  puStack_54 = puVar1;
  *in_FS_OFFSET = iStack_68;
  FUN_00403ed8(&local_44);
  FUN_00403ed8((int *)&local_c);
  return;
}


