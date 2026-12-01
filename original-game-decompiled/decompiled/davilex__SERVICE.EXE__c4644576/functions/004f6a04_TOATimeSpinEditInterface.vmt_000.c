
/* ==== TOATimeSpinEditInterface.vmt_000 @ 004f6a04 ==== 
 * signature: undefined TOATimeSpinEditInterface.vmt_000(void)
 * body: 004f6a04-004f6adb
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
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  uint *puStack_20;
  _union_2683 _Stack_1c;
  uint *puStack_c;
  int iStack_8;
  
  puStack_24 = &stack0xfffffffc;
  puStack_c = (uint *)0x0;
  _Stack_1c._12_4_ = 0;
  _Stack_1c._8_4_ = 0;
  _Stack_1c.decVal.Hi32 = 0;
  _Stack_1c._0_4_ = 0;
  puStack_20 = (uint *)0x0;
  puStack_28 = &UNK_004f6adc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iStack_8 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x4c))();
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(**(int **)(iStack_8 + 0xc) + 0x50))();
      if (cVar2 == '\0') {
        FUN_00498030(*(int **)(iStack_8 + 0xc),(VARIANT *)&_Stack_1c.n2);
        FUN_00405228((int *)&puStack_c,(VARIANTARG *)&_Stack_1c.n2);
        puVar1 = puStack_c;
        piVar3 = (int *)FUN_0040334c(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_0045c120)
        ;
        TTimeSpinEdit_set_Text(piVar3,puVar1);
        goto LAB_004f6ab6;
      }
    }
    iVar4 = FUN_0040334c(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_0045c120);
    TTimeSpinEdit_get_Text(iVar4,(int *)&puStack_20);
    puVar1 = puStack_20;
    piVar3 = (int *)FUN_0040334c(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_0045c120);
    TTimeSpinEdit_set_Text(piVar3,puVar1);
  }
LAB_004f6ab6:
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_004f6ae3;
  puStack_28 = (undefined *)0x4f6acb;
  FUN_00403ed8((int *)&puStack_20);
  puStack_28 = (undefined *)0x4f6ad3;
  FUN_0040575c((VARIANTARG *)&_Stack_1c.n2);
  puStack_28 = (undefined *)0x4f6adb;
  FUN_00403ed8((int *)&puStack_c);
  return;
}


