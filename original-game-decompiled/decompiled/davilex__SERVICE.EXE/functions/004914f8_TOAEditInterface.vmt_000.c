
/* ==== TOAEditInterface.vmt_000 @ 004914f8 ==== 
 * signature: undefined TOAEditInterface.vmt_000(void)
 * body: 004914f8-00491593
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOAEditInterface_vmt_000(int param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  uint *puStack_c;
  int iStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_c = (uint *)0x0;
  puStack_14 = &UNK_00491594;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  iStack_8 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x4c))();
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(**(int **)(iStack_8 + 0xc) + 0x50))();
      if (cVar2 == '\0') {
        FUN_0048e1a8(*(int **)(iStack_8 + 0xc),&puStack_c);
        puVar1 = puStack_c;
        iVar3 = FUN_004033b0(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_00425ab8);
        TLabel_set_Caption(iVar3,puVar1);
        goto LAB_0049157e;
      }
    }
    iVar3 = FUN_004033b0(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_00425ab8);
    TLabel_set_Caption(iVar3,(uint *)0x0);
  }
LAB_0049157e:
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0049159b;
  puStack_14 = (undefined *)0x491593;
  FUN_00403e30((int *)&puStack_c);
  return;
}


