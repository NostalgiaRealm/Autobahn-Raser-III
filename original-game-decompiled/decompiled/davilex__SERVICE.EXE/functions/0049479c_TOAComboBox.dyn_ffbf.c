
/* ==== TOAComboBox.dyn_ffbf @ 0049479c ==== 
 * signature: undefined TOAComboBox.dyn_ffbf(void)
 * body: 0049479c-00494840
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TOAComboBox_dyn_ffbf(int param_1,char *param_2)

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
  puStack_18 = &UNK_00494841;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puVar1 = &stack0xfffffffc;
  pcStack_c = param_2;
  iStack_8 = param_1;
  if ((*(char *)(param_1 + 0x1f6) == '\0') && (puVar1 = &stack0xfffffffc, *param_2 == '\b')) {
    iVar2 = FUN_0042a64c(param_1);
    puVar1 = puStack_14;
    if (0 < iVar2) {
      iVar2 = FUN_0042a5f4(iStack_8);
      puVar1 = puStack_14;
      if (0 < iVar2) {
        uVar3 = FUN_0042a5f4(iStack_8);
        if (SBORROW4(uVar3,1)) {
          thunk_FUN_00402890(uVar3);
        }
        FUN_0042a618(iStack_8);
        TLabel_get_Caption(iStack_8,&iStack_10);
        uVar4 = FUN_004040ac(iStack_10);
        FUN_0042a67c(iStack_8,uVar4);
        puVar1 = puStack_14;
      }
    }
  }
  puStack_14 = puVar1;
  TWinControl_dyn_ffbf(iStack_8,pcStack_c);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_00494848;
  puStack_18 = (undefined *)0x494840;
  FUN_00403e30(&iStack_10);
  return;
}


