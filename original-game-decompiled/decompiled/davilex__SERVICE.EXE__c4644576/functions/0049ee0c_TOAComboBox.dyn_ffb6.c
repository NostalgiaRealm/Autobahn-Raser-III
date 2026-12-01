
/* ==== TOAComboBox.dyn_ffb6 @ 0049ee0c ==== 
 * signature: undefined TOAComboBox.dyn_ffb6(void)
 * body: 0049ee0c-0049eee0
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TOAComboBox_dyn_ffb6(int *param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  char *pcStack_18;
  int iStack_14;
  WPARAM WStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  puStack_20 = &stack0xfffffffc;
  iStack_1c = 0;
  pcStack_18 = (char *)0x0;
  iStack_14 = 0;
  puStack_24 = &UNK_0049eee1;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  piStack_8 = param_1;
  TCustomComboBox_dyn_ffb6(param_1);
  if ((*(char *)((int)piStack_8 + 0x1fa) == '\0') && ((char)piStack_8[0x94] == '\0')) {
    TGroupBox_get_Caption((int)piStack_8,&iStack_14);
    uStack_c = FUN_00404174(iStack_14);
    TGroupBox_get_Caption((int)piStack_8,(int *)&pcStack_18);
    WStack_10 = FUN_0049ed70(pcStack_18,(int *)piStack_8[0x7c]);
    if (WStack_10 != 0xffffffff) {
      FUN_0042b744(piStack_8,WStack_10);
    }
    FUN_0042b794(piStack_8,uStack_c);
    TGroupBox_get_Caption((int)piStack_8,&iStack_1c);
    uVar1 = FUN_00404174(iStack_1c);
    FUN_0042b7f8(piStack_8,uVar1);
  }
  *(undefined1 *)(piStack_8 + 0x94) = 0;
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_0049eee8;
  puStack_24 = (undefined *)0x49eee0;
  FUN_00403efc(&iStack_1c,3);
  return;
}


