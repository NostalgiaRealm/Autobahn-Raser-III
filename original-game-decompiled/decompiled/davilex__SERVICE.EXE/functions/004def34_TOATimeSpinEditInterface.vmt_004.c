
/* ==== TOATimeSpinEditInterface.vmt_004 @ 004def34 ==== 
 * signature: undefined TOATimeSpinEditInterface.vmt_004(void)
 * body: 004def34-004defa8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOATimeSpinEditInterface_vmt_004(int param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  undefined4 *puStack_1c;
  _union_2683 _Stack_18;
  int iStack_8;
  
  puStack_20 = &stack0xfffffffc;
  _Stack_18._12_4_ = 0;
  _Stack_18._8_4_ = 0;
  _Stack_18.decVal.Hi32 = 0;
  _Stack_18._0_4_ = 0;
  puStack_1c = (undefined4 *)0x0;
  puStack_24 = &UNK_004defa9;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iStack_8 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = FUN_004033b0(*(int **)(param_1 + 8),(int)&PTR_TWinControl_vmt_000_004591f8);
    TTimeSpinEdit_get_Text(iVar1,(int *)&puStack_1c);
    FUN_0040528c((VARIANTARG *)&_Stack_18.n2,puStack_1c);
    FUN_0048e020(*(int **)(iStack_8 + 0xc),(undefined4 *)&_Stack_18);
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_004defb0;
  puStack_24 = (undefined *)0x4defa0;
  FUN_00403e30((int *)&puStack_1c);
  puStack_24 = (undefined *)0x4defa8;
  FUN_00405624((VARIANTARG *)&_Stack_18.n2);
  return;
}


