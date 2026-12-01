
/* ==== TOAComboBoxInterface.vmt_004 @ 00493df4 ==== 
 * signature: undefined TOAComboBoxInterface.vmt_004(void)
 * body: 00493df4-00493ecd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOAComboBoxInterface_vmt_004(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  iStack_c = 0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  iStack_8 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = FUN_004033b0(*(int **)(param_1 + 8),(int)&PTR_TWinControl_vmt_000_00493544);
    TLabel_get_Caption(iVar1,&iStack_c);
    if (iStack_c == 0) {
      FUN_0048f864(iStack_8,*(int **)(iStack_8 + 0xc));
    }
    else {
      uVar2 = FUN_00403398(*(int **)(iStack_8 + 0xc),(int)&PTR_TAppObjBase_vmt_000_004926fc);
      if ((char)uVar2 == '\0') {
        iVar1 = FUN_004033b0(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_00493544);
        TLabel_get_Caption(iVar1,&iStack_c);
        (**(code **)(**(int **)(iStack_8 + 0xc) + 0x38))(*(int **)(iStack_8 + 0xc),iStack_c);
      }
      else {
        piVar3 = (int *)FUN_004033b0(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_00493544)
        ;
        uVar2 = FUN_0042a5ac(piVar3);
        piVar3 = (int *)FUN_004033b0(*(int **)(iStack_8 + 0xc),
                                     (int)&PTR_TAppObjBase_vmt_000_004926fc);
        FUN_00492df4(piVar3,uVar2);
      }
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00493ed5;
  pcStack_14 = (code *)0x493ecd;
  FUN_00403e30(&iStack_c);
  return;
}


