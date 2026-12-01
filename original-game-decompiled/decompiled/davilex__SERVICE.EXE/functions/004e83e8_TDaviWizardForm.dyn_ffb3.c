
/* ==== TDaviWizardForm.dyn_ffb3 @ 004e83e8 ==== 
 * signature: undefined TDaviWizardForm.dyn_ffb3(void)
 * body: 004e83e8-004e8469;004e84aa-004e84bf
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviWizardForm_dyn_ffb3(int *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_130;
  undefined *puStack_12c;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined *puStack_120;
  undefined1 *puStack_11c;
  int iStack_c;
  int *piStack_8;
  
  puStack_11c = &stack0xfffffffc;
  puStack_128 = &stack0xfffffffc;
  iStack_c = 0;
  puStack_120 = &UNK_004e84c0;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  puStack_12c = &UNK_004e846a;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  puVar1 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  piStack_8 = param_1;
  if (param_1[0xb2] != 0) {
    (**(code **)(*param_1 + 0xd8))();
    puVar1 = puStack_128;
    puVar2 = puStack_11c;
  }
  puStack_11c = puVar2;
  puStack_128 = puVar1;
  TCustomForm_dyn_ffb3((int)piStack_8);
  if ((piStack_8[0xb2] != 0) && (*(int *)(piStack_8[0xb2] + 0x23c) != 0)) {
    (**(code **)(*piStack_8 + 0xdc))();
  }
  *in_FS_OFFSET = uStack_130;
  *in_FS_OFFSET = uStack_124;
  puStack_11c = &UNK_004e84c7;
  puStack_120 = (undefined *)0x4e84bf;
  FUN_00403e30(&iStack_c);
  return;
}


