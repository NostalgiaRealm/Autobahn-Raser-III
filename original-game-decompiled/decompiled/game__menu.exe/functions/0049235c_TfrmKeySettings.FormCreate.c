
/* ==== TfrmKeySettings.FormCreate @ 0049235c ==== 
 * signature: undefined TfrmKeySettings.FormCreate(void)
 * body: 0049235c-004924ae;004924c2-004924d7
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmKeySettings_FormCreate(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  undefined *puStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  undefined4 *puStack_24;
  byte *pbStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_30 = &stack0xfffffffc;
  puStack_24 = (undefined4 *)0x0;
  pbStack_20 = (byte *)0x0;
  uStack_1c = 0;
  puStack_34 = &UNK_004924fa;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x49238c;
  iStack_8 = param_1;
  piVar1 = TDataObject_vmt_004((int *)&PTR_TControls_vmt_000_004a6424,'\x01',0);
  *(int **)(iStack_8 + 0x338) = piVar1;
  puStack_3c = (undefined1 *)0x4923a8;
  FUN_00481698(*(int *)(iStack_8 + 0x324),0x492510);
  puStack_3c = (undefined1 *)0x4923bb;
  FUN_00481698(*(int *)(iStack_8 + 0x304),0x492520);
  puStack_3c = (undefined1 *)0x4923c9;
  piVar1 = FUN_0041fefc((int *)&PTR_TList_vmt_000_0041fda4,'\x01',
                        CONCAT31((int3)((uint)extraout_ECX >> 8),1));
  *(int **)(iStack_8 + 0x330) = piVar1;
  piStack_c = (int *)0x0;
  puStack_40 = &UNK_004924d8;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_48 = (undefined1 *)0x4923ea;
  puStack_3c = &stack0xfffffffc;
  piStack_c = (int *)FUN_0049213c();
  puStack_48 = (undefined1 *)0x4923f5;
  iVar2 = (**(code **)(*piStack_c + 0x14))();
  uVar3 = iVar2 - 1;
  uVar4 = extraout_ECX_00;
  if (SBORROW4(iVar2,1)) {
    puStack_48 = (undefined1 *)0x4923ff;
    uVar3 = thunk_FUN_00402808(uVar3);
    uVar4 = extraout_ECX_01;
  }
  if (-1 < (int)uVar3) {
    iStack_18 = uVar3 + 1;
    uStack_10 = 0;
    puStack_48 = (undefined1 *)0x49241e;
    piStack_14 = (int *)FUN_00402f6c((int *)&PTR_TPersistent_vmt_000_0040eee8,'\x01',uVar4);
    puStack_4c = &UNK_004924af;
    uStack_50 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_50;
    puStack_48 = &stack0xfffffffc;
    (**(code **)(*piStack_c + 0xc))(piStack_c,uStack_10,&uStack_1c);
    FUN_00492278(uStack_1c,piStack_14);
    iVar2 = FUN_00402f6c((int *)&DAT_00491b24,'\x01',extraout_ECX_02);
    (**(code **)(*piStack_14 + 0xc))(piStack_14,0,&pbStack_20);
    uVar4 = FUN_00408618(pbStack_20);
    *(undefined4 *)(iVar2 + 4) = uVar4;
    (**(code **)(*piStack_14 + 0xc))(piStack_14,1,&puStack_24);
    FUN_00403cb0((int *)(iVar2 + 8),puStack_24);
    FUN_0041fef4(*(int **)(iStack_8 + 0x330),iVar2);
    *in_FS_OFFSET = uStack_50;
    puStack_48 = &UNK_004924b6;
    puStack_4c = (undefined *)0x4924ae;
    FUN_0040c968(&piStack_14);
    return;
  }
  *in_FS_OFFSET = uStack_44;
  puStack_3c = &UNK_004924df;
  puStack_40 = (undefined *)0x4924d7;
  FUN_00402f9c(piStack_c);
  return;
}


