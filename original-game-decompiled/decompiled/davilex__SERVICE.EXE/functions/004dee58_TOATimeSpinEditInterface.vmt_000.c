
/* ==== TOATimeSpinEditInterface.vmt_000 @ 004dee58 ==== 
 * signature: undefined TOATimeSpinEditInterface.vmt_000(void)
 * body: 004dee58-004def26
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOATimeSpinEditInterface_vmt_000(int param_1)

{
  uint *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  _union_2683 _Stack_1c;
  uint *puStack_c;
  int iStack_8;
  
  puStack_20 = &stack0xfffffffc;
  puStack_c = (uint *)0x0;
  _Stack_1c._12_4_ = 0;
  _Stack_1c._8_4_ = 0;
  _Stack_1c.decVal.Hi32 = 0;
  _Stack_1c._0_4_ = 0;
  puStack_24 = &UNK_004def27;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iStack_8 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x4c))();
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(**(int **)(iStack_8 + 0xc) + 0x50))();
      if (cVar2 == '\0') {
        FUN_0048e0a0(*(int **)(iStack_8 + 0xc),(VARIANT *)&_Stack_1c.n2);
        FUN_004050d4((int *)&puStack_c,(VARIANTARG *)&_Stack_1c.n2);
        puVar1 = puStack_c;
        piVar3 = (int *)FUN_004033b0(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_004591f8)
        ;
        TTimeSpinEdit_set_Text(piVar3,puVar1);
        goto LAB_004def09;
      }
    }
    iVar4 = FUN_004033b0(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_004591f8);
    TTimeSpinEdit_get_Text(iVar4,(int *)&puStack_c);
    puVar1 = puStack_c;
    piVar3 = (int *)FUN_004033b0(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_004591f8);
    TTimeSpinEdit_set_Text(piVar3,puVar1);
  }
LAB_004def09:
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_004def2e;
  puStack_24 = (undefined *)0x4def1e;
  FUN_00405624((VARIANTARG *)&_Stack_1c.n2);
  puStack_24 = (undefined *)0x4def26;
  FUN_00403e30((int *)&puStack_c);
  return;
}


