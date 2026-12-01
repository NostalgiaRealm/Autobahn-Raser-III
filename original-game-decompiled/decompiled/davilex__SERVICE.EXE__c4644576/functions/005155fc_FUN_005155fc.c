
/* ==== FUN_005155fc @ 005155fc ==== 
 * signature: undefined FUN_005155fc(void)
 * body: 005155fc-005156d2;005156dd-0051573f
 */

void FUN_005155fc(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_34;
  undefined *puStackY_30;
  int iStack_1c;
  int iStack_10;
  
  FUN_004aa3bc(*(int *)(*(int *)(param_1 + 0x4d8) + 0x20c));
  iVar1 = FUN_004e2e6c();
  iVar1 = FUN_00474cdc(*(int *)(iVar1 + 0x28));
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_1c = uVar2 + 1;
    iStack_10 = 0;
    do {
      puStackY_30 = &UNK_005156d3;
      uStackY_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_34;
      iVar1 = FUN_004e2e6c();
      piVar3 = (int *)(**(code **)**(undefined4 **)(iVar1 + 0x28))
                                (*(undefined4 **)(iVar1 + 0x28),iStack_10);
      iVar1 = FUN_0040334c(piVar3,(int)&PTR_TStrings_vmt_00c_004cf0b8);
      iVar4 = FUN_004aa288(*(int *)(*(int *)(param_1 + 0x4d8) + 0x20c));
      FUN_004a9d5c(iVar4,*(undefined4 **)(iVar1 + 0xc));
      FUN_004a9f00(iVar4,0,(uint)*(byte *)(iVar1 + 4));
      (**(code **)(**(int **)(iVar4 + 8) + 0x34))(*(int **)(iVar4 + 8),*(undefined4 *)(iVar1 + 8));
      *in_FS_OFFSET = uStackY_34;
      iStack_10 = iStack_10 + 1;
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  iVar1 = TForm_get_ClientWidth(*(int **)(param_1 + 0x4d8));
  puStackY_30 = (undefined *)0x515700;
  uVar2 = GetSystemMetrics(10);
  iVar4 = iVar1 - uVar2;
  if (SBORROW4(iVar1,uVar2)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (0x80000001 < iVar4 + 2U) {
    thunk_FUN_00402868(uVar2);
  }
  puStackY_30 = (undefined *)0x515733;
  iVar1 = FUN_004a9660(*(int *)(*(int *)(param_1 + 0x4d8) + 0x21c),0);
  TListColumn_set_Width(iVar1,iVar4);
  return;
}


