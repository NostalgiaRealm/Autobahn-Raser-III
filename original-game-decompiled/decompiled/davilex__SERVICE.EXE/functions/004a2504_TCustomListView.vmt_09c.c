
/* ==== TCustomListView.vmt_09c @ 004a2504 ==== 
 * signature: undefined __register TCustomListView.vmt_09c(int * param_1)
 * body: 004a2504-004a260a;004a2612-004a26c0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomListView_vmt_09c(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *extraout_ECX_02;
  undefined1 *extraout_ECX_03;
  undefined1 *extraout_ECX_04;
  undefined1 *extraout_ECX_05;
  undefined1 *puVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x4a2514;
  TWinControl_vmt_09c(param_1);
  puStack_10 = (undefined1 *)0x4a251c;
  FUN_004a2b50(param_1);
  puStack_10 = (undefined1 *)0x4a252a;
  FUN_004a2e9c(param_1);
  puStack_10 = (undefined1 *)0x4a253b;
  FUN_004a2e7c(param_1);
  puStack_10 = (undefined1 *)0x4a254c;
  TListView_set_AllocBy(param_1,param_1[0x91]);
  if (param_1[0x87] != 0) {
    puStack_10 = (undefined1 *)0x4a256a;
    FUN_004a1758(param_1[0x82]);
    *(undefined1 *)((int)param_1 + 0x265) = 1;
    pcStack_14 = thunk_FUN_004038d4;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    FUN_00412af4((int *)param_1[0x86]);
    FUN_00414714(param_1[0x87],param_1);
    (**(code **)(*(int *)param_1[0x87] + -4))((int *)param_1[0x87],1);
    param_1[0x87] = 0;
    if ((char)param_1[0x94] != '\0') {
      FUN_004a2c38((int)param_1,0,extraout_ECX);
    }
    FUN_004a23d0();
    TLabel_set_Font((int)param_1);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x4a2619;
    pcStack_14 = (code *)0x4a2600;
    FUN_004a1934(param_1[0x82]);
    *(undefined1 *)((int)param_1 + 0x265) = 0;
    return;
  }
  pcStack_14 = (code *)0x4a2618;
  puStack_10 = &stack0xfffffffc;
  FUN_004a2484();
  puVar3 = puStack_10;
  uVar4 = extraout_EDX;
  if (param_1[0x7d] != 0) {
    puStack_10 = (undefined1 *)0x4a262d;
    bVar1 = FUN_0043cd2c(param_1[0x7d]);
    puVar3 = extraout_ECX_00;
    uVar4 = extraout_EDX_00;
    if (bVar1) {
      puStack_10 = (undefined1 *)0x4a263f;
      iVar2 = FUN_0043cf00((int *)param_1[0x7d]);
      puStack_10 = (undefined1 *)0x4a264b;
      FUN_004a2720(param_1,iVar2,0);
      puVar3 = extraout_ECX_01;
      uVar4 = extraout_EDX_01;
    }
  }
  if (param_1[0x7e] != 0) {
    puStack_10 = (undefined1 *)0x4a265f;
    bVar1 = FUN_0043cd2c(param_1[0x7e]);
    puVar3 = extraout_ECX_02;
    uVar4 = extraout_EDX_02;
    if (bVar1) {
      puStack_10 = (undefined1 *)0x4a2671;
      iVar2 = FUN_0043cf00((int *)param_1[0x7e]);
      puStack_10 = (undefined1 *)0x4a2680;
      FUN_004a2720(param_1,iVar2,1);
      puVar3 = extraout_ECX_03;
      uVar4 = extraout_EDX_03;
    }
  }
  if (param_1[0x7f] != 0) {
    puStack_10 = (undefined1 *)0x4a2694;
    bVar1 = FUN_0043cd2c(param_1[0x7f]);
    puVar3 = extraout_ECX_04;
    uVar4 = extraout_EDX_04;
    if (bVar1) {
      puStack_10 = (undefined1 *)0x4a26a6;
      iVar2 = FUN_0043cf00((int *)param_1[0x7f]);
      puStack_10 = (undefined1 *)0x4a26b5;
      FUN_004a2720(param_1,iVar2,2);
      puVar3 = extraout_ECX_05;
      uVar4 = extraout_EDX_05;
    }
  }
  puStack_10 = (undefined1 *)0x4a26bd;
  FUN_004a4724(param_1,uVar4,puVar3);
  return;
}


