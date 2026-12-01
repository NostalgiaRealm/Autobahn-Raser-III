
/* ==== TDaviCustomRichEdit2.dyn_bc4e @ 004ba0e0 ==== 
 * signature: undefined TDaviCustomRichEdit2.dyn_bc4e(void)
 * body: 004ba0e0-004ba1f7
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviCustomRichEdit2_dyn_bc4e(int *param_1,int param_2)

{
  uint uVar1;
  HCURSOR hCursor;
  int iVar2;
  int extraout_ECX;
  uint uVar3;
  uint extraout_ECX_00;
  int *piVar4;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  uint uStack_34;
  int aiStack_30 [6];
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  pcStack_44 = (code *)&stack0xfffffffc;
  uStack_34 = 0;
  iStack_10 = 0;
  pcStack_48 = thunk_FUN_0040391c;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  iStack_c = param_2;
  piStack_8 = param_1;
  if (*(int *)(*(int *)(param_2 + 8) + 8) == 0x70b) {
    piVar4 = *(int **)(param_2 + 8);
    piVar5 = aiStack_30;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    piVar4 = &iStack_10;
    pcStack_44 = (code *)&stack0xfffffffc;
    TGroupBox_get_Caption((int)piStack_8,(int *)&uStack_34);
    iVar2 = iStack_14 - iStack_18;
    uVar1 = uStack_34;
    if (SBORROW4(iStack_14,iStack_18)) {
      uVar1 = thunk_FUN_00402868(uStack_34);
      iVar2 = extraout_ECX;
    }
    uVar3 = iVar2 + 1;
    if (SCARRY4(iVar2,1)) {
      uVar1 = thunk_FUN_00402868(uVar1);
      uVar3 = extraout_ECX_00;
    }
    FUN_0040437c(uVar1,iStack_18,uVar3,piVar4);
    if (aiStack_30[3] == 0x200) {
      hCursor = (HCURSOR)FUN_0044eb00(*(int *)PTR_DAT_005246ec,(int)(short)piStack_8[0xbb]);
      SetCursor(hCursor);
      if (*(short *)((int)piStack_8 + 0x2ba) != 0) {
        (*(code *)piStack_8[0xae])(piStack_8[0xaf],piStack_8,iStack_10);
      }
    }
    else if ((aiStack_30[3] == 0x202) && (*(short *)((int)piStack_8 + 0x2b2) != 0)) {
      (*(code *)piStack_8[0xac])(piStack_8[0xad],piStack_8,iStack_10);
    }
  }
  else {
    TCustomRichEdit_dyn_bc4e(param_1,param_2,0);
  }
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_004ba1ff;
  pcStack_48 = (code *)0x4ba1ef;
  FUN_00403ed8((int *)&uStack_34);
  pcStack_48 = (code *)0x4ba1f7;
  FUN_00403ed8(&iStack_10);
  return;
}


