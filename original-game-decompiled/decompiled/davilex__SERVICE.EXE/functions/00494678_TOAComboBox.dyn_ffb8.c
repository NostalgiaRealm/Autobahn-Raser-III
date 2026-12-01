
/* ==== TOAComboBox.dyn_ffb8 @ 00494678 ==== 
 * signature: undefined TOAComboBox.dyn_ffb8(void)
 * body: 00494678-00494741
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TOAComboBox_dyn_ffb8(int *param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  char *pcStack_14;
  WPARAM WStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_14 = (char *)0x0;
  puStack_1c = &UNK_00494742;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  piStack_8 = param_1;
  TCustomComboBox_dyn_ffb8(param_1);
  if ((*(char *)((int)piStack_8 + 0x1f6) == '\0') && ((char)piStack_8[0x93] == '\0')) {
    TLabel_get_Caption((int)piStack_8,(int *)&pcStack_14);
    uStack_c = FUN_004040ac((int)pcStack_14);
    TLabel_get_Caption((int)piStack_8,(int *)&pcStack_14);
    WStack_10 = FUN_004945dc(pcStack_14,(int *)piStack_8[0x7b]);
    if (WStack_10 != 0xffffffff) {
      FUN_0042a5c8(piStack_8,WStack_10);
    }
    FUN_0042a618(piStack_8,uStack_c);
    TLabel_get_Caption((int)piStack_8,(int *)&pcStack_14);
    uVar1 = FUN_004040ac((int)pcStack_14);
    FUN_0042a67c(piStack_8,uVar1);
  }
  *(undefined1 *)(piStack_8 + 0x93) = 0;
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_00494749;
  puStack_1c = (undefined *)0x494741;
  FUN_00403e30((int *)&pcStack_14);
  return;
}


