
/* ==== TOAMemoInterface.vmt_000 @ 004e0df4 ==== 
 * signature: undefined TOAMemoInterface.vmt_000(void)
 * body: 004e0df4-004e0e8f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOAMemoInterface_vmt_000(int param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  uint *puStack_c;
  int iStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_c = (uint *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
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
        iVar3 = FUN_004033b0(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_004e0554);
        TLabel_set_Caption(iVar3,puVar1);
        goto LAB_004e0e7a;
      }
    }
    iVar3 = FUN_004033b0(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_004e0554);
    TLabel_set_Caption(iVar3,(uint *)0x0);
  }
LAB_004e0e7a:
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004e0e97;
  pcStack_14 = (code *)0x4e0e8f;
  FUN_00403e30((int *)&puStack_c);
  return;
}


