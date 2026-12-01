
/* ==== FUN_0043d2c0 @ 0043d2c0 ==== 
 * signature: undefined __register FUN_0043d2c0(int * param_1, int param_2, int * param_3, int param_4)
 * body: 0043d2c0-0043d447;0043d48c-0043d4ce
 */

void FUN_0043d2c0(int *param_1,int param_2,int *param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  HDC pHVar3;
  HIMAGELIST p_Var4;
  HBITMAP hbmMask;
  HBITMAP hbmImage;
  BOOL BVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar7;
  undefined4 *in_FS_OFFSET;
  int iVar8;
  int iVar9;
  int iVar10;
  UINT UVar11;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *local_18;
  int *local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_18 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_30 = (undefined1 *)0x43d2ea;
  local_8 = param_1;
  bVar1 = FUN_0043cd2c((int)param_1);
  uVar6 = extraout_ECX;
  uVar7 = extraout_EDX;
  if (bVar1) {
    puStack_30 = (undefined1 *)0x43d2fc;
    FUN_0043db24((int)local_8,param_3);
    puStack_30 = (undefined1 *)0x43d309;
    local_c = FUN_0043d180(local_8,param_3,param_4);
    if (local_c != -1) {
      pcStack_34 = thunk_FUN_004038d4;
      uStack_38 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_38;
      puStack_3c = (undefined1 *)0x43d330;
      puStack_30 = &stack0xfffffffc;
      local_10 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',extraout_ECX_00);
      pcStack_40 = thunk_FUN_004038d4;
      uStack_44 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_44;
      pcStack_48 = (code *)0x43d34f;
      puStack_3c = &stack0xfffffffc;
      (**(code **)(*local_10 + 0x34))(local_10,local_8[9]);
      pcStack_48 = (code *)0x43d35d;
      (**(code **)(*local_10 + 0x40))(local_10,local_8[10]);
      pcStack_48 = (code *)0x43d369;
      local_14 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',extraout_ECX_01);
      pcStack_4c = thunk_FUN_004038d4;
      uStack_50 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_50;
      pcStack_48 = (code *)&stack0xfffffffc;
      FUN_004220ac(local_14,1);
      (**(code **)(*local_14 + 0x34))(local_14,local_8[9]);
      (**(code **)(*local_14 + 0x40))(local_14,local_8[10]);
      UVar11 = 0;
      iVar10 = 0;
      iVar9 = 0;
      piVar2 = (int *)FUN_00421390(local_10);
      pHVar3 = (HDC)FUN_0041ca84(piVar2);
      iVar8 = local_c;
      p_Var4 = (HIMAGELIST)FUN_0043cf00(local_8);
      ImageList_Draw(p_Var4,iVar8,pHVar3,iVar9,iVar10,UVar11);
      UVar11 = 0x10;
      iVar10 = 0;
      iVar9 = 0;
      piVar2 = (int *)FUN_00421390(local_14);
      pHVar3 = (HDC)FUN_0041ca84(piVar2);
      iVar8 = local_c;
      p_Var4 = (HIMAGELIST)FUN_0043cf00(local_8);
      ImageList_Draw(p_Var4,iVar8,pHVar3,iVar9,iVar10,UVar11);
      hbmMask = (HBITMAP)(**(code **)(*local_14 + 0x60))();
      hbmImage = (HBITMAP)(**(code **)(*local_10 + 0x60))();
      p_Var4 = (HIMAGELIST)FUN_0043cf00(local_8);
      BVar5 = ImageList_Replace(p_Var4,param_2,hbmImage,hbmMask);
      if (BVar5 == 0) {
        FUN_00406310((undefined4 *)PTR_PTR_0050a5c4,(int *)&local_18);
        piVar2 = FUN_0040c920((int *)&DAT_0041032c,'\x01',local_18);
        FUN_0040390c(piVar2);
      }
      *in_FS_OFFSET = uStack_50;
      pcStack_48 = FUN_0043d44f;
      pcStack_4c = (code *)0x43d447;
      FUN_00403220(local_14);
      return;
    }
    puStack_30 = (undefined1 *)0x43d499;
    FUN_00406310((undefined4 *)PTR_PTR_0050a5c4,(int *)&local_18);
    puStack_30 = (undefined1 *)0x43d4a8;
    piVar2 = FUN_0040c920((int *)&DAT_0041032c,'\x01',local_18);
    puStack_30 = (undefined1 *)0x43d4ad;
    FUN_0040390c(piVar2);
    uVar6 = extraout_ECX_02;
    uVar7 = extraout_EDX_00;
  }
  puStack_30 = (undefined1 *)0x43d4b9;
  FUN_004033fc(local_8,uVar7,uVar6);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0043d4d6;
  pcStack_28 = (code *)0x43d4ce;
  FUN_00403e30((int *)&local_18);
  return;
}


