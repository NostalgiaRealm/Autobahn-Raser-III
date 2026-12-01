
/* ==== TOAComboBoxInterface.vmt_000 @ 00493d18 ==== 
 * signature: undefined TOAComboBoxInterface.vmt_000(void)
 * body: 00493d18-00493de5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOAComboBoxInterface_vmt_000(int param_1)

{
  char cVar1;
  WPARAM WVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *puStack_10;
  int *piStack_c;
  int iStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_10 = (uint *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iStack_8 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    piStack_c = (int *)FUN_004033b0(*(int **)(param_1 + 8),(int)&PTR_TWinControl_vmt_000_00493544);
    cVar1 = (**(code **)(**(int **)(iStack_8 + 0xc) + 0x4c))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(**(int **)(iStack_8 + 0xc) + 0x50))();
      if (cVar1 == '\0') {
        if (*(char *)((int)piStack_c + 0x1f6) == '\x02') {
          FUN_0048e1a8(*(int **)(iStack_8 + 0xc),&puStack_10);
          WVar2 = (**(code **)(*(int *)piStack_c[0x7b] + 0x50))((int *)piStack_c[0x7b],puStack_10);
          FUN_0042a5c8(piStack_c,WVar2);
        }
        else {
          FUN_0048e1a8(*(int **)(iStack_8 + 0xc),&puStack_10);
          TLabel_set_Caption((int)piStack_c,puStack_10);
        }
        goto LAB_00493dd0;
      }
    }
    FUN_0042a5c8(piStack_c,0xffffffff);
  }
LAB_00493dd0:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00493ded;
  pcStack_18 = (code *)0x493de5;
  FUN_00403e30((int *)&puStack_10);
  return;
}


