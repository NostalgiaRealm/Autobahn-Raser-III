
/* ==== FUN_004addd4 @ 004addd4 ==== 
 * signature: undefined __register FUN_004addd4(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004addd4-004adf3a;004adf42-004adf57
 */

void FUN_004addd4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int local_10;
  
  pcStack_28 = (code *)0x4addec;
  piVar2 = (int *)FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',param_3);
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_34 = (undefined1 *)0x4ade05;
  pcStack_28 = (code *)&stack0xfffffffc;
  local_10 = TForm_get_ClientWidth(param_1);
  puStack_34 = (undefined1 *)0x4ade16;
  iVar3 = FUN_00413138(param_1[0x87]);
  if (-1 < iVar3 + -1) {
    iVar7 = 0;
    do {
      puStack_34 = (undefined1 *)0x4ade30;
      iVar4 = FUN_004a9660(param_1[0x87],iVar7);
      if (*(char *)(iVar4 + 0xd) == '\0') {
        puStack_34 = (undefined1 *)0x4ade4b;
        iVar4 = TListColumn_get_Width(iVar4);
        local_10 = local_10 - iVar4;
      }
      else {
        puStack_34 = (undefined1 *)0x4ade42;
        FUN_00412414(piVar2,iVar4);
      }
      iVar7 = iVar7 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (0 < piVar2[2]) {
    puStack_34 = (undefined1 *)0x4ade6d;
    (**(code **)(*(int *)param_1[0x87] + 0x14))();
    pcStack_38 = thunk_FUN_0040391c;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puStack_34 = &stack0xfffffffc;
    do {
      iVar3 = piVar2[2];
      iVar4 = local_10 % iVar3;
      iVar7 = local_10 / iVar3;
      iVar8 = iVar3 + -1;
      if (-1 < iVar8) {
        do {
          iVar5 = FUN_004125c0(piVar2,iVar8);
          if (iVar8 == 0) {
            iVar7 = iVar7 + iVar4;
          }
          TListColumn_set_Width(iVar5,iVar7);
          iVar8 = iVar8 + -1;
        } while (iVar8 != -1);
      }
      iVar7 = local_10 / iVar3;
      iVar8 = iVar3 + -1;
      if (-1 < iVar8) {
        do {
          iVar5 = FUN_004125c0(piVar2,iVar8);
          if (iVar8 == 0) {
            iVar7 = iVar7 + iVar4;
          }
          iVar6 = TListColumn_get_Width(iVar5);
          if (iVar7 != iVar6) {
            FUN_00412460(piVar2,iVar8);
            iVar5 = TListColumn_get_Width(iVar5);
            local_10 = local_10 - iVar5;
          }
          iVar8 = iVar8 + -1;
        } while (iVar8 != -1);
      }
      puVar1 = puStack_34;
    } while ((piVar2[2] != 0) && (piVar2[2] != iVar3));
    *in_FS_OFFSET = uStack_3c;
    puStack_34 = (undefined1 *)0x4adf42;
    iVar3 = *(int *)param_1[0x87];
    pcStack_38 = (code *)0x4adf3a;
    (**(code **)(iVar3 + 0x18))((int *)param_1[0x87],iVar3,puVar1);
    return;
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004adf5f;
  pcStack_2c = (code *)0x4adf57;
  FUN_004031bc(piVar2);
  return;
}


