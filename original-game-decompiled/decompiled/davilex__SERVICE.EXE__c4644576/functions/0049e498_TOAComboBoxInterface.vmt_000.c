
/* ==== TOAComboBoxInterface.vmt_000 @ 0049e498 ==== 
 * signature: undefined TOAComboBoxInterface.vmt_000(void)
 * body: 0049e498-0049e56d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOAComboBoxInterface_vmt_000(int param_1)

{
  char cVar1;
  WPARAM WVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *puStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int iStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_14 = (uint *)0x0;
  uStack_10 = 0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iStack_8 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    piStack_c = (int *)FUN_0040334c(*(int **)(param_1 + 8),(int)&PTR_TWinControl_vmt_000_0049dcc8);
    cVar1 = (**(code **)(**(int **)(iStack_8 + 0xc) + 0x4c))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(**(int **)(iStack_8 + 0xc) + 0x50))();
      if (cVar1 == '\0') {
        if (*(char *)((int)piStack_c + 0x1fa) == '\x02') {
          FUN_00498194(*(int **)(iStack_8 + 0xc),&uStack_10);
          WVar2 = (**(code **)(*(int *)piStack_c[0x7c] + 0x50))((int *)piStack_c[0x7c],uStack_10);
          FUN_0042b744(piStack_c,WVar2);
        }
        else {
          FUN_00498194(*(int **)(iStack_8 + 0xc),&puStack_14);
          TGroupBox_set_Caption((int)piStack_c,puStack_14);
        }
        goto LAB_0049e553;
      }
    }
    FUN_0042b744(piStack_c,0xffffffff);
  }
LAB_0049e553:
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0049e575;
  pcStack_1c = (code *)0x49e56d;
  FUN_00403efc((int *)&puStack_14,2);
  return;
}


