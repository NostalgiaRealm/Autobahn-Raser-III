
/* ==== TOACheckBoxInterface.vmt_004 @ 004e2124 ==== 
 * signature: undefined TOACheckBoxInterface.vmt_004(void)
 * body: 004e2124-004e2221
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOACheckBoxInterface_vmt_004(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  _union_2683 _Stack_1c;
  undefined4 *puStack_c;
  int iStack_8;
  
  puStack_20 = &stack0xfffffffc;
  puStack_c = (undefined4 *)0x0;
  _Stack_1c._12_4_ = 0;
  _Stack_1c._8_4_ = 0;
  _Stack_1c.decVal.Hi32 = 0;
  _Stack_1c._0_4_ = 0;
  puStack_24 = &UNK_004e2222;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iStack_8 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar2 = FUN_004033b0(*(int **)(param_1 + 8),(int)&PTR_TWinControl_vmt_000_004e1978);
    cVar1 = *(char *)(iVar2 + 0x1f2);
    if (cVar1 == '\0') {
      FUN_00405224((VARIANTARG *)&_Stack_1c.n2,'\0');
      FUN_0048e020(*(int **)(iStack_8 + 0xc),(undefined4 *)&_Stack_1c);
    }
    else if (cVar1 == '\x01') {
      FUN_00405224((VARIANTARG *)&_Stack_1c.n2,'\x01');
      FUN_0048e020(*(int **)(iStack_8 + 0xc),(undefined4 *)&_Stack_1c);
    }
    else if (cVar1 == '\x02') {
      iVar2 = FUN_004033b0(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_004e1978);
      if (*(char *)(iVar2 + 0x1fd) == '\0') {
        (**(code **)(**(int **)(iStack_8 + 0xc) + 0x68))();
      }
      else if (*(char *)(iVar2 + 0x1fd) == '\x01') {
        (**(code **)(**(int **)(iStack_8 + 0xc) + 0x60))();
      }
      else {
        FUN_00406310((undefined4 *)PTR_PTR_0050a650,(int *)&puStack_c);
        piVar3 = FUN_0040c920((int *)&DAT_0040833c,'\x01',puStack_c);
        FUN_0040390c(piVar3);
      }
    }
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_004e2229;
  puStack_24 = (undefined *)0x4e2219;
  FUN_00405624((VARIANTARG *)&_Stack_1c.n2);
  puStack_24 = (undefined *)0x4e2221;
  FUN_00403e30((int *)&puStack_c);
  return;
}


