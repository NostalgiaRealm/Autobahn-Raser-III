
/* ==== TCustomListView.vmt_098 @ 004ab204 ==== 
 * signature: undefined __register TCustomListView.vmt_098(int * param_1)
 * body: 004ab204-004ab32d;004ab335-004ab3ea
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomListView_vmt_098(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x4ab214;
  TWinControl_vmt_098(param_1);
  puStack_10 = (undefined1 *)0x4ab21c;
  FUN_004ab8b8(param_1);
  puStack_10 = (undefined1 *)0x4ab22a;
  FUN_004abc7c(param_1);
  puStack_10 = (undefined1 *)0x4ab23b;
  FUN_004abc5c(param_1);
  puStack_10 = (undefined1 *)0x4ab24c;
  TListView_set_AllocBy(param_1,param_1[0x92]);
  if (param_1[0x88] != 0) {
    puStack_10 = (undefined1 *)0x4ab26a;
    FUN_004aa3dc(param_1[0x83]);
    *(undefined1 *)((int)param_1 + 0x269) = 1;
    pcStack_14 = thunk_FUN_0040391c;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    FUN_00413094((int *)param_1[0x87]);
    FUN_00414a54(param_1[0x88],param_1);
    (**(code **)(*(int *)param_1[0x88] + -4))((int *)param_1[0x88],1);
    uVar4 = 0;
    param_1[0x88] = 0;
    uVar3 = extraout_ECX;
    if ((char)param_1[0x89] != '\0') {
      FUN_004aa3a0(param_1[0x83],param_1[0x9e]);
      uVar3 = extraout_ECX_00;
      uVar4 = extraout_EDX;
    }
    if ((char)param_1[0x95] != '\0') {
      FUN_004ab9b4((int)param_1,uVar4,uVar3);
    }
    FUN_004ab150();
    TGroupBox_set_Font((int)param_1);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x4ab335;
    pcStack_14 = (code *)0x4ab323;
    FUN_004aa5b8(param_1[0x83]);
    *(undefined1 *)((int)param_1 + 0x269) = 0;
    return;
  }
  puStack_10 = (undefined1 *)0x4ab343;
  FUN_004a96a4((int *)param_1[0x87]);
  uVar3 = extraout_ECX_01;
  uVar4 = extraout_EDX_00;
  if (param_1[0x7e] != 0) {
    puStack_10 = (undefined1 *)0x4ab357;
    bVar1 = FUN_0043e08c(param_1[0x7e]);
    uVar3 = extraout_ECX_02;
    uVar4 = extraout_EDX_01;
    if (bVar1) {
      puStack_10 = (undefined1 *)0x4ab369;
      iVar2 = FUN_0043e260((int *)param_1[0x7e]);
      puStack_10 = (undefined1 *)0x4ab375;
      FUN_004ab460(param_1,iVar2,0);
      uVar3 = extraout_ECX_03;
      uVar4 = extraout_EDX_02;
    }
  }
  if (param_1[0x7f] != 0) {
    puStack_10 = (undefined1 *)0x4ab389;
    bVar1 = FUN_0043e08c(param_1[0x7f]);
    uVar3 = extraout_ECX_04;
    uVar4 = extraout_EDX_03;
    if (bVar1) {
      puStack_10 = (undefined1 *)0x4ab39b;
      iVar2 = FUN_0043e260((int *)param_1[0x7f]);
      puStack_10 = (undefined1 *)0x4ab3aa;
      FUN_004ab460(param_1,iVar2,1);
      uVar3 = extraout_ECX_05;
      uVar4 = extraout_EDX_04;
    }
  }
  if (param_1[0x80] != 0) {
    puStack_10 = (undefined1 *)0x4ab3be;
    bVar1 = FUN_0043e08c(param_1[0x80]);
    uVar3 = extraout_ECX_06;
    uVar4 = extraout_EDX_05;
    if (bVar1) {
      puStack_10 = (undefined1 *)0x4ab3d0;
      iVar2 = FUN_0043e260((int *)param_1[0x80]);
      puStack_10 = (undefined1 *)0x4ab3df;
      FUN_004ab460(param_1,iVar2,2);
      uVar3 = extraout_ECX_07;
      uVar4 = extraout_EDX_06;
    }
  }
  puStack_10 = (undefined1 *)0x4ab3e7;
  FUN_004addd4(param_1,uVar4,uVar3);
  return;
}


