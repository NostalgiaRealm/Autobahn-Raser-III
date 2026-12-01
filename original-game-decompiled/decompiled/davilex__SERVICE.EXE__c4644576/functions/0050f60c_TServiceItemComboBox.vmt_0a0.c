
/* ==== TServiceItemComboBox.vmt_0a0 @ 0050f60c ==== 
 * signature: undefined TServiceItemComboBox.vmt_0a0(void)
 * body: 0050f60c-0050f68e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TServiceItemComboBox_vmt_0a0(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_14;
  int *piStack_10;
  int iStack_c;
  int *piStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  piStack_8 = param_1;
  iVar1 = (**(code **)(*(int *)param_1[0x7c] + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_14 = uVar2 + 1;
    iStack_c = 0;
    do {
      piVar3 = (int *)(**(code **)(*(int *)piStack_8[0x7c] + 0x18))((int *)piStack_8[0x7c],iStack_c)
      ;
      piStack_10 = (int *)FUN_0040334c(piVar3,(int)&PTR_TAppObj_vmt_000_004e1d20);
      FUN_004031bc(piStack_10);
      iStack_c = iStack_c + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0050f696;
  pcStack_1c = (code *)0x50f68e;
  TCustomComboBox_vmt_0a0(piStack_8);
  return;
}


