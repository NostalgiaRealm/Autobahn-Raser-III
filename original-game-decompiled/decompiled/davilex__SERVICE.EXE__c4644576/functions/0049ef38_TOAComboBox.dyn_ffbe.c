
/* ==== TOAComboBox.dyn_ffbe @ 0049ef38 ==== 
 * signature: undefined TOAComboBox.dyn_ffbe(void)
 * body: 0049ef38-0049efdc
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TOAComboBox_dyn_ffbe(int param_1,char *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  char *pcStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_10 = 0;
  puStack_18 = &UNK_0049efdd;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puVar1 = &stack0xfffffffc;
  pcStack_c = param_2;
  iStack_8 = param_1;
  if ((*(char *)(param_1 + 0x1fa) == '\0') && (puVar1 = &stack0xfffffffc, *param_2 == '\b')) {
    iVar2 = FUN_0042b7c8(param_1);
    puVar1 = puStack_14;
    if (0 < iVar2) {
      iVar2 = FUN_0042b770(iStack_8);
      puVar1 = puStack_14;
      if (0 < iVar2) {
        uVar3 = FUN_0042b770(iStack_8);
        if (SBORROW4(uVar3,1)) {
          thunk_FUN_00402868(uVar3);
        }
        FUN_0042b794(iStack_8);
        TGroupBox_get_Caption(iStack_8,&iStack_10);
        uVar4 = FUN_00404174(iStack_10);
        FUN_0042b7f8(iStack_8,uVar4);
        puVar1 = puStack_14;
      }
    }
  }
  puStack_14 = puVar1;
  TWinControl_dyn_ffbe(iStack_8,pcStack_c);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_0049efe4;
  puStack_18 = (undefined *)0x49efdc;
  FUN_00403ed8(&iStack_10);
  return;
}


