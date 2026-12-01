
/* ==== TOACheckBoxInterface.vmt_000 @ 004e20a8 ==== 
 * signature: undefined TOACheckBoxInterface.vmt_000(void)
 * body: 004e20a8-004e2123
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOACheckBoxInterface_vmt_000(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x4c))();
    if ((cVar1 != '\0') &&
       (cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x50))(), cVar1 == '\0')) {
      piVar2 = (int *)FUN_004033b0(*(int **)(param_1 + 0xc),(int)&PTR_TAppObjBase_vmt_000_00495ab4);
      uVar3 = (**(code **)(*piVar2 + 0x6c))();
      piVar2 = (int *)FUN_004033b0(*(int **)(param_1 + 8),(int)&PTR_TWinControl_vmt_000_004e1978);
      (**(code **)(*piVar2 + 0xbc))(piVar2,uVar3);
      return;
    }
    piVar2 = (int *)FUN_004033b0(*(int **)(param_1 + 8),(int)&PTR_TWinControl_vmt_000_004e1978);
    TCheckBox_set_State(piVar2,'\x02');
  }
  return;
}


