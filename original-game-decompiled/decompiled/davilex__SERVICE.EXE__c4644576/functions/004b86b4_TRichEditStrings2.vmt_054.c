
/* ==== TRichEditStrings2.vmt_054 @ 004b86b4 ==== 
 * signature: undefined __register TRichEditStrings2.vmt_054(int param_1, int param_2, LPCSTR param_3)
 * body: 004b86b4-004b8889;004b8891-004b88bb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings2_vmt_054(int param_1,int param_2,LPCSTR param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int extraout_ECX;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined1 local_21;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  LPCSTR local_10;
  int local_c;
  int local_8;
  
  pcStack_38 = (code *)&stack0xfffffffc;
  local_30 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_20 = 0;
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (-1 < param_2) {
    local_21 = *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2f8);
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2f8) = 1;
    pcStack_48 = thunk_FUN_0040391c;
    uStack_4c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_4c;
    puStack_44 = &stack0xfffffffc;
    FUN_00438690(*(int **)(param_1 + 0xc));
    local_1c = FUN_00433580(*(int *)(local_8 + 0xc),0xbb,local_c,0);
    if (-1 < (int)local_1c) {
      FUN_0040466c((BSTR)&local_28,local_10);
      FUN_00404688(&local_20,local_28,(undefined4 *)FUN_004b88cc);
LAB_004b87df:
      local_18 = local_1c;
      FUN_00433580(*(int *)(local_8 + 0xc),0x437,0,&local_1c);
      iVar1 = 0;
      iVar6 = local_20;
      if (*(int *)(local_20 + -4) == 0) {
        iVar1 = thunk_FUN_00402868(0);
        iVar6 = extraout_EDX;
      }
      FUN_004ba788(*(int **)(local_8 + 0xc),0xc2,0,iVar6 + -2 + (iVar1 + 1) * 2);
      uVar2 = (**(code **)(**(int **)(local_8 + 0xc) + 0xbc))();
      uVar3 = FUN_0040467c(local_20);
      uVar4 = uVar3 + local_18;
      if (SCARRY4(uVar3,local_18)) {
        uVar4 = thunk_FUN_00402868(uVar4);
      }
      if (uVar2 != uVar4) {
        FUN_004065fc((undefined4 *)PTR_PTR_00524214,(int *)&local_30);
        piVar5 = FUN_0040cdec((int *)&DAT_004108dc,'\x01',local_30);
        FUN_00403954(piVar5);
      }
      *in_FS_OFFSET = uStack_4c;
      *(undefined1 *)(*(int *)(local_8 + 0xc) + 0x2f8) = local_21;
      return;
    }
    uVar8 = 0;
    iVar6 = local_c + -1;
    if (SBORROW4(local_c,1)) {
      thunk_FUN_00402868(local_1c);
      iVar6 = extraout_ECX;
    }
    local_1c = FUN_00433580(*(int *)(local_8 + 0xc),0xbb,iVar6,uVar8);
    if ((int)local_1c < 0) {
      FUN_004039f4();
    }
    else {
      local_14 = FUN_00433580(*(int *)(local_8 + 0xc),0xc1,local_1c,0);
      if (local_14 != 0) {
        bVar7 = SCARRY4(local_1c,local_14);
        local_1c = local_1c + local_14;
        if (bVar7) {
          thunk_FUN_00402868(local_14);
        }
        FUN_0040466c((BSTR)&local_2c,local_10);
        FUN_00404688(&local_20,(undefined4 *)FUN_004b88cc,local_2c);
        goto LAB_004b87df;
      }
      FUN_004039f4();
    }
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_004b88c3;
  pcStack_3c = (code *)0x4b88a6;
  FUN_00403ed8((int *)&local_30);
  pcStack_3c = (code *)0x4b88b3;
  FUN_00404564(&local_2c,2);
  pcStack_3c = (code *)0x4b88bb;
  FUN_0040454c(&local_20);
  return;
}


