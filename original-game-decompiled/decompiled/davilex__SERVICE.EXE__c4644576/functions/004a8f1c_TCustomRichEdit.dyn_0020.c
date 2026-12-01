
/* ==== TCustomRichEdit.dyn_0020 @ 004a8f1c ==== 
 * signature: undefined TCustomRichEdit.dyn_0020(void)
 * body: 004a8f1c-004a8faa
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

HCURSOR TCustomRichEdit_dyn_0020(int *param_1,int param_2)

{
  HCURSOR pHVar1;
  uint uVar2;
  int iVar3;
  undefined2 extraout_var;
  tagPOINT tStack_14;
  undefined4 uStack_c;
  
  pHVar1 = (HCURSOR)TWinControl_dyn_0020(param_1,param_2);
  if (*(int *)(param_2 + 0xc) == 0) {
    *(undefined4 *)(param_2 + 0xc) = 1;
    GetCursorPos(&tStack_14);
    uVar2 = FUN_00408118((undefined2 *)&tStack_14);
    uStack_c._2_2_ = (undefined2)(uVar2 >> 0x10);
    iVar3 = CONCAT22(extraout_var,uStack_c._2_2_);
    uStack_c = uVar2;
    uVar2 = FUN_00408048(uVar2,iVar3);
    iVar3 = FUN_00433580((int)param_1,0x84,0,uVar2);
    if (iVar3 == 1) {
      pHVar1 = (HCURSOR)FUN_0044eb00(*(int *)PTR_DAT_005246ec,-4);
      pHVar1 = SetCursor(pHVar1);
    }
    else {
      pHVar1 = (HCURSOR)(iVar3 + -8);
      if (iVar3 - 6U < 2) {
        pHVar1 = (HCURSOR)FUN_0044eb00(*(int *)PTR_DAT_005246ec,-2);
        pHVar1 = SetCursor(pHVar1);
      }
    }
  }
  return pHVar1;
}


