
/* ==== TOACheckBoxInterface.vmt_000 @ 004f9d0c ==== 
 * signature: undefined TOACheckBoxInterface.vmt_000(void)
 * body: 004f9d0c-004f9d87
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
      piVar2 = (int *)FUN_0040334c(*(int **)(param_1 + 0xc),(int)&PTR_TAppObjBase_vmt_000_004bc3a4);
      uVar3 = (**(code **)(*piVar2 + 0x6c))();
      piVar2 = (int *)FUN_0040334c(*(int **)(param_1 + 8),(int)FUN_004f95e0);
      (**(code **)(*piVar2 + 0xb8))(piVar2,uVar3);
      return;
    }
    piVar2 = (int *)FUN_0040334c(*(int **)(param_1 + 8),(int)FUN_004f95e0);
    TCheckBox_set_State(piVar2,'\x02');
  }
  return;
}


