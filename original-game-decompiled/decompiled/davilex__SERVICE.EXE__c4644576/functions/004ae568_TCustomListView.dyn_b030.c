
/* ==== TCustomListView.dyn_b030 @ 004ae568 ==== 
 * signature: undefined TCustomListView.dyn_b030(void)
 * body: 004ae568-004ae683
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_b030(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  byte bVar6;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  bVar6 = 0;
  pcStack_34 = (code *)&stack0xfffffffc;
  puStack_c = (undefined4 *)0x0;
  pcStack_38 = thunk_FUN_0040391c;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  if (*(short *)((int)param_1 + 0x332) == 0) {
    TControl_dyn_b030((int)param_1,param_2);
  }
  else {
    pcStack_34 = (code *)&stack0xfffffffc;
    iStack_8 = FUN_004ada64(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x28),
                            *(undefined4 *)(*(int *)(param_2 + 8) + 0x2c));
    if (iStack_8 != 0) {
      FUN_00403f70((int *)&puStack_c,*(int *)(iStack_8 + 0x24));
      (**(code **)(*param_1 + 0xc4))(param_1,iStack_8,&puStack_c);
      FUN_004aa18c(iStack_8,0,&iStack_1c);
      FUN_00432124(param_1,&iStack_1c,&iStack_24);
      iStack_1c = iStack_24;
      uStack_18 = uStack_20;
      FUN_00432124(param_1,&iStack_14,&iStack_24);
      iStack_14 = iStack_24;
      uStack_10 = uStack_20;
      iVar1 = *(int *)(param_2 + 8);
      piVar4 = &iStack_1c;
      piVar5 = (int *)(*(int *)(param_2 + 8) + 0x18);
      for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + (uint)bVar6 * -2 + 1;
        piVar5 = piVar5 + (uint)bVar6 * -2 + 1;
      }
      FUN_00403f2c((int *)(*(int *)(param_2 + 8) + 0x38),puStack_c);
      iVar3 = GetSystemMetrics(0xe);
      *(int *)(iVar1 + 0xc) = iVar3 + *(int *)(iVar1 + 0x1c);
      iVar3 = GetSystemMetrics(0xd);
      *(int *)(iVar1 + 8) = iVar3 + *(int *)(iVar1 + 0x18);
      uVar2 = TForm_get_ClientWidth(param_1);
      *(undefined4 *)(*(int *)(param_2 + 8) + 0x10) = uVar2;
      *(undefined4 *)(param_2 + 0xc) = 0;
    }
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004ae68b;
  pcStack_38 = (code *)0x4ae683;
  FUN_00403ed8((int *)&puStack_c);
  return;
}


