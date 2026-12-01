
/* ==== FUN_004fbc68 @ 004fbc68 ==== 
 * signature: undefined FUN_004fbc68(void)
 * body: 004fbc68-004fbd3e;004fbd49-004fbdab
 */

void FUN_004fbc68(int param_1)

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
  
  FUN_004a1738(*(int *)(*(int *)(param_1 + 0x4c8) + 0x208));
  iVar1 = FUN_004c63dc();
  iVar1 = FUN_0046d5bc(*(int *)(iVar1 + 0x28));
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_1c = uVar2 + 1;
    iStack_10 = 0;
    do {
      puStackY_30 = &UNK_004fbd3f;
      uStackY_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_34;
      iVar1 = FUN_004c63dc();
      piVar3 = (int *)(**(code **)**(undefined4 **)(iVar1 + 0x28))
                                (*(undefined4 **)(iVar1 + 0x28),iStack_10);
      iVar1 = FUN_004033b0(piVar3,(int)&PTR_TStrings_vmt_00c_004b3cb4);
      iVar4 = FUN_004a1620(*(int *)(*(int *)(param_1 + 0x4c8) + 0x208));
      FUN_004a1174(iVar4,*(undefined4 **)(iVar1 + 0xc));
      FUN_004a1318(iVar4,0,(uint)*(byte *)(iVar1 + 4));
      (**(code **)(**(int **)(iVar4 + 8) + 0x34))(*(int **)(iVar4 + 8),*(undefined4 *)(iVar1 + 8));
      *in_FS_OFFSET = uStackY_34;
      iStack_10 = iStack_10 + 1;
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  iVar1 = TForm_get_ClientWidth(*(int **)(param_1 + 0x4c8));
  puStackY_30 = (undefined *)0x4fbd6c;
  uVar2 = GetSystemMetrics(10);
  iVar4 = iVar1 - uVar2;
  if (SBORROW4(iVar1,uVar2)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (0x80000001 < iVar4 + 2U) {
    thunk_FUN_00402890(uVar2);
  }
  puStackY_30 = (undefined *)0x4fbd9f;
  iVar1 = FUN_004a0d0c(*(int *)(*(int *)(param_1 + 0x4c8) + 0x218),0);
  TListColumn_set_Width(iVar1,iVar4);
  return;
}


