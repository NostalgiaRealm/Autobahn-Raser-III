
/* ==== FUN_0043f9c4 @ 0043f9c4 ==== 
 * signature: undefined __register FUN_0043f9c4(int param_1, HMENU param_2, byte param_3)
 * body: 0043f9c4-0043fc17
 */

void FUN_0043f9c4(int param_1,HMENU param_2,byte param_3)

{
  undefined1 *puVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  DWORD DVar5;
  undefined4 uVar6;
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
  pcStack_58 = thunk_FUN_004038d4;
  iStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_5c;
  puVar1 = &stack0xfffffffc;
  local_5 = param_3;
  if (*(char *)(param_1 + 0x30) == '\0') goto LAB_0043fbfa;
  FUN_00403ec8((int *)&local_c,*(int *)(param_1 + 0x24));
  iVar4 = FUN_00440ae0(param_1);
  if (iVar4 < 1) {
    if (*(short *)(param_1 + 0x54) != 0) {
      iVar4 = *(int *)(param_1 + 0x58);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x58) == 0)) {
        uVar6 = FUN_00403398(*(int **)(iVar4 + 4),(int)FUN_0043ec4c);
        if ((char)uVar6 != '\0') goto LAB_0043fa60;
      }
      FUN_0043f0fc(*(ushort *)(param_1 + 0x54),&local_44);
      iStack_68 = local_44;
      FUN_0040416c((int *)&local_c,3);
    }
  }
  else {
    local_3d.hSubMenu = (HMENU)FUN_0043fe60(param_1);
  }
LAB_0043fa60:
  DVar5 = GetVersion();
  uVar3 = (ushort)DVar5 & 0xff;
  bVar9 = uVar3 == 4;
  if (uVar3 < 4) {
    FUN_004041bc(*(uint **)(param_1 + 0x24),(uint *)&DAT_0043fc3c);
    uVar8 = *(uint *)(&DAT_00507900 + (bVar9 & 0x7f) * 4) |
            *(uint *)(&DAT_005078f4 + (uint)*(byte *)(param_1 + 0x3c) * 4) |
            *(uint *)(&DAT_005078e4 + (uint)*(byte *)(param_1 + 0x2c) * 4) |
            *(uint *)(&DAT_005078ec + (uint)*(byte *)(param_1 + 0x2d) * 4);
    iVar4 = FUN_00440ae0(param_1);
    if (iVar4 < 1) {
      pCVar7 = FUN_00404270(local_c);
      InsertMenuA(param_2,0xffffffff,uVar8 | 0x400,(uint)*(ushort *)(param_1 + 0x44),pCVar7);
      puVar1 = puStack_54;
    }
    else {
      pCVar7 = FUN_00404270(*(undefined **)(param_1 + 0x24));
      uIDNewItem = FUN_0043fe60(param_1);
      InsertMenuA(param_2,0xffffffff,uVar8 | 0x410,uIDNewItem,pCVar7);
      puVar1 = puStack_54;
    }
    goto LAB_0043fbfa;
  }
  local_3d.cbSize = 0x2c;
  local_3d.fMask = 0x3f;
  iVar4 = thunk_FUN_004410dc(param_1);
  if (iVar4 == 0) {
LAB_0043fa99:
    if (*(int *)(param_1 + 0x40) != 0) {
      cVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))();
      bVar9 = 1;
      if (cVar2 == '\0') goto LAB_0043faaf;
    }
    local_d = 0;
    bVar9 = 1;
  }
  else {
    uVar6 = FUN_004416d0(iVar4);
    bVar9 = 0;
    if ((char)uVar6 == '\0') goto LAB_0043fa99;
LAB_0043faaf:
    local_d = 1;
  }
  FUN_004041bc(*(uint **)(param_1 + 0x24),(uint *)&DAT_0043fc3c);
  local_3d.fType =
       *(uint *)(&DAT_00507934 + (bVar9 & 0x7f) * 4) |
       *(uint *)(&DAT_0050792c + (uint)*(byte *)(param_1 + 0x2f) * 4) |
       *(uint *)(&DAT_00507908 + (uint)*(byte *)(param_1 + 0x3c) * 4) |
       *(uint *)(&DAT_0050793c + (uint)local_5 * 4) | *(uint *)(&DAT_00507944 + (uint)local_d * 4);
  local_3d.fState =
       *(uint *)(&DAT_00507914 + (uint)*(byte *)(param_1 + 0x2c) * 4) |
       *(uint *)(&DAT_00507924 + (uint)*(byte *)(param_1 + 0x2d) * 4) |
       *(uint *)(&DAT_0050791c + (uint)*(byte *)(param_1 + 0x2e) * 4);
  local_3d.wID = (UINT)*(ushort *)(param_1 + 0x44);
  local_3d.hSubMenu = (HMENU)0x0;
  local_3d.hbmpChecked = (HBITMAP)0x0;
  local_3d.hbmpUnchecked = (HBITMAP)0x0;
  local_3d.dwTypeData = FUN_00404270(local_c);
  iVar4 = FUN_00440ae0(param_1);
  if (0 < iVar4) {
    local_3d.hSubMenu = (HMENU)FUN_0043fe60(param_1);
  }
  InsertMenuItemA(param_2,0xffffffff,-1,&local_3d);
  puVar1 = puStack_54;
LAB_0043fbfa:
  puStack_54 = puVar1;
  *in_FS_OFFSET = iStack_68;
  FUN_00403e30(&local_44);
  FUN_00403e30((int *)&local_c);
  return;
}


